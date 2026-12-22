#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IDrawable; }}
namespace EA { namespace UTFWin { class Image; }}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x55fd1, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IDialogDrawable : public EA::COM::IUnknown32
        {
        public:
        enum tBackImageBlitMode {
                kBlitStretch = 0,
                kBlitTile = 1,
                kBlitStretchCenter = 2,
                kBlitTileCenter = 3,
            };
        enum DrawablePropId {
                kDialogDrawablePropImageList = 792912289,
                kDialogDrawablePropBackgroundFillColor = 792912290,
                kDialogDrawablePropBackBlitMode = 792912291,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual EA::UTFWin::IDrawable * AsIDrawable() = 0;
            virtual void SetComponentImage(unsigned int, const EA::UTFWin::Image *) = 0;
            virtual void GetBackgroundFillColor(unsigned int *) = 0;
            virtual void SetBackgroundFillColor(const unsigned int) = 0;
            virtual void GetBackImageBlitMode(unsigned int *) = 0;
            virtual void SetBackImageBlitMode(const unsigned int) = 0;
            IDialogDrawable(const EA::UTFWinControls::IDialogDrawable *);
            IDialogDrawable();
            virtual ~IDialogDrawable();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IDialogDrawable) == 0x4, "EA::UTFWinControls::IDialogDrawable size mismatch vs pre-release PDB");
    }
}
