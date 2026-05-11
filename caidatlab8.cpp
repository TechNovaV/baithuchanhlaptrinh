#include "thuvienlab8.h"

int nhap(int& n) {
	for ( ; ; )
	{
		cout << "nhap ";
		cin >> n;
		if (n >= 0 && n <= 100)break;
	}
	return n;
}

void nhapmatran(int a[][10], int n, int m) {
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < m; j++) 
		{
			cout << a[i][j] << " "; 
		}
		
	}

}

void xuatmatran(int a[][10], int n, int m) {
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < m; j++)
		{
			cout << a[i][j] << " ";
		}
		cout << endl;
	}
}
void lietke(int a[][10], int n, int m) {
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < m; j++)
		{
			if (a[i][j] % 2 == 0) {
				cout << a[i][j] << endl ;
			}
		}
	}
}

void lietkebanam(int a[][10], int n, int m) {
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < m; j++)
		{
			if (a[i][j] % 3 == 0  && a[i][j] % 5 == 0) {
				cout << a[i][j] << endl;
			}
		}
	}
}

int max(int a[][10], int n, int m){
	int max = 0;
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < m; j++)
		{
			if (a[i][j] > max) {
				max = a[i][j];
			}
		}
	}
	return max;
}