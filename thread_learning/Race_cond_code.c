/*
 * This Program will help you to understand about
 * Race Condition
 */

#include<stdio.h>
#include<pthread.h>

//creating a global variable
int counter; // shared resource

//thread function

void* thread_fun(void *data)
{
	while(1)
	{
		counter=0;
		counter+=5;
		counter+=10;
		printf("%d\n",counter);
	}

	return NULL;
}

int main()
{

	//create two thread variable
	pthread_t Thread1,Thread2;

	//creating thread
	pthread_create(&Thread1,NULL,thread_fun,NULL);
	pthread_create(&Thread2,NULL,thread_fun,NULL);

	//waiting for threads to complete executions
	pthread_join(Thread1,NULL);
	pthread_join(Thread2,NULL);

	return 0;
}
