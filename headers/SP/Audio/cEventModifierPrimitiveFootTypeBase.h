#pragma once
#include "EA/Audio/ResponseCurve.h"
namespace EA { namespace Audio { class Command; }}
namespace EA { namespace ResourceMan { class Key; }}
#include "SP/Audio/cEventModifierPrimitive.h"
// Generated from App1.pdb TPI stream - type_index=0x5b660, size=0x21dc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class ResponseCurve;
    }
}

namespace SP {
    namespace Audio {
        class cEventModifierPrimitiveFootTypeBase : public SP::Audio::cEventModifierPrimitive
        {
        public:
            cEventModifierPrimitiveFootTypeBase(const SP::Audio::cEventModifierPrimitiveFootTypeBase *);
            cEventModifierPrimitiveFootTypeBase(const char *);
            virtual bool8 ReadTuningValues(const EA::ResourceMan::Key *);
            virtual void ModifyEvent(EA::Audio::Command *, unsigned int, char *, int) = 0;
        protected:
            virtual void ModifyEventWithFootName(const char *, EA::Audio::Command *, unsigned int, char *, int);
            EA::Audio::ResponseCurve mFootCurveLegsToGain;  // 0x1c
            EA::Audio::ResponseCurve mFootCurveVelocityToGain;  // 0x37c
            EA::Audio::ResponseCurve mFootCurveMassToGain;  // 0x6dc
            EA::Audio::ResponseCurve mFootCurveFootSizeToGain;  // 0xa3c
            EA::Audio::ResponseCurve mFootCurveLegLenToGain;  // 0xd9c
            EA::Audio::ResponseCurve mFootCurveMassToPitch;  // 0x10fc
            EA::Audio::ResponseCurve mFootCurveFootSizeToPitch;  // 0x145c
            EA::Audio::ResponseCurve mFootCurveLegLenToHiPass;  // 0x17bc
            EA::Audio::ResponseCurve mFootCurveMassToHiPass;  // 0x1b1c
            EA::Audio::ResponseCurve mFootCurveFootSizeToHiPass;  // 0x1e7c
        public:
            virtual ~cEventModifierPrimitiveFootTypeBase();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cEventModifierPrimitiveFootTypeBase) == 0x21dc, "SP::Audio::cEventModifierPrimitiveFootTypeBase size mismatch vs pre-release PDB");
    }
}
