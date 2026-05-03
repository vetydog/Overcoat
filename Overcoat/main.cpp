#include "Overcoat.h"
using namespace std;

int main() {
	Overcoat o1{"jak",100};
	Overcoat o2{ "jak",200 };

	if (o1 == o2)
		cout << "true";
	else
		cout << "false";

	o1 = o2;
	o1.show();

	if (o1 > o2)
		cout << "true";
	else
		cout << "false";
}