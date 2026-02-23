#include "tap.h"

int main() {
    plan(3);

    ok(1, "First test passed");
    ok(2 + 2 == 4, "Math works correctly");
    
    diag("This is a diagnostic message");
    
    ok(0, "This test is intended to fail to show the output");

    return done_testing();
}
