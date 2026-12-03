#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IDrawable; }}
namespace EA { namespace UTFWin { class Image; }}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x18630, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IImageDrawable : public EA::COM::IUnknown32
        {
        public:
        enum tImageTiling {
                kImageTilingNone = 0,
                kImageTilingStandard = 1,
                kImageTilingEdge = 2,
            };
        enum tImageFlags {
                kImageFlagFixedWidth = 1,
                kImageFlagFixedHeight = 2,
            };
        enum tImageAlignmentVertical {
                kImageAlignmentTop = 1,
                kImageAlignmentBottom = 2,
                kImageAlignmentMiddle = 3,
            };
        enum tImageAlignmentHorizontal {
                kImageAlignmentLeft = 1,
                kImageAlignmentRight = 2,
                kImageAlignmentCenter = 3,
            };
        enum ImageDrawablePropId {
                kImageDrawablePropImage = 1329351206,
                kImageDrawablePropFlags = 1329351207,
                kImageDrawablePropAlignmentV = 1329351208,
                kImageDrawablePropAlignmentH = 1329351209,
                kImageDrawablePropTiling = 1329351210,
                kImageDrawablePropScale = 1329351211,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual EA::UTFWin::IDrawable * AsIDrawable() = 0;
            virtual void SetImage(EA::UTFWin::Image *) = 0;
            virtual EA::UTFWin::Image * GetImage() = 0;
            virtual unsigned int GetFlags() = 0;
            virtual void SetFlags(unsigned int) = 0;
            virtual void SetFlag(const unsigned int, bool8) = 0;
            virtual void SetTiling(unsigned int) = 0;
            virtual unsigned int GetTiling() = 0;
            virtual void SetScale(float) = 0;
            virtual float GetScale() = 0;
            virtual void SetHorizontalAlignment(unsigned int) = 0;
            virtual unsigned int GetHorizontalAlignment() = 0;
            virtual void SetVerticalAlignment(unsigned int) = 0;
            virtual unsigned int GetVerticalAlignment() = 0;
            IImageDrawable(const EA::UTFWinControls::IImageDrawable *);
            IImageDrawable();
            virtual ~IImageDrawable();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IImageDrawable) == 0x4, "EA::UTFWinControls::IImageDrawable size mismatch vs pre-release PDB");
    }
}
