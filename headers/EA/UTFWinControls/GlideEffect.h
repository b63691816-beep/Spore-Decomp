#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/ClassId.h"
#include "EA/UTFWin/SerPropertyInfo.h"
namespace EA { class Point2DT_float_; }
namespace EA { namespace UTFWin { class IWinProc; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class SerInfo; }}
namespace EA { namespace UTFWin { class Transform; }}
#include "EA/UTFWinControls/BiStateEffect.h"
#include "EA/UTFWinControls/IGlideEffect.h"
#include "EA/Point2DT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x5613c, size=0x70
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class GlideEffect : public EA::UTFWinControls::BiStateEffect, public EA::UTFWinControls::IGlideEffect
        {
        public:
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            GlideEffect(const EA::UTFWinControls::GlideEffect *);
            GlideEffect();
            virtual ~GlideEffect();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
            virtual EA::UTFWin::IWinProc * AsIWinProc();
            virtual const EA::Point2DT_float_ * GetVector();
            virtual void SetVector(const EA::Point2DT_float_ *);
            virtual unsigned int GetClassId();
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
        protected:
            virtual unsigned int GetStateTargets();
            virtual void UpdateTransform(EA::UTFWin::IWindow *, EA::UTFWin::Transform *, float);
            EA::Point2DT_float_ mMovementVector;  // 0x64
            static const EA::UTFWin::SerPropertyInfo kPropTable[0];  // static const/member (value not captured)
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(GlideEffect) == 0x70, "EA::UTFWinControls::GlideEffect size mismatch vs pre-release PDB");
    }
}
