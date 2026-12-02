#include "Notify.hpp"

#include "../includes.hpp"
#include <cstdint>
#include <cstdio>
#include <format>
#include <hyprutils/os/Process.hpp>
#include <iostream>
#include <string>

#include <hyprutils/os/Process.hpp>

void NNotify::send(std::string hexColor, std::string formattedColor) {
    std::string             notifyBody = hexColor.empty()
                                       ? std::format("<span>Selected color: <b>{}</b></span>", formattedColor)
                                       : std::format("<span>Selected color: <span color='{}'><b>{}</b></span></span>", hexColor, formattedColor);

    Hyprutils::OS::CProcess notify("notify-send", {"-a", "hyprpicker", "-t", "5000", "-i", "color-select-symbolic", "Color Picker", notifyBody});

    notify.runAsync();
}
