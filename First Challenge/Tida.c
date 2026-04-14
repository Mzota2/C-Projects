#include <stdio.h>
#include <time.h>
#include <windows.h>

void check_balance();
void print_receipt();
void withdraw_cash();
void pay_bills();
void change_pin();

void display_accounts()
{
    char accounts [10][30]=
    {
        "1. Default",
        "2. Current",
        "3. Savings"
    };

    for(int i = 0; i < 3; i++)
    {
        printf("%s\n",accounts[i]);
    }
}

int acc_pin = 1111;
double curr_bal = 50000;
double sav_bal = 400000;
double def_bal = 200000;
double book_bal = 500;
double withdraw_amt;
double new_bal;

int main (void)
{
    int slect;
    char again;
    int card_input;
    int pin_input;
    char receipt;
    char transactions[10][30] = 
    {
        "1. Check Balance",
        "2. Withdraw Cash",
        "3. Pay Utility Bills",
        "4. Change pin"
    };

    printf ("Press 1 to simulate card input\n");
    scanf("%d",&card_input);
    if  (card_input == 1)
    {
        printf ("Enter account PIN\n");
        scanf ("%d",&pin_input);

        if (pin_input == acc_pin)
        {
            do
            {
                printf ("Select Transaction\n");
                for (int i = 0; i < 4; i++)
                {
                    printf ("%s\n",transactions[i]);
                }
                scanf("%d",&slect);

                switch (slect)
                {
                case 1:
                    check_balance();
                    break;
                case 2:
                    withdraw_cash();
                    printf("Would you like for a receipt to be printed ?\n");
                    scanf("%c",&receipt);
                    if (receipt =='Y'||'y')
                    {
                        print_receipt();
                    }
                    break;
                case 3:
                    pay_bills();
                    break;
                case 4:
                    change_pin();
                    break;   
                default:
                    printf("Error: Invalid Input");
                    break;
                }
            printf ("Would you like another Transaction ?(Y/N)\n");
            scanf(" %c",&again);
            } 
            while (again=='Y');
        }
        else
        {
            printf("Error: Invalid PIN\n");
            printf("Restart the Program\n");

        }
    }
    else 
    {
        printf("Restart Program\n");
    }
}

void check_balance()
{
    int select;
    printf("Select Account\n");
    display_accounts();
    scanf ("%d",&select);
    switch (select)
    {
    case 1:
        printf("Default Account Balance: %.2lf\n",def_bal);
        break;
    case 3:
        printf("Savings Account Balance: %.2lf\n",sav_bal);
        break;
    case 2:
        printf("Current Account Balance: %.2lf\n",curr_bal);
        break;
    default:
        printf("Error: Invalid Input\n");
        break;
    }    
}

void withdraw_cash()
{
   
    
    int select;
    printf("Select Account\n");
    display_accounts();
    scanf("%d",&select);
    printf("Enter Amount to Withdraw\n");
    scanf("%lf",&withdraw_amt);

    switch (select)
    {
        case 1:
            if (def_bal<=0)
                {
                    printf("Insufficient Funds\n");
                }
            else 
                {
                    new_bal = def_bal-withdraw_amt;
                    if (new_bal<=book_bal)
                    {printf("Insufficient Funds");}
                    else 
                    {
                        printf("Please Wait while your Transaction is Processing\n");
                        Sleep(500);
                        printf(".");
                        Sleep(1500);
                        printf(".");
                        Sleep(1500);
                        printf(".\n");
                        Sleep(500);
                        printf ("Transaction Complete\n");
                        printf ("%.2lf has been deducted from your account\n",withdraw_amt);
                    }
                }
            break;
        case 2:
            if (curr_bal<=0)
                {
                    printf("Insufficient Funds\n");
                }
            else 
                {
                    new_bal = curr_bal-withdraw_amt;
                    if (new_bal<=book_bal)
                    {printf("Insufficient Funds");}
                    else 
                    {
                        printf("Please Wait while your Transaction is Processing\n");
                        Sleep(500);
                        printf(".");
                        Sleep(1500);
                        printf(".");
                        Sleep(1500);
                        printf(".\n");
                        Sleep(500);
                        printf ("Transaction Complete\n");
                        printf ("%.2lf has been deducted from your account\n",withdraw_amt);
                    }
                }
            break;
            case 3:
            if (sav_bal<=0)
                {
                    printf("Insufficient Funds\n");
                }
            else 
                {
                    new_bal = sav_bal-withdraw_amt;
                    if (new_bal<=book_bal)
                    {printf("Insufficient Funds");}
                    else 
                    {
                        printf("Please Wait while your Transaction is Processing\n");
                        Sleep(500);
                        printf(".");
                        Sleep(1500);
                        printf(".");
                        Sleep(1500);
                        printf(".\n");
                        Sleep(500);
                        printf ("Transaction Complete\n");
                        printf ("%.2lf has been deducted from your account\n",withdraw_amt);
                    }
                }
            break;
        default:
            printf("Error: Invalid Input"); 
            break;
    }
}

void change_pin()
{
    int new_pin;
    printf("Enter new PIN\n");
    scanf("%d",&new_pin);
    printf("Please wait\n");
    
    acc_pin = new_pin;
    Sleep(5000);
    printf("Your new PIN is: %d\n",acc_pin);
    
}

void pay_bills()
{
    int select;
    int elec_units;
    int water_units;
    double water_cost = 50.50;
    double elec_cost = 80.50;
    int elec_meter;
    int water_meter;
    double elec_total;
    double water_total;

    char utilities [10][30] =
    {
        "1. Water Board",
        "2. ESCOM"
    };

    printf("Select Utility\n");

    for(int i = 0; i<2; i++)
    {
        printf("%s",utilities[i]);
    }
    scanf("%d",&select);

    switch(select)
    {
        case 1:
            printf("Enter Meter Number\n");
            scanf("%d",&water_meter);
            printf("Enter the units you would like to purchase\n");
            scanf("%d",&water_units);
            printf("Please wait\n");
                Sleep(500);
                printf(".");
                Sleep(1500);
                printf(".");
                Sleep(1500);
                printf(".\n");
                Sleep(500);
            printf("Transaction Complete\n");
            printf ("%.2lf has been deducted from your account\n",water_units*water_cost);
            break;
        case 2:
            printf("Enter Meter Number\n");
            scanf("%d",&elec_meter);
            printf("Enter the units you would like to purchase\n");
            scanf("%d",&elec_units);
            printf("Please wait\n");
                Sleep(500);
                printf(".");
                Sleep(1500);
                printf(".");
                Sleep(1500);
                printf(".\n");
                Sleep(500);
            printf("Transaction Complete\n");
            printf ("%.2lf has been deducted from your account\n",elec_units*elec_cost);
            // break;
    }   
}

void print_receipt ()
{
    struct tm*ptr;
    time_t t;
    t = time(NULL);
    ptr = localtime(&t);
    printf("\t\t\t*****BANK OF TIDA*****\n\n");
    printf("%s",asctime(ptr));
    printf("Transacted Amount: %.2lf\n",withdraw_amt);
    printf("Remaimaining Amount: %.2lf\n\n",new_bal);
    printf("\t\t\t*****THANK YOU FOR BANKING WITH US*****\n");
}