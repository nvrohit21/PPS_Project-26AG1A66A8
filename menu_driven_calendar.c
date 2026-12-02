#include<stdio.h>
int leapyear(int yr){
	if(yr%400==0||(yr%4==0&&yr%100!=0))
		return 1;
	return 0;
	
}
int days(int mnth,int yr)
{
    int days[]={31,28,31,30,31,30,31,31,30,31,30,31};

    if(mnth==2 && leapyear(yr))
        return 29;

    return days[mnth-1];
}
int firstday(int mnth,int yr){
	int total=0,i;
	for(i=1;i<yr;i++){
		if(leapyear(i))
		total+=366;
		else
		total+=365;
	}
	for(i=1;i<mnth;i++)
	total+=days(i,yr);
	
	return (total+1)%7;
	
}
void displaymnth(int mnth,int yr){
	char *months[]={
	"January","February","March","April","May",
	"June","July","August","September","October",
	"November","December"
	};
	int day,space,first;
	first=firstday(mnth,yr);
	
	printf("\n       %s %d\n",months[mnth-1],yr);
	
	printf(" Sun Mon Tue Wed Thu Fri Sat\n");
	
	for(space=0;space<first;space++)
	printf("    ");
	
	for(day=1;day<=days(mnth,yr);day++){
		printf("%4d",day);
		if((first+day)%7==0)
		printf("\n");
	}
}
void displayyr(int yr){
		int month;
				for(month=1;month<=12;month++)
				displaymnth(month,yr);
	}
void findday(int day,int month,int year)
{
    char *week[]={"Sunday","Monday","Tuesday","Wednesday","Thursday","Friday","Saturday"};

    int total=firstday(month,year)+day-1;

    printf("\nDay: %s\n",week[total%7]);
}
 int main(){
 	int day,month,year,choice;
do{
printf("\n===== CALENDAR MENU =====\n");
printf("1. Display a month\n");
printf("2. Display a year\n");
printf("3. Find day of a date\n");
printf("4. Check leap year\n");
printf("5. Exit\n");

printf("Enter your choice: ");
scanf("%d",&choice);
switch(choice)
{ 
    case 1:
        printf("Enter month and year: ");
        scanf("%d%d",&month,&year);
        displaymnth(month,year);
        break;

    case 2:
        printf("Enter year: ");
        scanf("%d",&year);
        displayyr(year);
        break;

    case 3:
        printf("Enter day, month and year: ");
        scanf("%d%d%d",&day,&month,&year);
        findday(day,month,year);
        break;

    case 4:
        printf("Enter year: ");
        scanf("%d",&year);

        if(leapyear(year))
            printf("Leap year");
        else
            printf("Not a leap year");
        break;

    case 5:
        printf("Exiting...\n");
        break;

    default:
        printf("Invalid choice!");
    }
    
}while(choice!=5);
  
 return 0;
}