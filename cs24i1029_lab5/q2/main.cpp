#include "object.hpp"

int main()
{
	Object obj1, obj2;

	cout << "Object 1 increments:" << endl;
	obj1.increment();
	obj1.display();

	cout << "\nObject 2 increments:" << endl;
	obj2.increment();
	obj2.display();

	cout << "\nObject 1 increments again:" << endl;
	obj1.increment();
	obj1.display();

	Object::showStatic();

	// Demonstrate register (though modern compilers ignore it)
	register int regVar = 5;
	cout << "\nRegister variable (scope inside main): " << regVar << endl;

	return 0;
}
