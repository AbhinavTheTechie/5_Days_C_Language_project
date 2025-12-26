#include <stdio.h>
int main()
{
    char type;
    int quantity,B1 = 200, F1 = 50 , P1 = 500 ,S1 = 150;
    printf("Menu Card\nChoose From Below Options\nB = Burger\nF = FrenchFries\nP = Pizza\nS = Sandwich\n\nFirst Enter the type and next enter the quantity");
    scanf(" %c",&type);
    scanf("%d",&quantity);
    switch(type)
    {
        case 'B':printf("cost = RS.%.2f",(float)(quantity*B1));
            break;
        case 'F':printf("cost = RS.%.2f",(float)(quantity*F1));
            break;
        case 'P':printf("cost = RS.%.2f",(float)(quantity*P1));
            break;
        case 'S':printf("cost = RS.%.2f",(float)(quantity*S1));
            break;
    }
}