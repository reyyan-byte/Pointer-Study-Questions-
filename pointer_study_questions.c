#include <stdio.h>
#include <stdlib.h>
/*****************Soru-0********************
int main()
{
    int N;
    printf("N degeri giriniz: ");
    scanf("%d",&N);
    
    int dizi[N];
    int *ptr;
    ptr = dizi;
    for(int i=0; i<N; i++){
        printf("\n bir sayi degeri giriniz: ");
        scanf("%d", ptr);
        ptr++;
    }
    
    for(int i=0; i<N; i++){
        printf("\n - (%d) -",dizi[i]);
    }
    return 0;
}
*****************Soru-0*********************/
/*****************Soru-1********************
int main()
{
    int N;
    printf("Please, enter N value: ");
    scanf("%d",&N);
    
    int array[N];
    int *ptr;
    ptr = array;
    
    int positive[N];
    int negative[N];
    int number_Of_P=0;
    int number_Of_N=0;
    
    int *ptrP;
    int *ptrN;
    
    ptrP = positive;
    ptrN =  negative;
    
    for(int i=0; i<N; i++){
        printf("\nPlease, enter a value: ");
        scanf("%d", ptr);
        
        if(*ptr>0){
            *ptrP = *ptr;
            ptrP++;
            number_Of_P++;
        }
        
        else if(*ptr<0){
            *ptrN = *ptr;
            ptrN++;
            number_Of_N++;
        }
        ptr++;
    }
    printf("\n");
    for(int i=0; i<N; i++){
        printf("- (%d)",array[i]);
    }
    printf("\n");   
    for(int i=0; i<number_Of_P; i++){
        printf("- (%d)",positive[i]);
    }
    
    printf("\n");
    for(int i=0; i<number_Of_N; i++){
        printf("- (%d)",negative[i]);
    }
    
    return 0;
}
*****************Soru-1*********************/
/*****************Soru-2********************
int main()
{
    int N = 0;
    int array[15];
    int *ptr;
    int *ptr2;
    ptr2 = array;
    
    while(*ptr != -1){
       printf("\nPlease, enter a value: ");
        scanf("%d", ptr);
        if(*ptr >0){
            *ptr2 = *ptr; // bir adresteki deðeri diðer adresteki deðere atýyoruz
             ptr2++;
             N++;
        }
    }
    
    for(int i=0; i<N; i++){
        printf(" %d ",array[i]);
    }
    
    return 0;
}
*****************Soru-2*********************/
/*****************Soru-3********************
int main()
{
    int *ptr;
    int array[5];
    ptr= array;
    int num = 10;
    int counter = 0;
    while(counter<5){
        if(num >10 && num%3 == 0 & num%2==1){
            counter++;
            *ptr = num;
            ptr++;
        }
        num++;
    }
    
    for(int i=4; i>=0; i--){
        printf("%d ",array[i]);
    }
    
    return 0;
}
*****************Soru-3*********************/
/*****************Soru-4********************
int main()
{
    int *ptr;
    int array[10];
    ptr= &array[9];  // dizinin son elemanýnýn adresini tutuyoruz
    int num = 100;
    int counter = 0;
    while(counter<10){
        if(num <100 && num%3 != 0 & num%2==0){
            counter++;
            *ptr = num;     // adresi deðil adrestedi deðeri dolduruyoruz
            ptr--;          // bir önceki adrese gidiyoruz
        }
        num--;
    }
    
    for(int i=0; i<10; i++){
        printf("%d ",array[i]);
    }
    
    return 0;
}
*****************Soru-4*********************/
/*****************Soru-5********************
int main()
{
    int numbers[] = { 10,15,20,33,22,11,9,8,48,47,12,25,12,21};

    int *ptr;
    ptr= numbers;
    
    int wanted;
    int flag = 0;
    printf("Please, enter a value: ");
    scanf("%d", &wanted);
    
    for(int i=0; i<15; i++){
        if(*ptr == wanted){
            printf("\n%d",i);
            flag =1;
        }
        ptr++;
    }
    
    if(flag==0){
        printf("\n not found");
    }
    
    return 0;
}
*********************Soru-5*********************/
/********************Soru-6********************
int main()
{
    int numbers[] = {20,60,45,42,23,24,26,125,66,55,145,50,30,40};
    
    int size = sizeof(numbers)/sizeof(int);
    int counter =0;
    int *ptr;
    ptr= numbers;
    int found =0;
    int flag = 0;
    
    while(counter != size-1){
        if(*ptr%2==0){
            if(*(ptr+1) %2 == 0){
              found++;  
            }
        }
        ptr++;
        counter++;
    }
    printf("\n%d", found);
    return 0;
}
********************Soru-6*********************/
/********************Soru-7********************
int main()
{
    int numbers[] = {20,60,45,42,23,24,26,125,66,55,145,50,30,40};
    
    int size = sizeof(numbers)/sizeof(int);
    int counter =0;
    int *ptr;
    ptr= numbers;
    
    while(counter != size){
        if(*ptr%2==0){
           (*ptr)++; 
        }
        ptr++;
        counter++;
    }
    
    for(int i=0; i<size; i++){
        printf("%d ",numbers[i]);
    }
    return 0;
}
********************Soru-7*********************/
/********************Soru-8********************
int main(){
    
    int numbers[] = {20,60,45,42,23,24,26,125,66,55,145,50,30,40};
    int size = sizeof(numbers)/sizeof(int);
    
    int sum =0;
    
    int *ptr;
    ptr= &numbers[1];
    
    int counter =0;
    while(counter < size){
        sum += *ptr;
        ptr += 2;
        counter+=2;
    }
    
    sum /= (size/2);
    counter =1;
    ptr= &numbers[1];
    while(counter < size){
        if(*ptr > sum){
            printf("\t%d", *ptr);
        }
        ptr += 2;
        counter+=2;
    }
    return 0;
}
********************Soru-8*********************/
/********************Soru-9********************
int main()
{
    int numbers[] =  { 1, 6, 5, 2, 1, 4, 2};
    
    int size = sizeof(numbers)/sizeof(int);
    int counter =0;
    int *ptr;
    
    
    while(1){
        int isOver=1;
        ptr= numbers;
        
        int num;
        
        for(int i=0; i<size; i++){
            if(*ptr != -1){
                isOver=0;
                break;
            }
            ptr++;
        }
        
        printf("\nPlease enter a value: ");
        scanf("%d",&num);
        
        if(isOver==1){
            printf("%d", counter);
            break;
        }
        
        ptr= numbers;
        int flag=0;
        for(int i=0; i<size; i++){
            if(*ptr == num){
               *ptr = -1;
               flag=1;
            }
            ptr++;
        }
        
        if(flag==1){
           counter++; 
        }
    }
    return 0;
}
********************Soru-9*********************/
/********************Soru-10********************
int main(){
    int *ptr;
    int matris[10][10];
    
    ptr = &matris[9][9];
    int num=7;
    
    int counter=0;
    while(counter <100){
        if(num%7==0){
            *ptr = num;
            counter++;
            ptr--;
        }
        num++;
    }
    
    for(int i=0; i<10; i++){
        for(int j=0; j<10; j++){
            printf("\t%d", matris[i][j]);
        }
        printf("\n");
    }
    return 0;
}
********************Soru-10*********************/
