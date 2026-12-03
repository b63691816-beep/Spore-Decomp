#pragma once
#include "EA/COM/ClassId.h"
namespace EA { namespace COM { enum ClassId; }}
namespace EA { namespace COM { class IUnknown32; }}
// Generated from App1.pdb TPI stream - type_index=0x2b64, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace COM {
        class IFactory
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual ~IFactory();
            virtual unsigned int GetClassIds(EA::COM::ClassId *, unsigned int) = 0;
            virtual EA::COM::IUnknown32 * CreateInstance(EA::COM::ClassId, void *) = 0;
            virtual const char * GetClassNameById(EA::COM::ClassId) = 0;
            IFactory(const EA::COM::IFactory *);
            IFactory();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IFactory) == 0x4, "EA::COM::IFactory size mismatch vs pre-release PDB");
    }
}
