#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { class Point2DT_int_; }
#include "EA/COM/IUnknown32.h"
#include "EA/Point2DT_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x1b093, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IHitMask : public EA::COM::IUnknown32
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual const EA::Point2DT_int_ * Size() = 0;
            virtual bool8 HitTest(const EA::Point2DT_int_ *) = 0;
            IHitMask(const EA::UTFWin::IHitMask *);
            IHitMask();
            virtual ~IHitMask();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IHitMask) == 0x4, "EA::UTFWin::IHitMask size mismatch vs pre-release PDB");
    }
}
