#include<stdio.h>
#include<math.h>

void ClearHistory()
{
    if (remove("ShowHistory.txt") == 0) {
        printf("History file deleted successfully!\n");
    } else {
        printf("No history file found to delete, or it is currently open.\n");
    }
}
void CreateHistory(double num1 , char operator , double num2 , double Result)
{
    FILE *file = fopen("ShowHistory.txt" , "a") ;
    if( file == NULL)
    {
        printf("unable to create or No History Found\n");
        return;
    }
    fprintf(file, "%.2lf %c %.2lf = %.2lf\n",num1 , operator , num2 , Result);
    fclose(file) ;  

}
void ShowHIstory()
{
    int ch ;
     FILE *file = fopen("ShowHistory.txt","r");
       printf("\n--- Calculation History ---\n");
    if (file == NULL) {
        printf("No history found.\n");
        return ;
    }
    
     while ( (ch = fgetc(file)) != EOF) {
        putchar(ch);
    }

     fclose(file);
    printf("---------------------------\n\n");
}
void calculation()
{
    printf("Select Option For IT\n");
    printf("1.Addition\n");
    printf("2.Substraction\n");
    printf("3.Divisiom\n");
    printf("4.Remainder\n");
    printf("5.Multiplication\n");
    printf("6.Power\n");
}
double division(double* a , double* b)
{
    if(*b != 0)
    { 
        return *a / *b;
    }else if(*b == 0) 
    {
        printf("Error\n");
    }
}
double Value(double* m , double* n)
{   printf("Enter First Number : ");
    scanf("%lf",m);
    printf("Now , Enter Second Number : ");
    scanf("%lf",n);
}

int main()
{

int istrue = 1 ;
while(istrue == 1)
{
int exit ;
char isCheck ;
int operation;
double num1 ;
double num2 ;
char choice ;
char operator ;
double Result ;
printf("---------------------------\n");
printf("Select Option For IT\n");
printf("A.calculation\n");
printf("B.show HIstory\n");
printf("c. Clear History\n");
printf("D.Exit\n");
printf("Enter choice \n");
scanf(" %c",&choice);
if('A'== choice)
{
    do
    {
    calculation();
    printf("Select operation\n");
    scanf("%d",&operation);
    switch(operation)
    {
        case 1 : 
        {
            Value(&num1 , &num2);
            operator = '+' ;
            Result = num1 + num2 ;
            printf("Result is %lf\n",Result);
             printf("\n");
             CreateHistory(num1 , operator , num2 , Result) ;
            break;
        }

        case 2 : 
        {
            Value(&num1 , &num2);
            operator = '-' ;
            Result = num1 - num2 ;
            printf("Result is %lf\n",Result);
            CreateHistory(num1 , operator , num2 , Result);
            printf("\n");
            break;
        }

        case 3 : 
        {
            Value(&num1 , &num2);
            operator = '/' ;
            Result = division(&num1 , &num2);
            if(num2 != 0)
            {
                printf("Result is %lf\n",Result);
            }else
            {
                Result = -1;
                printf("if result is -1 It's Error\n");
            }
             CreateHistory(num1 , operator , num2 , Result) ;
            printf("\n");
            break;
        }

        case 5 : 
        {
            Value(&num1 , &num2);
            operator = '*' ;
            Result = num1 * num2 ; 
            printf("Result is %lf\n",Result);
             CreateHistory(num1 , operator , num2 , Result) ;
            printf("\n");
            break;
        }

        case 4 : 
        {
            Value(&num1 , &num2);
            operator = '%' ;
            Result = fmod(num1,num2) ;
            printf("Result is %lf\n",Result);
             CreateHistory(num1 , operator , num2 , Result) ;
            printf("\n");
            break;
        }

         case 6 :
        {
            double base ;
            printf("Enter the base : ");
            scanf("%lf",&base);
            double power ;
            printf("Enter the power : ");
            scanf("%lf",&power);
            operator = '^' ;
            Result = pow(base  , power);
            printf("Result is %lf\n",Result);
             CreateHistory(base , operator , power , Result) ;
            printf("\n");
            break;
        }

        default :
        {
            printf("Only 'six' Operators are defiend\n");
        }
    }

            printf("Are you want to go back\n");
            printf("Select Y/N : ");
            scanf(" %c",&isCheck);
            if('Y' == isCheck) exit = 0 ;
            else exit = 1 ;
    }while(1 == exit);
}else if('B' == choice)
    {
     ShowHIstory();
    }else if ('C' == choice)
    {
        ClearHistory();
    }else if('D' == choice)
        {
            printf("Are you want to Exit\n");
            printf("Select Y/N : ");
            scanf(" %c",&isCheck);
            if('Y' == isCheck) istrue = 0 ;
            else istrue = 1 ;
        }

}
    return 0 ;
}