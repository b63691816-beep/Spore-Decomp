#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/ResourceMan/Key.h"
#include "EA/COM/IUnknown32.h"
#include "EA/RefCountVTemplate_int_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x33627, size=0x54
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
class cSPVector3;

namespace SP {
    class cVignetteCommandData : public EA::COM::IUnknown32, private EA::RefCountVTemplate_int_
    {
    public:
        unsigned int mActorGUID;  // 0xc
        unsigned int mVignetteGUID;  // 0x10
        EA::ResourceMan::Key mVignetteKey;  // 0x14
        cSPVector3 mPosition;  // 0x20
        cSPVector3 mFacingPosition;  // 0x2c
        unsigned int mPositionType;  // 0x38
        unsigned int mPositionData;  // 0x3c
        unsigned int mFacingType;  // 0x40
        unsigned int mFacingPositionData;  // 0x44
        bool8 mNoWait;  // 0x48
        unsigned int mOffsetType;  // 0x4c
        unsigned int mVignetteInstanceID;  // 0x50
        cVignetteCommandData(const SP::cVignetteCommandData *);
        cVignetteCommandData();
        virtual ~cVignetteCommandData();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cVignetteCommandData) == 0x54, "SP::cVignetteCommandData size mismatch vs pre-release PDB");
}
