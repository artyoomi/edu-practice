#include <stdio.h>
#include <string.h>

#define MAX_PASSWD_LEN 64
#define MAX_PASSWD_SIZE (MAX_PASSWD_LEN + 1)

#define STR_(x) #x
#define STR(x)  STR_(x)

static const char *expected_passwd = "canyoucrackme?";

int main()
{
	char passwd[MAX_PASSWD_SIZE] = "";
	if (scanf("%" STR(MAX_PASSWD_LEN) "s", passwd) != 1) return 1;

	if (strlen(passwd) != strlen(expected_passwd) ||
	    strncmp(passwd, expected_passwd, strlen(passwd))) {
		printf("Denied!\n");
		return 1;
	}

	printf("Here is you secret: SECRET\n");

	return 0;
}
