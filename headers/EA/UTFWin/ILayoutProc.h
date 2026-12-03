#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { class RectT_float_; }
namespace EA { namespace UTFWin { class IWinProc; }}
#include "EA/COM/IUnknown32.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x2056, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class ILayoutProc : public EA::COM::IUnknown32
        {
        public:
        enum WinPropId {
                kLayoutPropBegin = 255655936,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual EA::UTFWin::IWinProc * AsIWinProc() = 0;
            virtual void ApplyLayout(const EA::RectT_float_ *, EA::RectT_float_ *) = 0;
            virtual bool8 ApplyInverseLayout(const EA::RectT_float_ *, EA::RectT_float_ *) = 0;
            ILayoutProc(const EA::UTFWin::ILayoutProc *);
            ILayoutProc();
            virtual ~ILayoutProc();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ILayoutProc) == 0x4, "EA::UTFWin::ILayoutProc size mismatch vs pre-release PDB");
    }
}
