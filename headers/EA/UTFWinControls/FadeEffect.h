#pragma once
#include "EA/COM/ClassId.h"
namespace EA { namespace UTFWin { class IWindow; }}
#include "EA/UTFWinControls/BiStateEffect.h"
// Generated from App1.pdb TPI stream - type_index=0x3ba29, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class FadeEffect : public EA::UTFWinControls::BiStateEffect
        {
        public:
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            FadeEffect(const EA::UTFWinControls::FadeEffect *);
            FadeEffect();
            virtual ~FadeEffect();
            virtual unsigned int GetClassId();
        protected:
            virtual void Update(EA::UTFWin::IWindow *, float);
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(FadeEffect) == 0x60, "EA::UTFWinControls::FadeEffect size mismatch vs pre-release PDB");
    }
}
