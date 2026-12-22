#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/ClassId.h"
#include "EA/UTFWin/SerPropertyInfo.h"
namespace EA { namespace UTFWin { class IWinProc; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class SerInfo; }}
namespace EA { namespace UTFWin { class Transform; }}
#include "EA/UTFWinControls/BiStateEffect.h"
#include "EA/UTFWinControls/IInflateEffect.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x3ba61, size=0xb8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class InflateEffect : public EA::UTFWinControls::BiStateEffect, public EA::UTFWinControls::IInflateEffect
        {
        public:
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            InflateEffect(const EA::UTFWinControls::InflateEffect *);
            InflateEffect();
            virtual ~InflateEffect();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
            virtual EA::UTFWin::IWinProc * AsIWinProc();
            virtual const float GetScale();
            virtual void SetScale(float);
            virtual unsigned int GetClassId();
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
        protected:
            virtual unsigned int GetStateTargets();
            virtual void UpdateTransform(EA::UTFWin::IWindow *, EA::UTFWin::Transform *, float);
            float mScale;  // 0x64
            EA::RectT_float_ mTest;  // 0x68
            EA::RectT_float_ mTest2[4];  // 0x78  (was [64] in PDB dump: dim was bytes, sizeof(EA::RectT_float_)=16)
            static const EA::UTFWin::SerPropertyInfo kPropTable[0];  // static const/member (value not captured)
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(InflateEffect) == 0xb8, "EA::UTFWinControls::InflateEffect size mismatch vs pre-release PDB");
    }
}
