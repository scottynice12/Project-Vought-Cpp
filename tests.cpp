#include <iostream>
#include <cassert>
#include "vought_validator.h"

int main() {
    std::cout << "🧪 Running Vought Automated QA Suite...\n\n";

    // COMPILE-TIME VALIDATION
    // If this fails, the code won't even compile!
    static_assert(VoughtValidator::validateSubject("Noir", 2, 3, 2), 
                  "Compile-time check: Noir must be valid");
    static_assert(!VoughtValidator::validateSubject("Homelander", 4, 4, 4), 
                  "Compile-time check: Overallocated Homelander must fail");

    // RUNTIME TESTS
    // Test 1: Valid Balanced Profile
    assert(VoughtValidator::validateSubject("Noir", 2, 3, 2));
    std::cout << "✅ [PASS] Test 1: Valid balanced profile accepted.\n";

    // Test 2: Overallocated Profile
    assert(!VoughtValidator::validateSubject("Homelander", 4, 4, 4));
    std::cout << "✅ [PASS] Test 2: Overallocated profile correctly blocked.\n";

    // Test 3: Name Length Boundary
    assert(!VoughtValidator::validateSubject("SuperLongNameHere", 2, 3, 2));
    std::cout << "✅ [PASS] Test 3: Invalid name length (>10 chars) blocked.\n";

    // Test 4: Lower Stat Boundary
    assert(!VoughtValidator::validateSubject("A-Train", 0, 4, 3));
    std::cout << "✅ [PASS] Test 4: Sub-minimum stat value (0) blocked.\n";

    std::cout << "\n🎉 ALL QA CHECKS PASSED SUCCESSFULLY!\n";
    return 0;
}
