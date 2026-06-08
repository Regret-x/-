#define  _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <shlwapi.h>

char* isr_strcpy(char* str, const char* str1)
{
	char* dest = str;
	while (*str1 != '\0')
	{
		*str = *str1;
		str++;
		str1++;
	}
	return dest;
}

int main()
{
	char arr[20] = { 0 };
	//scanf("%s",arr);

	printf("%s",isr_strcpy(arr, "123456"));

	return 0;
}