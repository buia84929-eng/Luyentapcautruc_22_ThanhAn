#include <stdio.h>
#define MAX 100

struct Student {
    char name[50];
    int age;
    float grade;
};

int main() {
    struct Student students[MAX];
    i
	
	
	nt n = 0; 
    int choice;

    do {
        printf("\n========= MENU ========\n");
        printf("1. Nhap thong tin hoc sinh\n");
        printf("2. Hien thi thong tin hoc sinh\n");
        printf("3. Tinh diem trung binh\n");
        printf("4. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: {
                int k;
                printf("Nhap so luong hoc sinh muon them: ");
                scanf("%d", &k);

                for (int i = 0; i < k; i++) {
                    printf("\nHoc sinh %d:\n", n + 1);

                    printf("Nhap ten: ");
                    getchar();  
                    fgets(students[n].name, 50, stdin);

                    printf("Nhap tuoi: ");
                    scanf("%d", &students[n].age);

                    printf("Nhap diem: ");
                    scanf("%f", &students[n].grade);

                    n++;
                }
                break;
            }

            case 2: {
                if (n == 0) {
                    printf("Chua co hoc sinh!\n");
                } else {
                    printf("\n======= Danh sach hoc sinh =======\n");
                    for (int i = 0; i < n; i++) {
                        printf("Hoc sinh %d:\n", i + 1);
                        printf("Ten : %s", students[i].name);
                        printf("Tuoi: %d\n", students[i].age);
                        printf("Diem: %.2f\n", students[i].grade);
                    }
                }
                break;
            }
            case 3: {
                if (n == 0) {
                    printf("Chua co hoc sinh de tinh diem!\n");
                } else {
                    float sum = 0;
                    for (int i = 0; i < n; i++) {
                        sum += students[i].grade;
                    }
                    printf("Diem trung binh: %.2f\n", sum / n);
                }
                break;
            }
            case 4:
                printf("Thoat chuong trinh!\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 4);

    return 0;
}
