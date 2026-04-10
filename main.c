#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct node
{
      int reservation_id;
      char passenger_name[50];
      int flight_number;
      char destination[50];
      char date[20];
      struct node *next;
      struct node *prev;
} node;

typedef struct LL
{
      node *start;
} LL;

void addreservation(LL *l, int id, char *name, int flight, char *dest, char *date)
{
      node *newrec, *p;

      newrec = (node *)malloc(sizeof(node));

      newrec->reservation_id = id;
      strcpy(newrec->passenger_name, name);
      newrec->flight_number = flight;
      strcpy(newrec->destination, dest);
      strcpy(newrec->date, date);
      newrec->next = NULL;
      newrec->prev = NULL;

      if (l->start == NULL)
      {
            l->start = newrec;
      }
      else
      {
            p = l->start;
            while (p->next != NULL)
            {
                  p = p->next;
            }
            p->next = newrec;
            newrec->prev = p;
      }

      printf("\nReservation added successfully!\n");
}

void deletereservation(LL *l, int id)
{
      node *p, *q;

      if (l->start == NULL)
      {
            printf("\nNo reservations found.\n");
            return;
      }

      p = l->start;
      while (p != NULL)
      {
            if (p->reservation_id == id)
            {
                  break;
            }
            p = p->next;
      }

      if (p == NULL)
      {
            printf("\nReservation with ID %d not found.\n", id);
            return;
      }

      if (l->start == p && p->next == NULL)
      {
            l->start = NULL;
            free(p);
      }
      else if (p->next == NULL)
      {
            q = p->prev;
            q->next = NULL;
            free(p);
      }
      else if (p == l->start)
      {
            l->start = p->next;
            l->start->prev = NULL;
            free(p);
      }
      else
      {
            q = p->prev;
            q->next = p->next;
            p->next->prev = q;
            free(p);
      }

      printf("\nReservation deleted successfully!\n");
}

void searchreservation(LL *l, int id)
{
      node *p;

      p = l->start;

      while (p != NULL)
      {
            if (p->reservation_id == id)
            {
                  printf("\nReservation Found:\n");
                  printf("ID: %d, Name: %s, Flight: %d, Destination: %s, Date: %s\n",
                         p->reservation_id, p->passenger_name, p->flight_number,
                         p->destination, p->date);
                  return;
            }
            p = p->next;
      }

      printf("\nReservation not found.\n");
}

void bubblesort(LL *l, int ascending)
{
      int count, i, j, temp;
      char tempname[50], tempdest[50], tempdate[20];
      node *p, *q;

      count = 0;
      p = l->start;

      while (p != NULL)
      {
            count++;
            p = p->next;
      }

      if (count <= 1)
      {
            return;
      }

      for (i = 0; i < count - 1; i++)
      {
            p = l->start;

            for (j = 0; j < count - 1 - i; j++)
            {
                  q = p->next;

                  if ((ascending == 1 && p->reservation_id > q->reservation_id) ||
                      (ascending == 0 && p->reservation_id < q->reservation_id))
                  {
                        temp = p->reservation_id;
                        p->reservation_id = q->reservation_id;
                        q->reservation_id = temp;

                        temp = p->flight_number;
                        p->flight_number = q->flight_number;
                        q->flight_number = temp;

                        strcpy(tempname, p->passenger_name);
                        strcpy(p->passenger_name, q->passenger_name);
                        strcpy(q->passenger_name, tempname);

                        strcpy(tempdest, p->destination);
                        strcpy(p->destination, q->destination);
                        strcpy(q->destination, tempdest);

                        strcpy(tempdate, p->date);
                        strcpy(p->date, q->date);
                        strcpy(q->date, tempdate);
                  }

                  p = p->next;
            }
      }
}

void displayall(LL *l)
{
      node *p;

      if (l->start == NULL)
      {
            printf("\nNo reservations found.\n");
            return;
      }

      printf("\n--- Flight Reservations ---\n");

      p = l->start;

      while (p != NULL)
      {
            printf("ID: %d, Name: %s, Flight: %d, Destination: %s, Date: %s\n",
                   p->reservation_id, p->passenger_name, p->flight_number,
                   p->destination, p->date);
            p = p->next;
      }

      printf("----------------------------\n");
}

void display(LL *l)
{
      int ch;

      while (1)
      {
            printf("\nMenu\n");
            printf("1 - Display All\n");
            printf("2 - Sort Ascending by ID\n");
            printf("3 - Sort Descending by ID\n");
            printf("4 - Exit\n");
            printf("Enter choice: ");
            scanf("%d", &ch);

            if (ch == 4)
            {
                  break;
            }

            switch (ch)
            {
                  case 1:
                  {
                        displayall(l);
                  }
                  break;

                  case 2:
                  {
                        bubblesort(l, 1);
                        printf("\nSorted in ascending order by ID.\n");
                        displayall(l);
                  }
                  break;

                  case 3:
                  {
                        bubblesort(l, 0);
                        printf("\nSorted in descending order by ID.\n");
                        displayall(l);
                  }
                  break;

                  default:
                  {
                        printf("\nInvalid choice.\n");
                  }
            }
      }
}

void getreservationinput(LL *l)
{
      int id, flight;
      char name[50], dest[50], date[20];

      printf("\nEnter Reservation ID: ");
      scanf("%d", &id);

      printf("Enter Passenger Name: ");
      scanf(" %[^\n]", name);

      printf("Enter Flight Number: ");
      scanf("%d", &flight);

      printf("Enter Destination: ");
      scanf(" %[^\n]", dest);

      printf("Enter Date (DD/MM/YYYY): ");
      scanf(" %[^\n]", date);

      addreservation(l, id, name, flight, dest, date);
}

int main()
{
      int ch;
      LL l;

      l.start = NULL;

      while (1)
      {
            printf("\n=== Flight Reservation System ===\n");
            printf("1. Add Reservation\n");
            printf("2. Display All Reservations\n");
            printf("3. Search Reservation by ID\n");
            printf("4. Delete Reservation by ID\n");
            printf("5. Exit\n");
            printf("Enter your choice: ");
            scanf("%d", &ch);

            if (ch == 5)
            {
                  printf("\nExiting the system. Goodbye!\n");
                  break;
            }

            switch (ch)
            {
                  case 1:
                  {
                        getreservationinput(&l);
                  }
                  break;

                  case 2:
                  {
                        display(&l);
                  }
                  break;

                  case 3:
                  {
                        int id;
                        printf("\nEnter Reservation ID to search: ");
                        scanf("%d", &id);
                        searchreservation(&l, id);
                  }
                  break;

                  case 4:
                  {
                        int id;
                        printf("\nEnter Reservation ID to delete: ");
                        scanf("%d", &id);
                        deletereservation(&l, id);
                  }
                  break;

                  default:
                  {
                        printf("\nInvalid choice. Please try again.\n");
                  }
            }
      }

      return 0;
}
