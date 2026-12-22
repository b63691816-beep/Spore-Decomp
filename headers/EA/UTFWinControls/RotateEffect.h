#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/ClassId.h"
#include "EA/UTFWin/SerPropertyInfo.h"
namespace EA { namespace UTFWin { class IWinProc; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class SerInfo; }}
namespace EA { namespace UTFWin { class Transform; }}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "EA/UTFWinControls/BiStateEffect.h"
#include "EA/UTFWinControls/IRotateEffect.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x3e379, size=0x78
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class RotateEffect : public EA::UTFWinControls::BiStateEffect, public EA::UTFWinControls::IRotateEffect
        {
        public:
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            RotateEffect(const EA::UTFWinControls::RotateEffect *);
            RotateEffect();
            virtual ~RotateEffect();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
            virtual EA::UTFWin::IWinProc * AsIWinProc();
            virtual const rw::math::fpu::Vector3Template_float_0_ * GetRotAxis();
            virtual void SetRotAxis(const rw::math::fpu::Vector3Template_float_0_ *);
            virtual float GetRotAngle();
            virtual void SetRotAngle(float);
            virtual unsigned int GetClassId();
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
        protected:
            virtual unsigned int GetStateTargets();
            virtual void UpdateTransform(EA::UTFWin::IWindow *, EA::UTFWin::Transform *, float);
            rw::math::fpu::Vector3Template_float_0_ mRotAxis;  // 0x64
            float mRotAngle;  // 0x70
            static const EA::UTFWin::SerPropertyInfo kPropTable[0];  // static const/member (value not captured)
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(RotateEffect) == 0x78, "EA::UTFWinControls::RotateEffect size mismatch vs pre-release PDB");
    }
}
