#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IDrawable; }}
namespace EA { namespace UTFWin { class Image; }}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x238c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IComboBoxDrawable : public EA::COM::IUnknown32
        {
        public:
        enum DrawablePropId {
                kComboBoxDrawablePropImageList = 794369587,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual EA::UTFWin::IDrawable * AsIDrawable() = 0;
            virtual void SetComponentImage(unsigned int, const EA::UTFWin::Image *) = 0;
            IComboBoxDrawable(const EA::UTFWinControls::IComboBoxDrawable *);
            IComboBoxDrawable();
            virtual ~IComboBoxDrawable();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IComboBoxDrawable) == 0x4, "EA::UTFWinControls::IComboBoxDrawable size mismatch vs pre-release PDB");
    }
}
