#include <stdio.h>
#include <stdlib.h>

int main()
{
    int op;
    do
    {
    printf("Menu\n1] Determinar si es par o impar\n2] Determinar si es numero primo o no\n3] Determinar el factorial\n4] Calcular la tabla de multiplicar de ese numero\n5] Salir\nSeleccione una opcion: ");
    scanf("%d", &op);

    switch(op)
    {
        case 1:
            {
            int a, b;
            printf("\nIntroduzca el numero: ");
            scanf("%d", &a);
            b = a % 2;
            if(b!=0)
                {
                printf("\nEs impar\n\n");
                }
            else{
                printf("\nEs par\n\n");
                }
            system("PAUSE");
            break;
            }
        case 2:
            {
            int a, b=0, i;
            printf("\nIntroduzca el numero: ");
            scanf("%i", &a);
            for(i=a;i>0;i--)
            {
                if(a%i==0)
                {
                    b++;
                }
            }
            if(b==2)
            {
                printf("\nEs primo\n\n");
            }
            else
            {
                printf("\nNo es primo\n\n");
            }
            system("PAUSE");
            break;
            }
        case 3:
            {
            long a, b=1, i;
            printf("\nIntroduzca el numero: ");
            scanf("%i", &a);
            for(i=1;i<=a;i++)
            {
                b*=i;
            }
            printf("\n%i\n\n", b);
            system("PAUSE");
            break;
            }
        case 4:
            {
            int i,a,b;
            b=0;
            printf("\nIntroduzca el numero: ");
            scanf("%i", &a);
            for(i=1; i<=10; i++)
            {
                b=(a*i);
                printf("%d x %d = %d\n", a, i, b);
            }
            system("PAUSE");
            break;
            }
        case 5:
            {
            break;
            }
        default:
            printf("Opcion no valida\n");
    }
    system("CLS");
    }
    while(op!=5);
}
