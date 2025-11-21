#include<stdio.h>
int main()
{
    int classroomTotals[10] = {0};
    int studentID, classroomNumber, score;
    int numStudents;

    printf("Enter the number of students. ");
    scanf("%d", &numStudents);

    //loop
    for (int i = 0; i<numStudents; i++)
    {
        printf("\nEnter deatils for student %d\n", i+1);
        printf("StudentID:");
        scanf("%d", &studentID);
        printf("classroom no:");
        scanf("%d", &classroomNumber);
        printf("score:");
        scanf("%d", &score);

        if (classroomNumber<1 || classroomNumber>10)
        {
            printf("Enter Valid Classroom");
        }

        classroomTotals[classroomNumber-1]+=score;
        

    }
    printf("\n--TOtal points for each Classroom--\n");
    for (int i =0; i<10, i++;){
        printf("Classromm%d : points%d", i+1, classroomTotals[1]);
    }

    
}