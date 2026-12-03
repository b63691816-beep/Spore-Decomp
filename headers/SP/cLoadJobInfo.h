#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/ResourceMan/Key.h"
#include "EA/COM/IUnknown32.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x1decf, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace EA {
    namespace UTFWin {
        class IWindow;
    }
}

namespace SP {
    class cLoadJobInfo : public EA::COM::IUnknown32, public EA::RefCountTemplate_int_
    {
    public:
        EA::ResourceMan::Key key;  // 0xc
        unsigned int photo_guid;  // 0x18
        unsigned int index;  // 0x1c
        EA::UTFWin::IWindow * win;  // 0x20
        bool8 inViewer;  // 0x24
        unsigned int mEndMsgID;  // 0x28
        cLoadJobInfo(const SP::cLoadJobInfo *);
        cLoadJobInfo();
        virtual ~cLoadJobInfo();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cLoadJobInfo) == 0x2c, "SP::cLoadJobInfo size mismatch vs pre-release PDB");
}
