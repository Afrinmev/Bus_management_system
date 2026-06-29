#include<stdio.h>
#include<string.h>

char name[20];
char password[20];
char signupname[20];
char signuppassword[20];

void login();
void signup();
int main()
{
    int option=0;
    while(option!=3)
    {

        printf(" ***********BUS RESERVATION SYSTEM********** ");
        printf("\n 1. login");
        printf("\n 2. signup");
        printf("\n 3. exit");
        printf("\n ******************************************");

        printf(" \n salect any option:");
        scanf("%d",&option);
           
        switch(option)
        {
            
            case 1:
                login();
                break;
            case 2:
                signup();    
                break;
            default:
                printf("invalid option\n");
              
        }
        
    }
    return 0;
}

void login()
{
printf("\n Enter your name -: ");
scanf(" %[^\n]",name);
printf("\n Enter your Password -: ");
scanf(" %[^\n]",password);
        if(strcmp(name,signupname)==0 && strcmp(password,signuppassword)==0)
        {
        printf("** account successfully open **");
        }
        else{
        printf("invalid name or  password ");
        }
}  
void signup()
{
printf("\n Enter your name -: ");
scanf(" %[^\n]",signupname);
printf("\n Enter your Password -: ");
scanf(" %[^\n]",signuppassword);
}
