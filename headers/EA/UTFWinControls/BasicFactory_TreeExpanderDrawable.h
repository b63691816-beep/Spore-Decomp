#pragma once
#include "EA/COM/ClassId.h"
namespace EA { namespace COM { enum ClassId; }}
namespace EA { namespace COM { class IUnknown32; }}
#include "EA/COM/IFactory.h"
// Generated from App1.pdb TPI stream - type_index=0x56a6f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class BasicFactory_TreeExpanderDrawable : public EA::COM::IFactory
        {
        private:
            virtual unsigned int GetClassIds(EA::COM::ClassId *, unsigned int);
            virtual EA::COM::IUnknown32 * CreateInstance(EA::COM::ClassId, void *);
            virtual const char * GetClassNameById(EA::COM::ClassId);
        public:
            BasicFactory_TreeExpanderDrawable(const EA::UTFWinControls::BasicFactory_TreeExpanderDrawable *);
            BasicFactory_TreeExpanderDrawable();
            virtual ~BasicFactory_TreeExpanderDrawable();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(BasicFactory_TreeExpanderDrawable) == 0x4, "EA::UTFWinControls::BasicFactory_TreeExpanderDrawable size mismatch vs pre-release PDB");
    }
}
