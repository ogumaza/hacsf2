// SPDX-License-Identifier: MIT

// hacsf2's unit tests: the states of the sounds, the first start that sounds and the handlers of user procedures. The
// arguments go to the test of the procedures (procedures_test.cpp).
//
//     hacsf2_units_test [jamboree DIR] [superstars DIR]

#include "units.h"

#include "xsflib/testing/check.h"

int main(int argc, char** argv)
{
    hacsf2::testing::TestProfiles();
    hacsf2::testing::TestSoundingStart();
    hacsf2::testing::TestProcedures(argc, argv);

    return xsflib::testing::Summary("hacsf2 units");
}
