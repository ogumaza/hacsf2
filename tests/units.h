// SPDX-License-Identifier: MIT

// The unit tests of hacsf2, which hacsf2_units_test runs (units_test.cpp).

#pragma once

namespace hacsf2::testing
{

// The conversions in each state of a sound (profiles_test.cpp).
void TestProfiles();

// The start of a sound that sounds (sounding_start_test.cpp).
void TestSoundingStart();

// The table of the games' handlers of user procedures and their models (procedures_test.cpp). `argc` and `argv` are the
// test program's: pairs of a game and the folder of its files.
void TestProcedures(int argc, char** argv);

} // namespace hacsf2::testing
