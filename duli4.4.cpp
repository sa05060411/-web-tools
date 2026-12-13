#include <stdio.h>
#include <string.h>

struct Student {
    char id[20];       
    char name[20];     
    double score1;     
    double score2;    
    double score3;    
    double total;      
};

void sortStudents(struct Student stu[], int n) {
    struct Student temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
           
            if (stu[j].total < stu[j + 1].total) {
                temp = stu[j];
                stu[j] = stu[j + 1];
                stu[j + 1] = temp;
            }
        }
    }
}

int main() {
    int n;
    struct Student students[10]; 

    printf("请输入学生人数：");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("请输入第%d名学生的信息：", i + 1);
        scanf("%s %s %lf %lf %lf", students[i].id, students[i].name, 
              &students[i].score1, &students[i].score2, &students[i].score3);
        
        
        students[i].total = students[i].score1 + students[i].score2 + students[i].score3;
    }

    sortStudents(students, n);

    printf("\n====按总分降序排序后====\n");
    for (int i = 0; i < n; i++) {
        printf("%s %s %.2f %.2f %.2f 总分：%.2f\n", 
               students[i].id, students[i].name, 
               students[i].score1, students[i].score2, students[i].score3, 
               students[i].total);
    }

    return 0;
}
