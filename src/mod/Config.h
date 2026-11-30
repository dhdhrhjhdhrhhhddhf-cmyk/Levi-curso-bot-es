
#pragma once

#include <string>
#include <string_view>

#include <pl/Config.hpp>

namespace clange_me {

struct ModConfig {
    int version = 1;
    bool enabled = true;
    bool showShiftButton = true;
    int buttonSize = 100;
};

nlohmann::json makeDefaultConfigJson();
nlohmann::json makeConfigSchemaJson();

} // namespace clange_me

template <> struct pl::config::Schema<clange_me::ModConfig> {
    static constexpr std::string_view title = "Extra Buttons Config";

    static constexpr std::string_view description =
        "Configuration for extra buttons";

    static constexpr FieldSchema field(std::string_view name) {
        if (name == "version") {
            return {.title = "Version", .readOnly = true};
        }

        if (name == "enabled") {
            return {.title = "Enabled",
                    .description = "Enable or disable the mod."};
        }

        if (name == "showShiftButton") {
            return {.title = "Show Shift Button",
                    .description = "Show or hide the shift button."};
        }

        if (name == "buttonSize") {
            return {.title = "Button Size",
                    .description = "Controls the button size."};
        }

        return {};
    }
};
