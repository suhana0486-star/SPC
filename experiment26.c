#include <stdio.h>

struct Student {
    char name[50];
    int rollNo;
    float marks;
};

int main() {
    struct Student group[3] = {
        {"Leaysha",1 , 95.5},
        {"Preeti", 2, 89.0},
        {"Noor", 3, 91.5}
    };

    printf("================ STUDENT INFORMATION REGISTER ================\n");
    for (int i = 0; i < 3; ++i) {
        printf("Student %d:\n", i + 1);
        printf("  Name     : %s\n", group[i].name);
        printf("  Roll No  : %d\n", group[i].rollNo);
        printf("  Marks    : %.1f\n", group[i].marks);
        printf("------------------------------------------------------------\n");
    }

    return 0;
}
