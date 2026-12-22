#pragma once
#include "EA/ArgScript/cState.h"
// Generated from App1.pdb TPI stream - type_index=0x19dac, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPAssetParseState : public EA::ArgScript::cState
    {
    public:
        static const unsigned int kStateID;  // static const/member (value not captured)
        cSPAssetParseState();
        void * pData;  // 0x4
    };

    static_assert(sizeof(cSPAssetParseState) == 0x8, "SP::cSPAssetParseState size mismatch vs pre-release PDB");
}
