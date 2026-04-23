#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>
#include<signal.h>
void sig_handler(int signum){
	printf("catch_signal\n");
}
int main(){
	//char val;
	signal(SIGUSR1, sig_handler);
	while(1) {
		printf("z\n");
		sleep(1);
	}
	/*
	val = signal(SIGUSR1, sig_handler);
	if(val == -1){}
	have agun fun the teacher
	*/
}
