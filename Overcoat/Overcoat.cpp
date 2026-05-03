#include "Overcoat.h"

Overcoat::Overcoat() : Overcoat{ "-",0 } {};
Overcoat::Overcoat(const char* t, float p) : price{ p } {
	strcpy_s(type, 40, t);
};

Overcoat::~Overcoat() {

}

void Overcoat::setType(const char* t) {
	strcpy_s(type, 40, t);
}
void Overcoat::setPrice(float p) {
	price = p;
}

const char* Overcoat::getType() {
	return type;
}
float Overcoat::getPrice() {
	return price;
}

bool Overcoat::operator==(const Overcoat& o1) const {
	return strcmp(this->type, o1.type)==0;
}
Overcoat Overcoat::operator=(const  Overcoat& o1) {
	strcpy_s(this->type, 40, o1.type);
	this->price = o1.price;
	return *this;
}
bool Overcoat::operator>(const Overcoat& o1) {
	return this->price > o1.price;
}

void Overcoat::show() const {
	std::cout << "Type: " << this->type<<std::endl;
	std::cout<<"Price: " << this->price << std::endl;
}
