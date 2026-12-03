#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { class Point2DT_int_; }
#include "EA/COM/IUnknown32.h"
#include "EA/Point2DT_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x565de, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class ICursorProvider : public EA::COM::IUnknown32
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual bool8 HasCursor(unsigned int) = 0;
            virtual bool8 SetCursor(unsigned int) = 0;
            virtual void UpdateMousePosition(const EA::Point2DT_int_ *) = 0;
            ICursorProvider(const EA::UTFWin::ICursorProvider *);
            ICursorProvider();
            virtual ~ICursorProvider();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ICursorProvider) == 0x4, "EA::UTFWin::ICursorProvider size mismatch vs pre-release PDB");
    }
}
