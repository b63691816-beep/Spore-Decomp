#pragma once
#include "EA/Messaging/IMessageRC.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x137eb, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorEconomy;
}

namespace SP {
    class cEconomyMessage : public EA::Messaging::IMessageRC, public EA::RefCountTemplate_int_
    {
    public:
        unsigned int mId;  // 0xc
        SP::cSPEditorEconomy * mEconomy;  // 0x10
        virtual int AddRef();
        virtual int Release();
        cEconomyMessage(const SP::cEconomyMessage *);
        cEconomyMessage();
        virtual ~cEconomyMessage();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEconomyMessage) == 0x14, "SP::cEconomyMessage size mismatch vs pre-release PDB");
}
