#ifndef COLOR_H
#define COLOR_H

#include "vec3.h"
#include <iostream>

using color = vec3;

void write_color(std::ostream& out, const color& pixel_color) {
	auto r = pixel_color.x();
	auto g = pixel_color.y();
	auto b = pixel_color.z();
	
	//Convertir el valor 0 - 1 del pixel a byte 0 - 255. Como es int, trunca, por eso puede pasar de 255 pero el valor final es un byte.
	int rbyte = (255.999 * r);
	int gbyte = (255.999 * g);
	int bbyte = (255.999 * b);
	
	//Imprimir pixeles
	out << rbyte << ' ' << gbyte << ' ' << bbyte << '\n';
	
	}

#endif
