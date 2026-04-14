#include <stdio.h>

struct employee{
    char employeeName[20];
    double hoursWorked;
    double overtime;
    double payrate;
    double grosspay;
    double tax;
    double netpay;
};

double getGrossPay(double normalHours, double payrate, double overtimeHours){
    double grossPay;

    grossPay = normalHours * payrate + overtimeHours*1.5*payrate;

    return grossPay;
}

double getTaxAmount(double grossPay){
    double taxAmount;

    if(grossPay > 10000){
        taxAmount = (grossPay - 10000)*0.3;
    }else{
        taxAmount = 0;
    }

    return taxAmount;
}

void setEmployee(struct employee employees[20]){
    int count = 0;

    printf("Enter Data: \n");
    char mode = 'y';

    while (count < 20 && mode == 'y')
    {
        /* code */
        printf("Enter Employee Name: ");
        scanf("%s", &employees[count].employeeName);
        printf("Enter Normal Hours Worked: ");
        scanf("%lf", &employees[count].hoursWorked);
        printf("Enter Overtime Hours Worked: ");
        scanf("%lf", &employees[count].overtime);
        printf("Enter Payrate: ");
        scanf("%lf", &employees[count].payrate);
        employees[count].grosspay = getGrossPay(employees[count].hoursWorked, employees[count].payrate, employees[count].overtime);
        employees[count].tax = getTaxAmount(employees[count].grosspay);
        employees[count].netpay = employees[count].grosspay - employees[count].tax;


        printf("Do you want to add more data? (y|n): \n");
        scanf(" %c", &mode);
        count++;
    
    }

    for (int i = 0; i < count; i++)
    {
        /* code */
        printf("Employee Name: %s \nNormal Hours Worked: %.2f \nOvertime Hours Worked: %.2f \nPayrate:%.2f \nGross Pay: %f \nTax: %.2f \nNet Pay: %.2f",
                employees[i].employeeName, employees[i].hoursWorked, employees[i].overtime, employees[i].payrate, employees[i].grosspay, employees[i].tax, employees[i].netpay
        );

        printf("\n----------------------------------------\n");
    }
    
}



int main(){
    struct employee employees[20];
    setEmployee(employees);

    return 0;
}