#include <iostream>
#include "BitString.h"
using namespace std;

int main() {
	String s1("Hello ");
	String s2("World");
	String s3;
	s3 = s1 + s2;

	cout << "String 3 result: " << endl;
	s3.Show();

	cout << "Length: " << s3.Lenght() << endl;
	cout << endl;

	BitString b1("1010");
	BitString b2("1111");
	BitString b3;
	b3 = b1 + b2;

	cout << "Before change: " << endl;
	b3.BitStringShow();
	b3.ChangeSign();

	cout << "After change: " << endl;
	b3.BitStringShow();
	cout << endl;

	if (b1 == b2) {
		cout << "b1 == b2" << endl;
	}
	else {
		cout << "b1 != b2" << endl;
	}
}