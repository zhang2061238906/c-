//#include <stdio.h>
//int main()
//{
//	int sum=0, i = 0;
//	scanf_s("%d",&i);
//	do
//	{
//		sum++;
//		i = i / 10;
//	} while (i);
//	printf_s("%d ", sum);
//	return 0;
//}
/*生成100-200之间的素数*/
//#include <stdio.h>
//int main()
//{
//	int i = 0;
//
//	for (i = 101; i <= 200; i += 2)
//	{
//		int flag = 1;//假设i是素数
//		//每次循环产生一个i
//		//判断i是否是素数
//		//使用循环产生2~i-1之间的数字
//		int j = 0;
//		for (j = 2; j <= i - 1; j++)
//		{
//			if (i % j == 0)
//			{
//				flag = 0;//i不是素数
//				break;
//			}
//		}
//		if (flag == 1)
//		{
//			printf_s(" %d ", i);
//		}
//	}
//
//	return 0;
//}
/*打印1-100之间3的倍数*/
//#include <stdio.h>
//int main()
//{
//	int a=0;
//	for (a = 1; a < 100; a += 3)
//	{
//		printf(" %d", a);
//	}
//	return 0;
//}

/*输入a b c,按从大到小的顺序排列*/
//#include <stdio.h>
//int main()
//{
//	int a, b, c;
//	scanf_s("%d %d %d", &a, &b, &c);
//	if (a > b)
//	{
//		if (a > c)
//		{
//			if (b > c)
//				printf("%d %d %d", a, b, c);
//			else
//				printf("%d %d %d", a, c, b);
//		}
//		else
//		{//a>b,c>a
//			if(b>a)
//				printf("%d %d %d", c, b, a);
//			else
//				printf("%d %d %d", c, a, b);
//		}
//	}
//	else//a<b
//	{
//		if (b > c)
//		{
//			if(a>c)
//				printf("%d %d %d", b, a, c);
//			else
//				printf("%d %d %d", b, c, a);
//		}
//		else//c>b b>a
//		{
//			if(a>b)
//				printf("%d %d %d", c, a, b);
//			else
//				printf("%d %d %d", c, b, a);
//		} 
//	}
//	return 0;
//}
/*判断三角形的类型*/
//#include <stdio.h>
//int main()
//{
//    int a = 0, b = 0, c = 0;
//    scanf_s("%d %d %d", &a, &b, &c);
//    if (a == b && a == c && b == c)
//    {
//        printf("Equilateral triangle");
//    }
//    else
//    {
//        if (a == b || a == c || b == c)
//            printf("Isosceles triangle!");
//        else if (a + b > c || a + c > b || b + c > a)
//        {
//            printf("Ordinary triangle!");
//        }
//        else {
//            printf("Not a triangle!");;
//        }
//    }
//    return 0;
//}

/*输出99乘法表*/
//#include <stdio.h>
//int main()
//{
//	int i = 1;
//	for (i = 1; i <= 9; i++)
//	{
//		int j = 1;
//		for (j = 1; j <= i; j++)
//		{
//			printf(" %d*%d=%d", j,i,i * j);
//		}
//		printf("\n");//换行，
//	}
//	return 0;
//}

/*分数求和*/
#include <stdio.h>
int main()
{
	int flag = 1;
	double sum = 0;
	for (int i = 1; i <= 100; i++)
	{
		sum = sum + 1.0 / i * flag;
		flag = -flag;
	}
	  printf("%lf", sum);
	return 0;
}