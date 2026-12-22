#pragma once
namespace EA { namespace Audio { class Command; }}
#include "SP/Audio/cEventModifierPrimitive.h"
// Generated from App1.pdb TPI stream - type_index=0xed90, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cEventModifierPrimitiveSurfaceType : public SP::Audio::cEventModifierPrimitive
        {
        public:
            cEventModifierPrimitiveSurfaceType(const SP::Audio::cEventModifierPrimitiveSurfaceType *);
            cEventModifierPrimitiveSurfaceType(const char *);
            virtual void ModifyEvent(EA::Audio::Command *, unsigned int, char *, int);
            virtual ~cEventModifierPrimitiveSurfaceType();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cEventModifierPrimitiveSurfaceType) == 0x1c, "SP::Audio::cEventModifierPrimitiveSurfaceType size mismatch vs pre-release PDB");
    }
}
