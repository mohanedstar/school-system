#include<stdio.h>
#include<string.h>
#include<conio.h>
#include<stdlib.h>
#include<process.h>
char st1[10][10];
char st2[10][10];
int a,p=0;

int maker(){printf("\n\n\n\n\n\n\n\n\t\t\t\t\t\t\t   THE MAKER IS (MUHANNAD ABU ZITER)\n\n\n\n");system("COLOR 4");
for(int i=0;i<107;i++)
{printf("\a");if(i>0 and i<26){printf("\6\t");system("COLOR 2");}
if(i>0 and i<46){printf("\6\t");system("COLOR 3");}
if(i>0 and i<26){printf("\6\t");system("COLOR 5");}
if(i>0 and i<23){printf("\6\t");system("COLOR 2");}
if(i>46 and i<46){printf("\6\t");system("COLOR 3");}
if(i>46 ){printf("\6\t");system("COLOR 3");}}system("COLOR 4");printf("\n\t \tNICE TO SEE YOU\t== \1\2\3\4\5\6");int admin();admin();
return 0;}
int chk(){int home();int a;int admin();system("COLOR 4");
	printf("\n\n\n\n\t\t\t\t\t Enter the Passwoord To Be The Admin  ::\n\t\t\t\t\t To back to minu enter (00)\n\n\t\t\t\t\t  THE POSWERD IS-\5-\5-\5-\20\20 ");
	scanf("%d",&a);if(a==1234) {printf("\a");system("cls");admin();} else{ system("cls");home();}
	 return 0;
}
char add(){
int admin();
	printf("\n\a");
	system("COLOR 2");
	printf("Enter the First Name :  ");
	scanf("%s",st1[p]);
	printf("Enter the Last Name :  ");
		scanf("%s",st2[p]);
	p++;system("cls");
	admin();
	return 'a';
}
char show(){int admin();int c;
		printf("\n\n\t\t\t\t\t\t\t |Students Record| \n\n\n\n\n\n\n\n ");
		
					system("COLOR 6");
					printf("Number \tName\n\n");
	for(int i=0;i<10;i++){
	int b=i;
	if (strcmp(st1[i],"")==0){ break;}
		printf(" %d\t\t%s %s\n",b+1,st1[i],st2[i]);}printf("\n");
				printf("\n\n 1. Back to Admin Menu  ");
				printf("\n\n 2. Exit \n\n ");   
				printf("Enter choice : ");scanf("%d",&c);
			switch (c){case 1 :system("cls");admin();break; case 2 : system("cls");;system("COLOR 4");printf("\n\n\n\n\n\t\t\t\t\t Quitting The Program\n\n");exit(1);}return 'a';
}
char updat(){int a;int admin();system("COLOR 3");
	printf("\nEnter the Number of the Student : ");scanf("%d",&a);if(a>10){printf("\a");printf("\n\n\tThe Number is NOT Exist try Again__  \n\n");updat();}
		printf("Enter the New First Name : ");scanf("%s",st1[a-1]);// ( it will be beter to writ)  ::__strcpy(st1[a-1],"");__ (befor the scanf)
		printf("\nEnter the New Last Name : ");scanf("%s",st2[a-1]);//( it will be beter to writ) ::__strcpy(st2[a-1],"");__  (befor the scanf)
	system("cls");
	admin();
	
	return 'a';
}
char del(){
int a;int admin();system("COLOR 4");
printf("\nEnter the number of the stuednt to delete : ");scanf("%d",&a);if(a>10){printf("\n\n\tThe Number is NOT Exist try Again__  \n\n");del();}
for (;a-1<9;a++){strcpy(st1[a-1],st1[a]);//                        strcpy(st1[a],"");
strcpy(st2[a-1],st2[a]);//                                         strcpy(st2[a],"");
}system("cls");admin();return 'a';
}
int admin(){int home();
{printf("\n\n\n\t\t\t\t\t\t|Logged In as Admin|\n\n\n");int a;
	printf("\n\n\t\t\t\t\t\t\t 1. Add Student Record  ");
		printf("\n\n\t\t\t\t\t\t\t 2. View All Student Records  ");
			printf("\n\n\t\t\t\t\t\t\t 3. Update Student Record  ");
				printf("\n\n\t\t\t\t\t\t\t 4. Delete Student Record  ");
					printf("\n\n\t\t\t\t\t\t\t 5. Main Menu  ");
						printf("\n\n\t\t\t\t\t\t\t 6. Exit  ");
							printf("\n\n\t\t\t\t\t\t\t Enter choice :  ");
							
}
	scanf("%d",&a);
switch (a){

case 1:system("cls");add();break;
case 2:system("cls");show();break;
case 3:system("cls");updat();break;
case 4:system("cls");del();break;
case 5:system("cls");home();break;
case 6:system("cls");system("COLOR 4");printf("\n\n\n\n\n\t\t\t\t\t Quitting The Program\n\n");exit(0);break;
case 99:system("cls");maker();break;
default:printf("your chois is not avble....try again:");system("cls");admin();
}
return 0;
}
int studint(){int home();int t;{ printf("\n\n\t\t\t\t\t\t |Students Page |\n\n\n");system("COLOR 6");
							printf(" Welcom as Student \n\n\n\n\n\n\n\n\n 1. Back to main Menu \n 2. Exit\n\nEnter Choice : ");
						 		 scanf("%d",&t);}
switch(t){case 1: system("cls");home();break;case 2:system("cls");system("COLOR 4");printf("\n\n\n\n\n\t\t\t\t\t Quitting The Program\n\n");exit(0);
default:printf("your chois is not avble....try again:");system("cls");studint();}return 0;}
int home(){int m;int admin();int studint();{
	system("COLOR 3");printf("\n\n\n\t\t\t\t\t\t\tLogin As : ");
		printf("\n\n\t\t\t\t\t\t\t 1. Admin  ");
		printf("\n\n\t\t\t\t\t\t\t 2. Student  ");
		printf("\n\n\t\t\t\t\t\t\t 3. Exit  ");
			printf("\n\n\n\n\t\t\t\t\t\t\tEnter your choice :  ");}scanf("%d",&m);
	switch (m){
		case 1:printf("\a");system("cls");chk();break;
		case 2:printf("\a");system("cls");studint();break;
		case 3:printf("\a");system("cls");system("COLOR 4");printf("\n\n\n\n\n\t\t\t\t\t Quitting The Program\n\n");exit(0);
		default:printf("your chois is not avble....try again:");printf("\a");printf("\a");system("cls");home();
			}return 0;}
int main(){
home();
getch();
return 0;
}