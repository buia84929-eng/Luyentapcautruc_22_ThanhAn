#include <stdio.h>
#include <string.h>

struct Contact {
    char name[50];
    char phone[15];
    char email[50];
};

void readLine(char *s, int size) {
    fgets(s, size, stdin);
    s[strcspn(s, "\n")] = 0;
}

int main() {
    struct Contact list[100];
    int count = 0;
    int choice;
    char key[50];
    int i, j;

    while (1) {
        printf("\n1. Them\n2. Hien thi\n3. Tim\n4. Xoa\n5. Thoat\nChon: ");
        scanf("%d", &choice);
        getchar();

        if (choice == 1) {
            printf("Ten: ");
            readLine(list[count].name, sizeof(list[count].name));

            printf("SDT: ");
            readLine(list[count].phone, sizeof(list[count].phone));

            printf("Email: ");
            readLine(list[count].email, sizeof(list[count].email));

            count++;
        }

        else if (choice == 2) {
            for (i = 0; i < count; i++) {
                printf("%d. %s - %s - %s\n",
                       i + 1,
                       list[i].name,
                       list[i].phone,
                       list[i].email);
            }
        }

        else if (choice == 3) {
            printf("Nhap ten: ");
            readLine(key, sizeof(key));

            for (i = 0; i < count; i++) {
                if (strcmp(list[i].name, key) == 0) {
                    printf("%s - %s - %s\n",
                           list[i].name,
                           list[i].phone,
                           list[i].email);
                }
            }
        }

        else if (choice == 4) {
            printf("Nhap ten: ");
            readLine(key, sizeof(key));

            for (i = 0; i < count; i++) {
                if (strcmp(list[i].name, key) == 0) {
                    for (j = i; j < count - 1; j++) {
                        list[j] = list[j + 1];
                    }
                    count--;
                    break;
                }
            }
        }

        else if (choice == 5) {
            return 0;
        }
    }
}

