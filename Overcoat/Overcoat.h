#pragma once
#include <iostream>

class Overcoat
{
	char type[40];
	float price;

public:
	Overcoat();
	Overcoat(const char* t, float p);
	~Overcoat();

	void setType(const char* t);
	void setPrice(float p);

	const char* getType();
	float getPrice();

	bool operator==(const  Overcoat& o1) const;
	Overcoat operator=(const  Overcoat& o1);
	bool operator>(const  Overcoat& o1);

	void show() const;
};

