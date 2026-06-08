#pragma once
#include "Weather.h"
#include <string>

/// <summary>
/// Абстрактный класс сервиса для получения данных о погоде
/// </summary>
class Service
{
public:
    /// <summary>
    /// Чистый виртуальный метод получения погоды из файла
    /// </summary>

    virtual Weather getWeather(std::string s) = 0;

    /// <summary>
    /// Виртуальный деструктор
    /// </summary>
    virtual ~Service() {}
};