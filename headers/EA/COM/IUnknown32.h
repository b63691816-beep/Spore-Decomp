#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/IRefCount.h"
// Generated from App1.pdb TPI stream - type_index=0x19b05, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace COM {
        class IUnknown32 : public EA::COM::IRefCount
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual void * AsInterface(EA::COM::InterfaceId) = 0;
            IUnknown32(const EA::COM::IUnknown32 *);
            IUnknown32();
            virtual ~IUnknown32();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IUnknown32) == 0x4, "EA::COM::IUnknown32 size mismatch vs pre-release PDB");
    }
}
