#ifndef SHAPES_H
#define SHAPES_H

class circle{
	public:
		int r;
		float area(int r);
		float perimeter(int r);
};

class rectangle{
	public:
		int l,b;
		int area(int l, int b);
		int perimeter(int l, int b);
};

class square{
	public:
		int a;
		int area(int a);
		int perimeter(int a);
};

#endif
