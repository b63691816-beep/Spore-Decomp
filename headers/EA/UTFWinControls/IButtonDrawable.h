#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IDrawable; }}
namespace EA { namespace UTFWin { class Image; }}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x237d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IButtonDrawable : public EA::COM::IUnknown32
        {
        public:
        enum DrawablePropId {
                kButtonDrawablePropImage = 255510366,
                kButtonDrawablePropTileable = -281280502,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual EA::UTFWin::IDrawable * AsIDrawable() = 0;
            virtual void SetImage(EA::UTFWin::Image *, bool8) = 0;
            IButtonDrawable(const EA::UTFWinControls::IButtonDrawable *);
            IButtonDrawable();
            virtual ~IButtonDrawable();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IButtonDrawable) == 0x4, "EA::UTFWinControls::IButtonDrawable size mismatch vs pre-release PDB");
    }
}
