#include<stdio.h>
#include<pthread.h>
#include<unistd.h>

//thread function
 void* print_message(void *arg)
{
	for(int i=0;i<=10;i++)
	{
		printf("in thread function\n");
		sleep(1);
	}
}

int main()
{
	//create a thread variable
	pthread_t thread1;

	//setting thread attribute to detach state
	pthread_attr_t attr;

	//intialize the thread attribute
	pthread_attr_init(&attr);

	//set the detach state 
	pthread_attr_setdetachstate(&attr,PTHREAD_CREATE_DETACHED);

	//using pthread_create() function we can create a new thread
	pthread_create(&thread1,&attr,print_message,NULL);
        
	sleep(15);
	//using pthread_join() we can wait for the thread to complete it's executions
	pthread_join(thread1,NULL);

	printf("in main thread\n");

	return 0;
}
