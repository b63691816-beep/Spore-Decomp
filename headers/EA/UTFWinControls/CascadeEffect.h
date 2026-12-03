#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/ClassId.h"
#include "EA/UTFWin/SerPropertyInfo.h"
#include "EA/Stopwatch.h"
#include "EA/UTFWin/WindowIterator.h"
namespace EA { namespace UTFWin { class IWinProc; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace EA { namespace UTFWin { class SerInfo; }}
#include "EA/UTFWin/CustomWinProc.h"
#include "EA/UTFWinControls/ICascadeEffect.h"
// Generated from App1.pdb TPI stream - type_index=0x55ea1, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Stopwatch;
}
namespace EA {
    namespace UTFWin {
        class WindowIterator;
    }
}

namespace EA {
    namespace UTFWinControls {
        class CascadeEffect : public EA::UTFWin::CustomWinProc, public EA::UTFWinControls::ICascadeEffect
        {
        public:
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            CascadeEffect(const EA::UTFWinControls::CascadeEffect *);
            CascadeEffect();
            virtual ~CascadeEffect();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
            virtual int GetPriority();
            virtual unsigned int GetEventMask();
            virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
            virtual EA::UTFWin::IWinProc * AsIWinProc();
            virtual float GetDelay();
            virtual void SetDelay(float);
            virtual float GetInterval();
            virtual void SetInterval(float);
            virtual unsigned int GetClassId();
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
        protected:
            float mDelay;  // 0x10
            float mInterval;  // 0x14
            EA::Stopwatch mTimer;  // 0x18
            int mDirection;  // 0x30
            EA::UTFWin::WindowIterator mChild;  // 0x34
            bool8 mInitial;  // 0x38
            bool8 mNewState;  // 0x39
            static const EA::UTFWin::SerPropertyInfo kPropTable[0];  // static const/member (value not captured)
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(CascadeEffect) == 0x40, "EA::UTFWinControls::CascadeEffect size mismatch vs pre-release PDB");
    }
}
