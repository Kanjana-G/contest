#include <stdio.h>
#include <stdlib.h>

struct Patient {
    int id;
    float temp;
    int hr;
    char status;
    struct Patient *next;
};

struct Patient *head = NULL;

/* ------------------- ADD OR UPDATE PATIENT -------------------- */
void addUpdate()
{
    int id;
    printf("Enter Patient ID: ");
    scanf("%d", &id);

    struct Patient *p = head;

    /* Search existing patient */
    while (p != NULL) {
        if (p->id == id) {
            printf("Enter Temp, HeartRate, Status(S/C): ");
            scanf("%f %d %c", &(p->temp), &(p->hr), &(p->status));
            return;
        }
        p = p->next;
    }

    /* Add new patient */
    struct Patient *newP = (struct Patient*)malloc(sizeof(struct Patient));
    newP->id = id;

    printf("Enter Temp, HeartRate, Status(S/C): ");
    scanf("%f %d %c", &(newP->temp), &(newP->hr), &(newP->status));

    newP->next = head;
    head = newP;
}

/* ------------------- DISPLAY USING RECURSION -------------------- */
void displayRec(struct Patient *p)
{
    if (p == NULL)
        return;

    printf("ID=%d Temp=%.1f HR=%d Status=%c\n",
           p->id, p->temp, p->hr, p->status);

    displayRec(p->next); // recursion
}

/* ------------------- COUNT CRITICAL (CALL BY REF + **PTR) -------------------- */
void countCritical(struct Patient **pp, int *count)
{
    struct Patient *p = *pp;

    while (p != NULL) {
        if (p->hr < 50)
            (*count)++;
        p = p->next;
    }
}

/* ------------------- ANALYTICS REPORT -------------------- */
void report()
{
    static int reportCount = 0;
    reportCount++;

    if (head == NULL) {
        printf("No data.\n");
        return;
    }

    register struct Patient *p = head;
    int high = p->hr, low = p->hr, sum = 0, c = 0;

    while (p != NULL) {
        if (p->hr > high) high = p->hr;
        if (p->hr < low)  low = p->hr;
        sum += p->hr;
        c++;
        p = p->next;
    }

    printf("\n--- ANALYTICS REPORT #%d ---\n", reportCount);
    printf("Highest HR: %d\nLowest HR: %d\nAverage HR: %.2f\n",
           high, low, (float)sum / c);
}

/* ------------------- AUTOMATIC MONITORING (RECURSION) -------------------- */
void autoMonitor(struct Patient *p)
{
    if (p == NULL)
        return;

    static int critCount = 0;

    if (p->hr < 50)
        critCount++;

    if (critCount >= 3)
        printf("Emergency Alert!\n");

    autoMonitor(p->next); // recursion
}

/* ------------------- MAIN MENU -------------------- */
int main()
{
    int ch;

    while (1) {
        printf("\n1.Add/Update\n2.Display\n3.Count Critical\n4.Report\n5.Monitor\n6.Exit\n");
        scanf("%d", &ch);

        if (ch == 1)
            addUpdate();
        else if (ch == 2)
            displayRec(head);
        else if (ch == 3) {
            int c = 0;
            countCritical(&head, &c);
            printf("Critical Count = %d\n", c);
        }
        else if (ch == 4)
            report();
        else if (ch == 5)
            autoMonitor(head);
        else if (ch == 6)
            break;
    }

    return 0;
}
