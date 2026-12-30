#include <iostream>
#include <string>
using namespace std;

float toCelcius(double nilai, int satuan)
{
    float formula;
    switch (satuan)
{
    case 1: // Farenheit
    formula = (nilai - 32) * 5/9;
    break;

    case 2: // Reamur
    formula = nilai * 5/4;
    break;

    case 3: // Kelvin
    formula = nilai - 273.15;
    break;

    default: 
    cout << "Invalid Input";
    break;
}
return formula;
}

float fromCelcius(double nilai, int satuan)
{
    float formula;
    switch (satuan)
    {
    case 1: //farenheit
    formula = nilai * 9/5 + 32;
    break;

    case 2: // reamur
    formula = nilai * 4/5;
    break;

    case 3:// kelvin
    formula = nilai + 273.15;
    break;

    default:
    cout << "Invalid Input";
    break;

}
return formula;
}

float adcToVoltage(int choice, int raw_value)
{
    float formulaArduinoUno =  raw_value / 1023 * 5;
    float formulaESP32 = raw_value / 4095 * 3.3;

    if (choice == 1)
    {
        cout << "The Result Is: "<<formulaArduinoUno;
    }

    if (choice == 2)
    {
        cout << "The Result Is: " << formulaESP32;
    }

}   

int main(){

cout << "=== Converter ===\n";
cout << " ";
cout << "1. Heat Unit \n" ;
cout << "2. ADC Reading to Voltage \n" ;


int pilihan;
cout << "Choose: ";
cin >> pilihan;

switch (pilihan){
    case 1: 
    {
    int pilihan_dua;
    cout << "Choose a unit \n";
    cout << "1. Into Celcius \n";
    cout << "2. From Celcius \n";
    cout << "Choose: ";
    cin >> pilihan_dua;
    
    switch(pilihan_dua)
    {
        case 1:{
         double nilai;
         int satuan;
         cout << "choose 1 for farenheit \n";
         cout << "choose 2 for reamur \n";
         cout << "choose 3 for kelvin \n";
         cout << "Choose: ";
         cin >> satuan;

         cout << "Input the value: ";
         cin >> nilai;

         float hasil = toCelcius(nilai, satuan);
         cout << "Value: " <<hasil << "\n";         
         break;
        }    

        case 2:{
         double nilai;
         int satuan;
         cout << "choose 1 for farenheit \n";
         cout << "choose 2 for reamur \n";
         cout << "choose 3 for kelvin \n";
         cout << "Choose: ";
         cin >> satuan;

         cout << "Input the value: ";
         cin >> nilai;
         
         float hasil = fromCelcius(nilai, satuan);
         cout << "Value: " <<hasil << "\n";
         break;
        }
    }

}

    break;

    case 2: 
    {
        int pilihan_dua;
        float raw_value;
        cout << "Choose a board \n";
        cout << "1. Arduino Uno \n";
        cout << "2. ESP32 \n";
        cout << "Choose: ";
        cin >> pilihan_dua;
        cout << "Input raw value: ";
        cin >> raw_value;
        adcToVoltage(pilihan_dua, raw_value);
    }

    default:
    cout << "Not an option";

}
}