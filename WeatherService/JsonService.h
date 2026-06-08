#pragma once
#include "Service.h"
#include <nlohmann/json.hpp>

/// <summary>
/// Сервис для получения данных о погоде из JSON-файла
/// </summary>
class JsonService : public Service
{
public:
    /// <summary>
    /// Получение погоды из JSON-файла
    /// </summary>
    /// <param name="s">Путь к JSON-файлу</param>
    /// <returns>Объект Weather с данными о погоде</returns>
    virtual Weather getWeather(std::string s) override;

    /// <summary>
    /// Виртуальный деструктор
    /// </summary>
    virtual ~JsonService() {}
};