#pragma once
#include <string>
#include <iostream>

/// <summary>
/// Класс для хранения параметров погоды
/// </summary>
class Weather
{
public:
    /// <summary>
    /// Название населённого пункта
    /// </summary>
    std::string city;

    /// <summary>
    /// Долгота
    /// </summary>
    double lon;

    /// <summary>
    /// Широта
    /// </summary>
    double lat;

    /// <summary>
    /// Значение температуры
    /// </summary>
    double temperature;

    /// <summary>
    /// Описание погоды
    /// </summary>
    std::string weather;

    /// <summary>
    /// Скорость ветра
    /// </summary>
    double windSpeed;

    /// <summary>
    /// Облачность в процентах
    /// </summary>
    int clouds;

    /// <summary>
    /// Конструктор с параметрами для создания объекта погоды
    /// </summary>
    /// <param name="city">Название населённого пункта</param>
    /// <param name="lon">Долгота</param>
    /// <param name="lat">Широта</param>
    /// <param name="temperature">Температура</param>
    /// <param name="weather">Описание погоды</param>
    /// <param name="windSpeed">Скорость ветра</param>
    /// <param name="clouds">Облачность в процентах</param>
    Weather(std::string city, double lon, double lat, double temperature,
            std::string weather, double windSpeed, int clouds)
        : city(city), lon(lon), lat(lat), temperature(temperature),
          weather(weather), windSpeed(windSpeed), clouds(clouds) {}

    /// <summary>
    /// Вывод описания погоды в консоль
    /// </summary>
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