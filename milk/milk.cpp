/*#include <iostream>

int main() {
	setlocale(LC_ALL, "RU");

	int a, b;
	std::cout << "Введите переменную a:";
	std::cin >> a;

	std::cout << "Введите переменную b:";
	std::cin >> b;

	std::cout << "A:" << a << " B:" << b;
	return 0;
	*/

	/*unsigned short num1 = 9; //2 byte
	int num2 = 2345; //4 byte
	long num3 = 1234567; //8 byte

	float num4 = 5.2999388f;
	double num5 = 39298276.23456789f;
	char s = '&';
	bool isHaappy = true;
	


}*/

//#include <iostream>

/*int main() {
	setlocale(LC_ALL, "RU");
	
	int num;
	std::cout << "Введите число:\n";
	std::cin >> num;
	if (num != 3 and num!=6)
		std::cout << "Это число != 3";
	else if (num == 6)
		std::cout << "Это число 6";
	else {
		std::cout << "Это число = 3\n";
		std::cout << "lalalalla";
	}
	
	return 0;
}
*/

/*int main() {
	using namespace std;
	int num;
	cin >> num;
	switch (num) {
	case(5): 
		cout << "num is 5";
		break;
	case(9):
		cout << "num is 9";
		break;
	default:
		cout << "slsllsk";
	}
	
	return 0;
}
*/
/*using namespace std;
int main() {
	setlocale(LC_ALL, "RU");
	float num = 29.999;
	int num1 = (int)num;
	cout << num1;

	return 0;
}*/

/*#include <iostream>
using namespace std;
int main() {
	int a, b, c;
	scanf_s("%i%i%i", &a, &b, &c);
	printf("%2i %5i %20i\n", a, b, c);
	return 0;
}
*/


/*#include <iostream>
using namespace std;

int main() {
	setlocale(LC_ALL, "RU");
	//Цикл for
	for (int i = 40; i >= 10; i -= 3) {
		cout << "EL:" << i << endl;
	}
	//Цикл while
	int j = 100;
	while (j > 20) {
		cout << "EL2:" << j << endl;
		j /= 2;

	//Цикл do while
		int k = 100;
		do {
			cout << "EL3:" << k << endl;
			k -= 10;
		} while (k < 10);

	}
	return 0;
}
*/



/*#include <iostream>
using namespace std;

int main() {
	setlocale(LC_ALL, "RU");

	//операторы в циклах
	for (int i = 1; i < 15; i++) {
		if (i == 10)
			break;
		if (i % 2 == 0)
			continue;
		cout << "EL:" << i << endl;
	}

	return 0;
}*/

//Массивы 

/*#include <iostream>
using namespace std;
int main() {
	setlocale(LC_ALL, "RU");
	int nums[3];
	nums[0] = 78;
	nums[1] = 79;
	nums[2] = 80;
	nums[2]++;
	//cout << nums[2] << endl;

	float nums2[3] = { 3, 9.0008, 34.45678 };
	
	for (int i = 0; i < 3; i++) {
		cout << "EL" << i << ":" << nums2[i] << endl;
	}

	return 0;
}
*/
















//var22
//1
/*#include <iostream>
using namespace std;
int main() {
	setlocale(LC_ALL, "RU");
	bool f;
	double x, y;
	printf("Введите координаты точки\n");
	scanf_s("%lf", &x);
	scanf_s("%lf", &y);
	bool v_kvadrate = x >= 0 && x <= 1 && y >= 0 && y <= 1;
	bool v_kruge = (x - 3) * (x - 3) + (y - 2) * (y - 2) <= 1;
	f = v_kvadrate || v_kruge;
	printf("%i\n", f);
	return 0;
}
*/


//2
/*#include <iostream>
using namespace std;
int main() {
	setlocale(LC_ALL, "RU");
	double x, y;
	printf("Введите координаты точки:\n");
	scanf_s("%lf", &x);
	scanf_s("%lf", &y);
	if (x == 0 && y == 0)
		printf("Точка в начале координат\n");
	else if (x == 0 && y != 0) {
		if (y > 0)
			printf("Точка на положительной полуоси у\n");
		else
			printf("Точка на отрицательной полуоси у\n");
	}
	else if (y == 0 && x != 0) {
		if (x > 0)
			printf("Точка на положительной полуоси х\n");
		else
			printf("Точка на отрицательной полуоси х\n");
	}
	else if (x > 0 && y > 0) {
		printf("Точка в 1 координатном угле\n");
	}
	else if (x < 0 && y > 0) {
		printf("Точка во 2 координатном угле\n");
	}
	else if (x < 0 && y < 0) {
		printf("Точка в 3 координатном угле\n");
	}
	else if (x > 0 && y < 0) {
		printf("Точка в 4 координатном угле\n");
	}

	return 0;
}
*/


//4-5
//v22
#include <iostream>
#include <math.h>
using namespace std;
//a
//void main() {
//	setlocale(LC_ALL, "RU");
//	double pi = 3.14159;
//	double s = 0;
//	double a;
//	printf("Таблица трассировки\nn\ta\ts\n");
//	for (int n = 1; n <= 24; n++)
//	{
//		a = sin(pi / 2 + pi * n) / (n * pow(n, 0.5));
//		s = s + a;
//		printf("%i\t%f\t%f\n", n, a, s);
//	}
//	printf("s = %lf", s);
//}



//b
//void main()
//{
//	setlocale(LC_ALL, "RU");
//	double max, u;
//	int i, nummax;
//	nummax = 1;
//	max = 5 * sin(pow(0.2, 0.5));
//	for (i = 2; i <= 25; i++){
//		u = 5 * sin(pow(0.2*i, 0.5));
//		if (u > max) {
//			max = u;
//			nummax = i;
//		}
//	}
//	printf("Max u= %f\nNum of max=%i\n", max, nummax);
//}



//c
//#include "time.h"
//void main()
//{
//	setlocale(LC_ALL, "Ru");
//	clock_t start, end;
//	double s, a, x, z;
//	int i = 0;
//	printf("Введите x=");
//	scanf_s("%lf", &x);
//	s = 0;
//	z = 1;
//	a = z * pow(x, 2 * i + 1) / 2.0;
//	start = clock();
//	printf("i\ta\ts\n");
//	while (abs(a) > 1e-20) {
//		s += a;
//		i += 1;
//		z = -z;
//		double f = 1;
//		for (int j = 2; j <=  i + 2; j++) f *= j;
//		a = (z * pow(x, 2 * i + 1)) / ((2.0 * i + 1) * f);
//		printf("%i\t%.20f\t%.20f\n", i, a, s);
//	}
//	end = clock();
//	z = ((double)end - start) / CLOCKS_PER_SEC;
//	cout << z << "\n";
//	printf("Sum= %f\nTime = %.5f ms", s, z);
//}


//void main()
//{
//	setlocale(LC_ALL, "Ru");
//	double s, a, x, z;
//	int i;
//	printf("Введите x=");
//	scanf_s("%lf", &x);
//	clock_t start, end;
//	s = 0;
//	a = x / 2.0;
//	i = 0;
//	start = clock();
//	printf("i\ta\ts\n");
//	while (fabs(a) > 1e-20) {
//		s += a;
//		i += 1;
//		a = a * (-x * x * (2 * i - 1) / ((2 * i + 1) * (i + 2)));
//		printf("%i\t%.20f\t%.20f\n", i, a, s);
//	}
//	end = clock();
//	z = ((double)end - start) / CLOCKS_PER_SEC;
//	std::cout << z << "\n";
//	printf("Sum= %f\nTime = %.5f ms", s, z);
//}


//d

//void main() {
//	double a0, a1, a2;
//	int n;
//	a0 = 0.0;
//	a1 = 0.1;
//	n = 1;
//	printf("i\ta2\ta1\ta0\n");
//		do {
//			n = n + 1;
//			a2 = (1.0 / (n - 1)) * tan(a1) - a0;
//			printf("%i\t%lf\t%lf\t%lf\n", n, a2, a1, a0);
//			a0 = a1;
//			a1 = a2;
//		} while (abs(a2) >= pow(10,-3));
//		printf("n= %i\n", n);
//}