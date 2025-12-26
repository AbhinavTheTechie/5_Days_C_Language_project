//1.Preprocessingg Dervative
#include<stdio.h>

int main()
{
//2.main Function
    int num;
    num = 203;
    printf("This is the Integer Value : %d\n",num);
    printf("Min: %d\n",INT_MIN);
    printf("Max: %d\n",INT_MAX);

    float a=2.0;
    printf("The float value: %d\n",a);
    printf("Min: %d\n",FLT_MIN);
    print("Max: %d\n",FLT_MAX);

    double b=4.0;
    printf("the double value: %lf\n",b);
    printf("min: %zu\n",DBL_MIN);
    printf("max: %zu\n",DBL_MAX);

    char c='A';
    printf("Character Value: %c\n"c);
    printf("min: %d\n",CHAR_MIN);
    printf("max: %c\n",CHAR_MAX);


    return 0;
}
