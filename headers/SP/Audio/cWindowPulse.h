#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0xf5ef, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cWindowPulse : public EA::UTFWin::IWinProc, public EA::RefCountVTemplate_int_
        {
        public:
            cWindowPulse(const SP::Audio::cWindowPulse *);
            cWindowPulse();
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int GetPriority();
            virtual unsigned int GetEventMask();
            virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
            bool8 HasWindow();
            EA::UTFWin::IWindow * GetWindow();
            void SetWindow(EA::UTFWin::IWindow *);
            void SetPulse(float);
        private:
            EA::AutoRefCount_EA__UTFWin__IWindow_ mpWindow;  // 0xc
            float mfScale;  // 0x10
        public:
            virtual ~cWindowPulse();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cWindowPulse) == 0x14, "SP::Audio::cWindowPulse size mismatch vs pre-release PDB");
    }
}
