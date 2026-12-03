#pragma once
#include "EA/COM/ClassId.h"
namespace EA { namespace COM { enum ClassId; }}
namespace EA { namespace COM { class IUnknown32; }}
#include "EA/COM/IFactory.h"
// Generated from App1.pdb TPI stream - type_index=0x55a49, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class BasicFactory_Window : public EA::COM::IFactory
        {
        private:
            virtual unsigned int GetClassIds(EA::COM::ClassId *, unsigned int);
            virtual EA::COM::IUnknown32 * CreateInstance(EA::COM::ClassId, void *);
            virtual const char * GetClassNameById(EA::COM::ClassId);
        public:
            BasicFactory_Window(const EA::UTFWin::BasicFactory_Window *);
            BasicFactory_Window();
            virtual ~BasicFactory_Window();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(BasicFactory_Window) == 0x4, "EA::UTFWin::BasicFactory_Window size mismatch vs pre-release PDB");
    }
}
