#include<iostream>
#include "IntArray.h"
using namespace std;
void Length(int* Array, int size)
{
	int A;
	for (int i = 0; i < size; i++)
	{
		cout << i + 1 << "번째 배열에 넣어줄 값 입력:";
		cin >> A;
		Array[i] = A;
		cout << Array[i] << endl;
	}
}