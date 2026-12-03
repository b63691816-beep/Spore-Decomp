#pragma once
#include "EA/ResourceMan/Key.h"
#include "EA/Messaging/IMessageRC.h"
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x279d3, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    class cSPPaletteTriggerMessage : public EA::Messaging::IMessageRC, public EA::RefCountTemplate_int_
    {
    public:
        unsigned int mId;  // 0xc
        unsigned int mUIInterfaceID;  // 0x10
        EA::ResourceMan::Key mModelKey;  // 0x14
        EA::AutoRefCount_EA__COM__IUnknown32_ mData;  // 0x20
        virtual int AddRef();
        virtual int Release();
        cSPPaletteTriggerMessage(const SP::cSPPaletteTriggerMessage *);
        cSPPaletteTriggerMessage();
        virtual ~cSPPaletteTriggerMessage();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPaletteTriggerMessage) == 0x24, "SP::cSPPaletteTriggerMessage size mismatch vs pre-release PDB");
}
