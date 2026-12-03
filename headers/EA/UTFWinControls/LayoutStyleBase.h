#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { class RectT_float_; }
namespace EA { namespace UTFWin { class IWinProc; }}
namespace EA { namespace UTFWin { class IWindow; }}
#include "EA/UTFWin/CustomWinProc.h"
#include "EA/UTFWin/ILayoutProc.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x4dd57, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class LayoutStyleBase : public EA::UTFWin::CustomWinProc, public EA::UTFWin::ILayoutProc
        {
        public:
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
            virtual int GetPriority();
            virtual unsigned int GetEventMask();
            virtual EA::UTFWin::IWinProc * AsIWinProc();
            virtual void OnAreaChanged(EA::UTFWin::IWindow *, EA::RectT_float_ *);
            LayoutStyleBase(const EA::UTFWinControls::LayoutStyleBase *);
            LayoutStyleBase();
            virtual ~LayoutStyleBase();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(LayoutStyleBase) == 0x10, "EA::UTFWinControls::LayoutStyleBase size mismatch vs pre-release PDB");
    }
}
