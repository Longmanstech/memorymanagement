#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a[]={5,3,2,7,9,6,0,1,8,4};
    int length=10;
    for(int i=0;i<length-1;i++){
        int min_pos=1;
        for(int j=i+1;j<length;j++){
            if (a[j]<a[min_pos]){
                min_pos=j;

            }
        }
        if (min_pos != i){
            int temp=a[i];
            a[i]=a[min_pos];
            a[min_pos]=temp;

        }
    }
    for(int i=0;i<length-1;i++){
        printf("a[%d] = %d\n",i,i);
    }
}
