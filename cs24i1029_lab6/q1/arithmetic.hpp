#ifndef ARITHMETIC_HPP
#define ARITHMETIC_HPP

class Arithmetic{
	float x;
	public:
		Arithmetic(float x=0);
		float operator+(Arithmetic a);
		float operator-(Arithmetic a);
		float operator*(Arithmetic a);
		float operator/(Arithmetic a);
		void display();
};

#endif
