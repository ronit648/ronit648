/*
 * This program will help you to understand 
 * how to pass arguments to the thread function
 */

#include<stdio.h>
#include<pthread.h>

typedef struct
{
	int data1;
	int data2;
}st_arg;

void* multiply(void *data)
{
	st_arg *obj = (st_arg*)data;
	printf("multiply: %d\n",(obj->data1) * (obj->data2));

	return NULL;
}

int main()
{
	//craete a thread variable
	pthread_t tid1;

	st_arg obj;

	obj.data1 = 10;
	obj.data2 = 20;

	//craete a thread
	pthread_create(&tid1,NULL,multiply,(void*)&obj);

	//wait for thread to complete execute
	pthread_join(tid1,NULL);

	return 0;
}
