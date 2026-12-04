#pragma once
#include <string_view>
#include <cstddef>

/**
 * @brief Vought International Asset Validation Module
 * Enforces Compound V allocation constraints at compile-time and runtime.
 */
class VoughtValidator {
public:
    // Business rule constants
    static constexpr int MIN_STAT = 1;
    static constexpr int MAX_STAT = 4;
    static constexpr int TOTAL_ALLOCATION = 7;
    static constexpr size_t MAX_NAME_LENGTH = 10;

    /**
     * @brief Validates a Supe's physiological profile against Vought standards.
     * @param name Subject identifier (must be <= 10 chars)
     * @param strength Strength attribute (1-4)
     * @param durability Durability attribute (1-4)
     * @param speed Speed attribute (1-4)
     * @return true if valid, false otherwise
     */
    [[nodiscard]] 
    static constexpr bool validateSubject(
        std::string_view name, 
        int strength, 
        int durability, 
        int speed
    ) noexcept {
        if (name.empty() || name.length() > MAX_NAME_LENGTH) return false;
        if (strength < MIN_STAT || strength > MAX_STAT) return false;
        if (durability < MIN_STAT || durability > MAX_STAT) return false;
        if (speed < MIN_STAT || speed > MAX_STAT) return false;
        return (strength + durability + speed) == TOTAL_ALLOCATION;
    }
};
