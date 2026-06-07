#pragma once

#include <string>
#include <iostream>

class Weather
{
public:
    std::string city;
    double lon;
    double lat;
    double temperature;
    std::string weather;
    double windSpeed;
    int clouds;

    Weather(std::string city, double lon, double lat, double temperature,
        std::string weather, double windSpeed, int clouds)
        : city(city), lon(lon), lat(lat), temperature(temperature),
        weather(weather), windSpeed(windSpeed), clouds(clouds) {
    }

    void print() const
    {
        std::cout << "Город: " << city << "\n"
            << "Координаты: " << lon << ", " << lat << "\n"
            << "Температура: " << temperature << "\n"
            << "Погода: " << weather << "\n"
            << "Ветер: " << windSpeed << " м/с\n"
            << "Облачность: " << clouds << "%\n";
    }
};