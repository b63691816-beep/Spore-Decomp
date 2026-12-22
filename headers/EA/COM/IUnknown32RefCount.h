#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x2b4d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace COM {
        class IUnknown32RefCount : public EA::COM::IUnknown32
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            IUnknown32RefCount(const EA::COM::IUnknown32RefCount *);
            IUnknown32RefCount();
            virtual ~IUnknown32RefCount();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IUnknown32RefCount) == 0x4, "EA::COM::IUnknown32RefCount size mismatch vs pre-release PDB");
    }
}
