#include "thuvienlab8.h"


int main() 
{
	int m,n;
	int a[10][10];
	cout << "cot ";
	nhap(n);
	cout << "hang ";
	nhap(m);
	cout << endl;
	nhapmatran(a, n, m);
	cout << endl;
	xuatmatran(a, n, m);
	cout << endl;
	lietke(a, n, m);
	cout << endl;
	lietkebanam(a, n, m);
	cout << endl;
	max(a, n, m);

	return 0;
}