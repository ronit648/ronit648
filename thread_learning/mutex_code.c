#include<stdio.h>
#include<pthread.h>

int counter;

pthread_mutex_t lock;

void* fun(void *arg)
{

	for(int i=0;i<5;i++)
	{
		pthread_mutex_lock(&lock);
		counter = 0;
		counter += 5;
		counter += 10;
		printf("%lu : %d\n",pthread_self(),counter);
		pthread_mutex_unlock(&lock);
	}

	return NULL;

}

int main()
{
	//craeetinng thread object
	pthread_t thread1,thread2;

	//initalize the mutex
	pthread_mutex_init(&lock,NULL);

	//create thread
	pthread_create(&thread1,NULL,fun,NULL);
	pthread_create(&thread2,NULL,fun,NULL);

	//wait for the thread to complete exceutions
	pthread_join(thread1,NULL);
	pthread_join(thread2,NULL);

	//disptroy the mutex variable
	pthread_mutex_destroy(&lock);

	return 0;
}
