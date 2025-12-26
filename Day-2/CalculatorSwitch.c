#include <stdio.h>
int main()
{   
    char ChoiceOfOperator;
    float Operand1,Operand2;
    printf("Enter The Following\nLine 1.Your Choice of Operator\n(The Available Operators are :\n+\n-\n*\n/)\nLine 2.Your Choice of First Operand\nLine 3.Your Choice of Second Operand");
    scanf("%c\n%d\n%d",&ChoiceOfOperator,&Operand1,&Operand2);
    switch(ChoiceOfOperator)
    {
        case '+' : printf("%.2f",Operand1+Operand2);
                 break;
        case '-' : printf("%.2f",Operand1-Operand1);
                 break;
        case '*' : printf("%.2f",Operand1*Operand2);
                 break;
        case '/': ((Operand1 == 0) || (Operand2 == 0))?printf("Denominator Cannot be Zero For Division"):printf("..2f",Operand1/Operand2);
                 break;
        default : printf("Your Entered Operator is Unavailable\n");
                 break;         
    }
}