#pragma once

#include <memory>
#include <string>

#include "InputSignal.h"

/// Фабрика входных воздействий и разбор их имени.
class SignalFactory {
public:
    static SignalType parse(const std::string& text);
    static std::unique_ptr<InputSignal> create(SignalType type,
                                               double amplitude = 1.0,
                                               double omega = 1.0);
};
