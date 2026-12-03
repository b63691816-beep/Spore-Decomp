#pragma once
namespace SP { class cSPUIAssetView; }
#include "EA/Messaging/IMessageRC.h"
#include "EA/AutoRefCount_SP__cSPUIAssetView_.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x1a0c7, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPMessageAssetSelected : public EA::Messaging::IMessageRC, public EA::RefCountTemplate_int_
    {
    public:
        static const unsigned int kID;  // static const/member (value not captured)
        EA::AutoRefCount_SP__cSPUIAssetView_ mAssetView;  // 0xc
        bool8 mbDoubleClick;  // 0x10
        virtual int AddRef();
        virtual int Release();
        cSPMessageAssetSelected(const SP::cSPMessageAssetSelected *);
        cSPMessageAssetSelected(SP::cSPUIAssetView *, bool8);
        virtual ~cSPMessageAssetSelected();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPMessageAssetSelected) == 0x14, "SP::cSPMessageAssetSelected size mismatch vs pre-release PDB");
}
