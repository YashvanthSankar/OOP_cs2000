#include "object.hpp"

int Object::staticCount = 0;

Object::Object()
{
	normalCount = 0;
	mutableVar = 0;
}

void Object::increment()
{
	normalCount++;
	staticCount++;
	mutableVar++;
}

void Object::display() const
{
	cout << "Normal Count (per object): " << normalCount << endl;
	cout << "Static Count (shared): " << staticCount << endl;

	mutableVar++;
	cout << "Mutable Var (modified in const function): " << mutableVar << endl;
}

void Object::showStatic()
{
	cout << "Static Count (from static function): " << staticCount << endl;
}
