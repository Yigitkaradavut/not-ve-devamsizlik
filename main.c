#include <stdio.h>

int main()
{
    int devamizlik,not;
   
       for ( int i = 0; i <=5 ; i++)
       {
           printf("devamizlik sayinizi girin: ");
           scanf("%d",&devamizlik);
            if(devamizlik>=5)
            {
                 printf("sinifta kaldinz"); 
                 printf("\n");          
            }else if (devamizlik<5)
            {
                printf("notunuzu girin: ");
                scanf("%d",&not); 
                printf("\n");
                if (not>=85)
                {
                    printf("notunuz = A");

             }   if (not>=75 && not<= 85)
                {
                  printf("notunuz = B");
                
             }  if (not>=65 && not<= 75)
                {
                  printf("notunuz = C");
                
             }  if (not>=50 && not<= 65)
                {
                  printf("notunuz = D");
                
              }  if (not<50)
                {
                  printf("notunuz = F");
                
              }
            } 
            
          printf("\n");   
        } 
       
       
    return 0;
}
