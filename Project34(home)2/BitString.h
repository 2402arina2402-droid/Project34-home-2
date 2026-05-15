#pragma once
#include <iostream>
#include <string>
#include "String.h"
using namespace std;

class BitString : public String {
public:
	BitString() : String() {
	}
	BitString(string str) {
		bool ok = true;

		for (int i = 0; i < str.length(); i++) {
			if (str[i] != '0' && str[i] != '1') {
				ok = false;
				break;
			}
		}
		if (ok == true) {
			this->str = str;
		}
		else {
			this->str = "";
		}
	}
	BitString(const BitString& other) {
		str = other.str;
	}
	void operator=(const BitString& other) {
		str = other.str;
	}
	~BitString() {

	}
	void ChangeSign() {
		for (int i = 0;str.length(); i++) {
			if (str[i] == '0') {
				str[i] = '1';
			}
			else {
				str[i] = '0';
			}
		}
	}
	BitString operator+(const BitString& other) {
		BitString temp;
		temp.str = str + other.str;
		return temp;
	}
	void operator+=(const BitString& other) {
		str += other.str;
	}
	bool operator==(const BitString& other) {
		return str == other.str;
	}
	bool operator!=(const BitString& other) {
		return str != other.str;
	}
	void BitStringShow() {
		cout << "BitString: " << str << endl;
	}
};