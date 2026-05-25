#ifndef COLOR_H
#define COLOR_H

#include "vec3.h"
#include "interval.h"

using color = vec3;

inline double linear_to_gamma(double linear_component) {
  if (linear_component > 0)
    return std::sqrt(linear_component);
    
  return 0;
  }


void write_color(std::ostream& out, const color& pixel_color) {
	auto r = pixel_color.x();
	auto g = pixel_color.y();
	auto b = pixel_color.z();
  
  //Aplicar gamma lineal para gamma2
  r = linear_to_gamma(r);
  g = linear_to_gamma(g);
  b = linear_to_gamma(b);
	
	//Convertir el valor 0 - 1 del pixel a byte 0 - 255. Como es int, trunca, por eso puede pasar de 255 pero el valor final es un byte.
	static const interval intensity(0.000, 0.999);
  int rbyte = (255.999 * intensity.clamp(r));
	int gbyte = (255.999 * intensity.clamp(g));
	int bbyte = (255.999 * intensity.clamp(b));
	
	//Imprimir pixeles
	out << rbyte << ' ' << gbyte << ' ' << bbyte << '\n';
	
	}

#endif
