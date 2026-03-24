#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int student_id;
    float gpa;
};

int main(){

    struct Student student_01;
    struct Student student_02;
    struct Student student_03;

    strcpy(student_01.name, "Asep Gaming");
    student_01.student_id = 1001;
    student_01.gpa = 3.85;

    printf("Name: %s\n", student_01.name);
    printf("ID: %d\n", student_01.student_id);
    printf("GPA: %.1f\n", student_01.gpa);
    return 0;
}