#pragma once
#include "EA/Audio/ResponseCurve.h"
namespace EA { namespace Audio { class Command; }}
#include "SP/Audio/cEventModifierPrimitiveFootTypeBase.h"
// Generated from App1.pdb TPI stream - type_index=0x5b66d, size=0x21dc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cEventModifierPrimitiveFootType : public SP::Audio::cEventModifierPrimitiveFootTypeBase
        {
        public:
            cEventModifierPrimitiveFootType(const SP::Audio::cEventModifierPrimitiveFootType *);
            cEventModifierPrimitiveFootType(const char *);
            virtual void ModifyEvent(EA::Audio::Command *, unsigned int, char *, int);
            virtual ~cEventModifierPrimitiveFootType();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cEventModifierPrimitiveFootType) == 0x21dc, "SP::Audio::cEventModifierPrimitiveFootType size mismatch vs pre-release PDB");
    }
}
