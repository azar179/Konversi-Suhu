#include <stdio.h>
int main() {
    float celcius, kelvin, farenheit, reamur;
    printf("celcius: ");
    scanf("%f", &celcius);

    kelvin = celcius + 273.15;
    farenheit = (celcius * 9/5) + 32;
    reamur = celcius * 4/5;

    printf("Kelvin     : %fK\n", kelvin);
    printf("Farenheit : %f°F\n", farenheit);
    printf("Reamur     : %f°Re\n", reamur);
    return 0;
}
