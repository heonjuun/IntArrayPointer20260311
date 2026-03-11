#include<iostream>
#include "IntArray.h"
using namespace std;

int main()
{
	//선언
	int Size;
	cout << "배열 크기 입력:";
	cin >> Size;
	int* PointArray = new int[Size];

	//함수
	Length(PointArray, Size);

	//해제
	delete[] PointArray;
	PointArray = nullptr;

	return 0;
}