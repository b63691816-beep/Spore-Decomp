#pragma once
#include "EA/Audio/ResponseCurve.h"
namespace EA { namespace Audio { class Command; }}
#include "SP/Audio/cEventModifierPrimitiveFootTypeBase.h"
// Generated from App1.pdb TPI stream - type_index=0x5b67a, size=0x21dc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cEventModifierPrimitiveEpicFootType : public SP::Audio::cEventModifierPrimitiveFootTypeBase
        {
        public:
            cEventModifierPrimitiveEpicFootType(const SP::Audio::cEventModifierPrimitiveEpicFootType *);
            cEventModifierPrimitiveEpicFootType(const char *);
            virtual void ModifyEvent(EA::Audio::Command *, unsigned int, char *, int);
            virtual ~cEventModifierPrimitiveEpicFootType();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cEventModifierPrimitiveEpicFootType) == 0x21dc, "SP::Audio::cEventModifierPrimitiveEpicFootType size mismatch vs pre-release PDB");
    }
}
