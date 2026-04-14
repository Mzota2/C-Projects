#include<stdio.h>
#include<stdlib.h>

int terminate,bal,pin,choice,npin,amt;
char chip;

int main ()
{
    chip = 'y';
    printf("Welcome \n Please insert your card\ny.done\n.any other letter.dont have\n");
    scanf("%c",&chip);
    bal = 23000;
    if(chip != 'y')
    {
        printf("\a\nyou have entered an invalid card ....\n Please take your card\n");
    }
    else
    {
        printf("\nplease set your 4-Digit PIN\n");
        scanf("%d", &pin);
        printf("\nplease enter your pin\n");
        scanf("%d", &npin);
        do{if (npin == pin)
        {
            printf("\nchoose your transaction\n1.Withdraw \n2.Check Balance\n");
            scanf("%d", &choice);
            switch(choice)
            {
            case 1:
                printf("\nenter amount\n");
                scanf("%d", &amt);
                if (amt<=bal){
                        printf("Please wait......\n");
                        printf("\nTransaction successful\n");}
                else
                {
                    printf("\nBalance insufficient\n");
                }
                break;
            case 2:
                printf("\nyour balance is MWK%d\n",bal);
                break;
            default:
                printf("\ninvalid option\n");

            }
            printf("do you want to do another transaction?\n1.yes\n0.no\n");
            scanf("%d", &terminate);
        }
        else
        {
            printf("\nYou have entered an invalid pin\nplease take your card\n");
            terminate = 0;
        }

    }while(terminate == 1);
}
}
