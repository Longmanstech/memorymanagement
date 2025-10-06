#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
//pthread_create create a thread
void *computation(void *add){
long *add_num  = (long*) (add);
printf("add: %ld\n",*add_num);

return  NULL;
}

int main()
{
    pthread_t thread1;
    long value=1;
    //pthread_create(&thread1,NULL,computation,NULL);
    pthread_create(&thread1,NULL,computation,(void*) &value);
    pthread_join(thread1,NULL);
    return 0;
}
