#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { class Point2DT_float_; }
namespace EA { class RectT_float_; }
namespace EA { namespace UTFWin { class IHitMask; }}
namespace EA { namespace UTFWin { class Image; }}
#include "EA/COM/IUnknown32.h"
#include "EA/Point2DT_float_.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0xf6d0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IStdDrawable : public EA::COM::IUnknown32
        {
        public:
        enum States {
                kNormal = 0,
                kDisabled = 1,
                kHighlighted = 2,
                kActive = 3,
                kCheckedNormal = 4,
                kCheckedDisabled = 5,
                kCheckedHighlighted = 6,
                kCheckedActive = 7,
                kStateCount = 8,
            };
        enum ScalingType {
                kScaleStretchImage = 1,
                kScaleStretchCenter = 2,
                kScaleTileImage = 3,
                kScaleTileCenter = 4,
            };
        enum DrawablePropId {
                kStdDrawablePropImage = 255510366,
                kStdDrawablePropScaleType = -281280502,
                kStdDrawablePropScaleAmt = -281280501,
                kStdDrawablePropScaleArea = -281280500,
                kStdDrawablePropHitMask = 255590413,
                kStdDrawablePropBeveWidth = 255590414,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual EA::UTFWin::Image * GetImage(unsigned int) = 0;
            virtual void SetImage(unsigned int, EA::UTFWin::Image *) = 0;
            virtual EA::UTFWinControls::IStdDrawable::ScalingType GetScalingType() = 0;
            virtual void SetScalingType(EA::UTFWinControls::IStdDrawable::ScalingType) = 0;
            virtual const EA::RectT_float_ * GetScalingArea() = 0;
            virtual void SetScalingArea(const EA::RectT_float_ *) = 0;
            virtual const EA::Point2DT_float_ * GetImageScale() = 0;
            virtual void SetImageScale(const EA::Point2DT_float_ *) = 0;
            virtual EA::UTFWin::IHitMask * GetHitMask() = 0;
            virtual void SetHitMask(EA::UTFWin::IHitMask *) = 0;
            virtual float GetBevelWidth() = 0;
            virtual void SetBevelWidth(float) = 0;
            IStdDrawable(const EA::UTFWinControls::IStdDrawable *);
            IStdDrawable();
            virtual ~IStdDrawable();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IStdDrawable) == 0x4, "EA::UTFWinControls::IStdDrawable size mismatch vs pre-release PDB");
    }
}
