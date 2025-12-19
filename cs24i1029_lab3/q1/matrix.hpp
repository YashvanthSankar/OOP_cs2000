#ifndef MATRIX_H
#define MATRIX_H

class matrix{
	private:
		float a[3][3];
	public:
		matrix();
		void read();
		matrix add(matrix m);
		matrix subtract(matrix m);
		matrix multiply(matrix m);
		matrix transpose();
		matrix inverse();
		float determinant();
		void display();
};

#endif
