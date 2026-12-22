#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/ClassId.h"
#include "EA/UTFWin/SerPropertyInfo.h"
namespace EA { namespace UTFWin { class IWinProc; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace EA { namespace UTFWin { class SerInfo; }}
namespace EA { namespace UTFWin { class Transform; }}
#include "EA/UTFWin/CustomWinProc.h"
#include "EA/UTFWinControls/IPerspectiveEffect.h"
// Generated from App1.pdb TPI stream - type_index=0x5687b, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class PerspectiveEffect : public EA::UTFWin::CustomWinProc, public EA::UTFWinControls::IPerspectiveEffect
        {
        public:
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            PerspectiveEffect(const EA::UTFWinControls::PerspectiveEffect *);
            PerspectiveEffect();
            virtual ~PerspectiveEffect();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
            virtual int GetPriority();
            virtual unsigned int GetEventMask();
            virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
            virtual EA::UTFWin::IWinProc * AsIWinProc();
            virtual float GetNear();
            virtual void SetNear(float);
            virtual unsigned int GetClassId();
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
        protected:
            virtual void UpdateTransform(EA::UTFWin::Transform *);
            float mNear;  // 0x10
            static const EA::UTFWin::SerPropertyInfo kPropTable[0];  // static const/member (value not captured)
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(PerspectiveEffect) == 0x14, "EA::UTFWinControls::PerspectiveEffect size mismatch vs pre-release PDB");
    }
}
