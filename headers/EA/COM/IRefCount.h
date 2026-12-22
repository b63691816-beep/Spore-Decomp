#pragma once
#include "EA/COM/InterfaceId.h"
// Generated from App1.pdb TPI stream - type_index=0x2bb5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace COM {
        class IRefCount
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual int AddRef() = 0;
            virtual int Release() = 0;
            virtual ~IRefCount();
            IRefCount(const EA::COM::IRefCount *);
            IRefCount();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IRefCount) == 0x4, "EA::COM::IRefCount size mismatch vs pre-release PDB");
    }
}
