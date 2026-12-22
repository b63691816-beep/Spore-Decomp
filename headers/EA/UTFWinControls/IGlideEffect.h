#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { class Point2DT_float_; }
namespace EA { namespace UTFWin { class IWinProc; }}
#include "EA/COM/IUnknown32.h"
#include "EA/Point2DT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x56128, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IGlideEffect : public EA::COM::IUnknown32
        {
        public:
        enum WinPropId {
                kGliderEffectPropBegin = 1328283648,
                kGliderEffectPropVector = 1328283648,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual EA::UTFWin::IWinProc * AsIWinProc() = 0;
            virtual const EA::Point2DT_float_ * GetVector() = 0;
            virtual void SetVector(const EA::Point2DT_float_ *) = 0;
            IGlideEffect(const EA::UTFWinControls::IGlideEffect *);
            IGlideEffect();
            virtual ~IGlideEffect();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IGlideEffect) == 0x4, "EA::UTFWinControls::IGlideEffect size mismatch vs pre-release PDB");
    }
}
