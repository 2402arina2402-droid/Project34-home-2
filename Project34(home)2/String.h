#pragma once
#include <iostream>
#include <string>
using namespace std;

class String {
protected:
	string str;
public:
	String() {
		str = "";
	}
	String(string str) {
		this->str = str;
	}
	String(const String& other) {
		str = other.str;
	}
	void operator=(const String& other) {
		str = other.str;
	}
	int Lenght() {
		return str.length();
	}
	void Clear() {
		str = "";
	}
	~String() {

	}
	String operator+(const String& other) {
		String temp;
		temp.str = str + other.str;
		return temp;
	}
	void operator+=(const String& other) {
		str += other.str;
	}
	bool operator==(const String& other) {
		return str == other.str;
	}
	bool operator!=(const String& other) {
		return str != other.str;
	}
	void Show() {
		cout << str << endl;
	}
};