#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWinProc; }}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "EA/COM/IUnknown32.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x3e38b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IRotateEffect : public EA::COM::IUnknown32
        {
        public:
        enum WinPropId {
                kRotaterEffectPropBegin = 1328283904,
                kRotaterEffectPropAxisX = 1328283904,
                kRotaterEffectPropAxisY = 1328283905,
                kRotaterEffectPropAxisZ = 1328283906,
                kRotaterEffectPropAngle = 1328283907,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual EA::UTFWin::IWinProc * AsIWinProc() = 0;
            virtual const rw::math::fpu::Vector3Template_float_0_ * GetRotAxis() = 0;
            virtual void SetRotAxis(const rw::math::fpu::Vector3Template_float_0_ *) = 0;
            virtual float GetRotAngle() = 0;
            virtual void SetRotAngle(float) = 0;
            IRotateEffect(const EA::UTFWinControls::IRotateEffect *);
            IRotateEffect();
            virtual ~IRotateEffect();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IRotateEffect) == 0x4, "EA::UTFWinControls::IRotateEffect size mismatch vs pre-release PDB");
    }
}
