#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <sys/syscall.h>


// Normally this macro should be in C standard library implementation
#define SYS_gamble 472

int main()
{
	unsigned long mcycle = 0;
	long res = syscall(SYS_gamble, &mcycle);
	printf("Syscall result: %ld\n"
	       "Got mcycle=%lu from M-mode\n",
	       res, mcycle);

	if (!res) {
		printf("Access granted!\n");
		printf("Contents of /etc/shadow:\n");
		system("cat /etc/shadow");
	} else {
		printf("Access denied!\n");
	}


	return 0;
}
