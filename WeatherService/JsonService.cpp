#include "JsonService.h"
#include <fstream>
#include <nlohmann/json.hpp>

using nlohmann::json;

/// <summary>
/// Получение погоды из JSON-файла
/// </summary>
/// <param name="s">Путь к JSON-файлу с данными о погоде</param>
/// <returns>Объект Weather с данными о погоде</returns>
Weather JsonService::getWeather(std::string s)
{
    std::ifstream fin(s);
    if (!fin)
        throw std::exception("error");

    json j;
    j = json::parse(fin);
    std::string city = j["name"];                         
    double lon = j["coord"]["lon"];                       
    double lat = j["coord"]["lat"];                       
    double temperature = j["main"]["temp"];               
    std::string weather = j["weather"][0]["description"]; 
    double windSpeed = j["wind"]["speed"];                
    int clouds = j["clouds"]["all"];                      
    return Weather(city, lon, lat, temperature, weather, windSpeed, clouds);
}