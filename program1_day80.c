/*Q130: Write a program to store multiple student records (name, roll number,
marks) into a file using fprintf(). Then read them using fscanf() and display
each record.

Sample Test Cases:
Input 1:
2
Dhruv 101 85
Rahul 102 90
Output 1:
Dhruv 101 85
Rahul 102 90

Input 2:
3
Aman 201 75
Riya 202 88
Karan 203 92
Output 2:
Aman 201 75
Riya 202 88
Karan 203 92

*/
#include <stdio.h>
int main()
{
	FILE *fp;
	char name[100];
	int n,i,roll,marks;
	scanf("%d",&n);
	fp=fopen("student.txt","w");
	for(i=0;i<n;i++)
	{
		scanf("%s %d %d",name,&roll,&marks);
		fprintf(fp,"%s %d %d\n",name,roll,marks);
	}
	fclose(fp);
	fp=fopen("student.txt","r");
	while(fscanf(fp,"%s %d %d",name,&roll,&marks)!=EOF)
	{
		printf("%s %d %d\n",name,roll,marks);
	}
	fclose(fp);
	return 0;
}
