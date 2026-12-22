#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2c518, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCityData;
}
namespace SP {
    class cCivData;
}

namespace SP {
    namespace nProcLevelGen {
        namespace {
            namespace {
                class cCityTransferData
                {
                public:
                    cCityTransferData();
                    SP::cCityData * mpCityToTransfer;  // 0x0
                    SP::cCivData * mpCitysCiv;  // 0x4
                    float mfDist;  // 0x8
                };

                static_assert(sizeof(cCityTransferData) == 0xc, "SP::nProcLevelGen::cCityTransferData size mismatch vs pre-release PDB");
            }
        }
    }
}
