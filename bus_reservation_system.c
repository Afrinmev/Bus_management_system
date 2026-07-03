#include<stdio.h>
#include<string.h>
int busnumber[5]={101,102,103,104,105};
char sources[5][50]={"delhi","mumbai","kolkata","chennai","jodhpur"};
char destination[5][50]={"bihar","pune","agra","banglore","mathura"};
int totalseats[5]={50,40,45,35,25};
int availableseats[5]={50,40,45,35,25};
int fare[5]={500,1200,300,1500,1000};
int totalbuses=5;
char savedusername[]="afrin";
char savepassword[]="12345";
char username[50];
char password[50];
int bus,seatstobook,seatstocancel,busnum;
int mainchoice,userchoice;

int login();
int ticketbooking();
int cancelticket();
int check_bus_status();
int main()
{
    printf("**bus reservation system***\n");
    printf("1.login\n");
    printf("2.exit\n");
    printf("please enter your choice:");
    scanf("%d",&mainchoice);
    switch(mainchoice)
    {
        case 1:
        if(login()==1)
        {
            do
            {
              printf("\n==usermenu==\n");
              printf("1. book a ticket\n");
              printf("2.cancel a ticket\n");
              printf("3.check_bus_status\n");
              printf("4.log out\n");
              printf("enter your choice");
              scanf("%d",&userchoice);
              switch(userchoice)
              {
                case 1:
                    ticketbooking();
                    break;
                case 2:
                    cancelticket();
                    break;
                case 3:
                    check_bus_status();
                    break;
                case 4:
                    printf("logged out successfully\n");
                    break;
                default:
                    printf("invalid choice");
                                
              }

            } while (userchoice!=4);
            
        }
        else
        {
            printf("login failed!incorrect username or password\n");
        }
        break;
     case 2:
        printf("thank you\n");
        break;
     default :
        printf("invalid mainchoice\n");
    }
    return 0;    
       
}
int login()
{
    printf("\n please enter username:");
    scanf("%s",username);
    printf("\n please enter password:");
    scanf("%s",password);
    if(strcmp(username,savedusername)==0&&strcmp(password,savepassword)==0)
    {
        printf("loginsuccessful.welcome%s\n,username");
        return 1;
    }
    else
    {
        return 0;
    }
}
int ticketbooking()
{
    int found;
    printf("\n enter bus number:");
    scanf("%d",&busnum);
    printf("enter number of seat:");
    scanf("%d",&seatstobook);
    for(int i=0;i<totalbuses;i++)
    {
        if(busnumber[i]==busnum)
        {
            found=1;
            if(availableseats[i]>=seatstobook)
            {
                availableseats[i]=availableseats[i]-seatstobook;
                printf("\nBooking Successful! %d seats on bus %d\n",seatstobook,busnum);
            }
            else
            {
               printf("\nSorry, only %d seats are available\n",availableseats[i]);
            }
            break;
        }
         
    }
       if(found==0)
    {
        printf("bus not found\n");
    }  
    return 0;
       
}
int cancelticket()
{
    int found=0;
    printf("\nenter bus number:");
    scanf("%d",&busnum);
    printf("enter number seats to cancel:");
    scanf("%d",&seatstocancel);
    for(int i=0;i<totalbuses;i++)
    {
        if(busnumber[i]==busnum)
        {
            found=1;
            if(availableseats[i]+seatstocancel<=totalseats[i])
            {
                 availableseats[i]=availableseats[i]+seatstocancel;
                 printf("\ncancelation succesful!%dseatstocanceled on bus number%d\n",seatstocancel,busnum);    
            }
            else
            {
                printf("\ninvalid cncelation amount\n");
            
            break;
            }
        }
    
    }
       if(found==0)
       {
        printf("bus not found\n");
       }
       return 0;
}
int check_bus_status()
{
    int found=0;
    printf("\nplease enter bus number:");
    scanf("%d",&busnum);
    for(int i=0;i<totalbuses;i++)
    {
        if(busnumber[i]==busnum)
        {
            found=1;
            printf("\nbusnumber:         %d\n",busnumber[i]);
            printf("sourcecity:          %s\n",sources[i]);
            printf("destinationcity:     %s\n",destination[i]);
            printf("totalseats:          %d\n",totalseats[i]);
            printf("availableseats:      %d\n",availableseats[i]);
            printf("fare                 %2d\n",fare[i]);
            break;
        }
        
    }
    if(found==0)
    {
        printf("bus not found:\n");
    }
    return 0;
}
