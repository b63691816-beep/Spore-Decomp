#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/ResourceMan/Resource.h"
#include "EA/UTFWin/RLEHitMask.h"
// Generated from App1.pdb TPI stream - type_index=0x56e8e, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinTools {
        class HitMaskResource : public EA::UTFWin::RLEHitMask, public EA::ResourceMan::Resource
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            unsigned int GetResourceType();
            HitMaskResource(const EA::UTFWinTools::HitMaskResource *);
            HitMaskResource();
            virtual ~HitMaskResource();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(HitMaskResource) == 0x38, "EA::UTFWinTools::HitMaskResource size mismatch vs pre-release PDB");
    }
}
