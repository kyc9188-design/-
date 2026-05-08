#include <stdio.h>

typedef struct {
    double real;
    double imag;
} Complex;

void reset_complex(Complex C){
    C.real = C.imag = 0.0;
}
void print_complex(Complex c){
    printf("%4.1f + %4.1fi\n",c.real,c.imag);
}
Complex add_complex(Complex a,Complex b){
    Complex result;
    result.real = a.real + b.real;
    result.imag = a.imag + b.imag;
    return result;
}

Complex sub_complex(Complex a,Complex b){
    Complex result;
    result.real = a.real - b.real;
    result.imag = a.imag - b.imag;
    return result;
}

Complex mul_complex(Complex a, Complex b){
    Complex result;
    result.real = a.real * b.real - a.imag * b.imag;
    result.imag = a.real * b.imag - a.imag * b.real;
    return result;
}

Complex conjugate_complex(Complex a){
    Complex result;
    result.real = a.real;
    result.imag = -a.imag;
    return result;
}

int main(void){
    Complex a = {3.0,2,0};
    Complex b = {1.0,4.0};

    Complex sum = add_complex(a, b);
    Complex diff = sub_complex(a, b);
    Complex prod = mul_complex(a, b);
    Complex conj = conjugate_complex(a);

    printf("a = ");
    print_complex(a);

    pritnf("b = ");
    print_complex(b);

    printf("a + b = ");
    print_complex(sum);
 
    printf("a - b = ");
    print_complex(diff);

    printf("a * b = ");
    print_complex(prod);

    printf("conjugate of a = ");
    print_complex(conj);

    return 0;
}