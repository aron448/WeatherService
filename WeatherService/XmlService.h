#pragma once
#include "Service.h"
#include <pugixml.hpp>

/// <summary>
/// Сервис для получения данных о погоде из XML-файла
/// </summary>
class XmlService : public Service
{
public:
    /// <summary>
    /// Получение погоды из XML-файла
    /// </summary>
    /// <param name="s">Путь к XML-файлу</param>
    /// <returns>Объект Weather с данными о погоде</returns>
    virtual Weather getWeather(std::string s) override;

    /// <summary>
    /// Виртуальный деструктор
    /// </summary>
    virtual ~XmlService() {}
};