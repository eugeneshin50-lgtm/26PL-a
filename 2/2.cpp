#define <stdio.h>


int max_num(int a[], int n)
{
	int m = a[0];
	int i;
	for (i = 1; i <n ; i++)
	{
		if (a[i] > m) m = a[i];
		return m;
	}
}
int main()
{
	int aa[10] = { 5,77,15,26,74,1 };
	int m = max_num(aa, 10);
	printf("%d", m);
	return 0;

}