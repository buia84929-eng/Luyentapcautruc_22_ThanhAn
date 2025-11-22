#include <stdio.h>
#include <string.h>

struct Birth {
    int day;
    int month;
    int year;
};

struct Student {
    char studentCode[20];
    char nameStudent[50];
    struct Birth birth;
    char address[50];
    char phone[12];
};

void readLine(char *s, int size) {
    fgets(s, size, stdin);
    s[strcspn(s, "\n")] = 0;
}

struct Student importStudent() {
    struct Student student;
    printf("Nhap ma sinh vien: ");
    readLine(student.studentCode, sizeof(student.studentCode));
    printf("Nhap ho va ten sinh vien: ");
    readLine(student.nameStudent, sizeof(student.nameStudent));
    printf("Nhap ngay sinh (dd mm yyyy): ");
    scanf("%d %d %d", &student.birth.day, &student.birth.month, &student.birth.year);
    getchar();
    printf("Nhap dia chi: ");
    readLine(student.address, sizeof(student.address));
    printf("Nhap so dien thoai: ");
    readLine(student.phone, sizeof(student.phone));
    return student;
}

void addStudentToList(struct Student students[], int *n) {
    struct Student newStudent = importStudent();
    students[*n] = newStudent;
    (*n)++;
}

void showStudents(struct Student students[], int n) {
    for(int i = 0; i < n; i++) {
        printf("%d. %s - %s - %02d/%02d/%04d - %s - %s\n",
               i + 1,
               students[i].studentCode,
               students[i].nameStudent,
               students[i].birth.day,
               students[i].birth.month,
               students[i].birth.year,
               students[i].address,
               students[i].phone);
    }
}

int findStudent(char targetId[], struct Student students[], int n) {
    for(int i = 0; i < n; i++) {
        if(strcmp(targetId, students[i].studentCode) == 0) {
            return i;
        }
    }
    return -1;
}

void deleteStudent(struct Student students[], int *n) {
    char findId[20];
    printf("Nhap ma sinh vien can xoa: ");
    readLine(findId, sizeof(findId));
    int index = findStudent(findId, students, *n);
    if(index != -1) {
        for(int i = index; i < *n - 1; i++) {
            students[i] = students[i + 1];
        }
        (*n)--;
        printf("Xoa thanh cong\n");
    } else {
        printf("Khong tim thay sinh vien\n");
    }
}

void updateStudent(struct Student students[], int n) {
    char findId[20];
    printf("Nhap ma sinh vien can cap nhat: ");
    readLine(findId, sizeof(findId));
    int index = findStudent(findId, students, n);
    if(index != -1) {
        printf("Nhap thong tin moi:\n");
        students[index] = importStudent();
        printf("Cap nhat thanh cong\n");
    } else {
        printf("Khong tim thay sinh vien\n");
    }
}

void sortStudents(struct Student students[], int n) {
    struct Student temp;
    for(int i = 0; i < n - 1; i++) {
        for(int j = i + 1; j < n; j++) {
            if(strcmp(students[i].nameStudent, students[j].nameStudent) > 0) {
                temp = students[i];
                students[i] = students[j];
                students[j] = temp;
            }
        }
    }
    printf("Da sap xep theo ho va ten A-Z\n");
}

void searchStudent(struct Student students[], int n) {
    char findId[20];
    printf("Nhap ma sinh vien can tim: ");
    readLine(findId, sizeof(findId));
    int index = findStudent(findId, students, n);
    if(index != -1) {
        printf("%s - %s - %02d/%02d/%04d - %s - %s\n",
               students[index].studentCode,
               students[index].nameStudent,
               students[index].birth.day,
               students[index].birth.month,
               students[index].birth.year,
               students[index].address,
               students[index].phone);
    } else {
        printf("Khong tim thay sinh vien\n");
    }
}

int main() {
    struct Student students[50];
    int n = 0;
    int choice;

    while(1) {
        printf("\n1. Nhap thong tin sinh vien\n");
        printf("2. Hien thi thong tin sinh vien\n");
        printf("3. Them sinh vien vao cuoi danh sach\n");
        printf("4. Xoa sinh vien theo ma sinh vien\n");
        printf("5. Cap nhat thong tin sinh vien theo ma sinh vien\n");
        printf("6. Sap xep sinh vien theo ho ten A-Z\n");
        printf("7. Tim kiem sinh vien theo ma sinh vien\n");
        printf("8. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);
        getchar();

        switch(choice) {
            case 1:
            case 3:
                addStudentToList(students, &n);
                break;
            case 2:
                showStudents(students, n);
                break;
            case 4:
                deleteStudent(students, &n);
                break;
            case 5:
                updateStudent(students, n);
                break;
            case 6:
                sortStudents(students, n);
                break;
            case 7:
                searchStudent(students, n);
                break;
            case 8:
                return 0;
            default:
                printf("Lua chon khong hop le\n");
        }
    }
}

