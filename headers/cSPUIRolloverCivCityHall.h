#pragma once
// Structural gap: class cSPUIRolloverCivCityHall is never dumped in App1.pdb; only its nested type(s) appear, as by-value
// members of eastl::pair, so the owner is an empty shell and each nested type is an opaque byte block.
//   cSPUIRolloverCivCityHall::cPopulationGroupInfo = 0x10  (from pair<unsigned int const, cPopulationGroupInfo> = 0x14; key is 4 bytes @0x0, second @0x4)
class cSPUIRolloverCivCityHall {
public:
    class cPopulationGroupInfo {
        unsigned char __opaque[0x10];
    };
};
