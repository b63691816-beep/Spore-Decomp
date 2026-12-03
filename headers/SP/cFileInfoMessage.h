#pragma once
#include "SP/cSPFileInfo.h"
#include "EA/Messaging/MessageRC.h"
// Generated from App1.pdb TPI stream - type_index=0x19d84, size=0x60c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPFileInfo;
}

namespace SP {
    class cFileInfoMessage : public EA::Messaging::MessageRC
    {
    public:
        SP::cSPFileInfo info;  // 0x8
        cFileInfoMessage(const SP::cFileInfoMessage *);
        cFileInfoMessage();
        virtual ~cFileInfoMessage();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cFileInfoMessage) == 0x60c, "SP::cFileInfoMessage size mismatch vs pre-release PDB");
}
