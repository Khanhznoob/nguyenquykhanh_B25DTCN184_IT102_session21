#include <stdio.h>
#include <string.h>

struct Student {
	char name[50];
	int age;
	float grade;
};

int main () {
	
	struct Student student1;
	printf ("Nhap ten cua hs: ");
	fgets (student1.name, sizeof(student1.name),stdin);
	student1.name[strcspn(student1.name,"\n")] = 0;
	printf ("Nhap tuoi cua hs: ");
	scanf ("%d",&student1.age);
	printf ("Nhap diem trung binh: ");
	scanf ("%f",&student1.grade);
	
	printf ("Ten : %s\n",student1.name);
	printf ("Tuoi : %d\n",student1.age);
	printf ("Dien trung binh: %.2f\n",student1.grade);
	
	return 0;
}
