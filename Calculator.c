#include <stdio.h>
#include <stdbool.h>

int main()
{
	float hasil, a;
	char opt;
	scanf("%f", &hasil);
	while(true)
	{
		scanf("%c", &opt);
		if(opt=='#')
		{
			break;
		}
		scanf("%f", &a);
		switch(opt)
		{
			case '+': printf("= %f", hasil+a);
			case '-': printf("= %f", hasil-a);
			case '*': printf("= %f", hasil*a);
			case '/': 
				if(a==0)
				{
					printf("divided by zero detected");
				}
				else
				{
					printf("= %f", hasil/a);
				}
			case '%': 
				if(a==0)
				{
					printf("divided by zero detected");
				}
				else
				{
					printf("= %d", (int)hasil%(int)a);
				}
		}
	}
	return 0;
}
