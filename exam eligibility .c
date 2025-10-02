/*
NAME:Gloriah Kemunto Mokua
REG:CT100/G/26163/25
DESCRIPTION : EXAM ELIGIBILITY 
*/

#include<stdio.h>
int  main  () {
int attendance;
int average_marks;
//Ask the student to enter attendance 
printf("Enter your attendance percentage:");
scanf("%d", & average_marks);

//check the condition 
if (attendance>=75. && average_marks>=40){
printf("Eligible for final exams\n");
}else{
printf("Not eligible\n");
}
return 0;
}

 