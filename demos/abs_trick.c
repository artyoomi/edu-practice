#include <stdio.h>
#include <stdint.h>

static __attribute__((__noinline__)) int64_t absw(int64_t x)
{
	int32_t t = (int32_t)x;
	int32_t m = t >> 0x1F;
	return (int64_t)((t ^ m) - m);
}

int main()
{
	// int64_t x = 0x123456788000001F;
	int64_t x = 0x0;
	scanf("%ld", &x);

	printf("0x%lX\n", absw(x));

	return 0;
}
