#include<stdio.h>
int main(){
    char std_name[50]="";
    int std_count;
    int marks=0;
    int total_marks=0;
    float average=0.0;
    int i=1,j;

    printf("<----- Student Result System ----->\n\n");

    printf("if you want to discontinue press num 0 \n");
    printf ("student's count : ");
    scanf("%d",&std_count);

    printf("\n");

    while(std_count!=0 && i<=std_count){
       printf("Enter Student Name : ");
       scanf("%s", std_name);

       total_marks = 0;  
       for(j=0;j<3;j++){
          printf("enter subject %d mark : ",j+1);
          scanf("%d",&marks);
          total_marks +=marks;
       }
       average = (float)total_marks / 3;
       printf("Total Marks = %d\n",total_marks);
       printf("Average = %.2f\n",average);

       printf("\n");
       i++;
    }
    return 0;
} 
