#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "EA/UTFWin/SerPropertyInfo.h"
namespace EA { class RectT_float_; }
namespace EA { namespace UTFWin { class DrawParams; }}
namespace EA { namespace UTFWin { class RenderContext; }}
namespace EA { namespace UTFWin { class SerInfo; }}
#include "EA/UTFWin/CustomDrawable.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0xf613, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class FrameDrawable : public EA::UTFWin::CustomDrawable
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
        enum DrawablePropId {
                kFrameDrawablePropBorderWidth = 51183616,
                kFrameDrawablePropBorderState = 51183617,
            };
        enum BorderStyle {
                BorderDefault = 0,
                BorderHidden = 1,
                BorderSolid = 2,
                BorderDotted = 3,
                BorderDashed = 4,
                BorderInset = 5,
                BorderOutset = 6,
                BorderGroove = 7,
                BorderRidge = 8,
                BorderOutsetOutline = 9,
                BorderInsetOutline = 10,
            };
        class BorderState
            {
            public:
                EA::UTFWinControls::FrameDrawable::BorderStyle mBorderStyle;  // 0x0
                unsigned int mColor;  // 0x4
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            FrameDrawable(const EA::UTFWinControls::FrameDrawable *);
            FrameDrawable();
            virtual ~FrameDrawable();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual void CreateRenderables(EA::UTFWin::RenderContext *, const EA::RectT_float_ *, const EA::UTFWin::DrawParams *);
            virtual unsigned int GetClassId();
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
            const EA::RectT_float_ * GetBorderWidth();
            void SetBorderWidth(float);
            void SetBorderWidth(const EA::RectT_float_ *);
            EA::UTFWinControls::FrameDrawable::BorderStyle GetBorderStyle(int);
            void SetBorderStyle(EA::UTFWinControls::FrameDrawable::BorderStyle, int);
            unsigned int GetBorderColor(int);
            void SetBorderColor(unsigned int, int);
            unsigned int GetOutlineColor();
            void SetOutlineColor(unsigned int);
        protected:
            const EA::UTFWinControls::FrameDrawable::BorderState * GetStyleForState(unsigned int);
            EA::UTFWinControls::FrameDrawable::BorderState mStates[8];  // 0xc  (was [64] in PDB dump: dim was bytes, sizeof(BorderState)=8)
            EA::RectT_float_ mBorderWidth;  // 0x4c
            unsigned int mOutlineColor;  // 0x5c
        public:
            static const EA::UTFWin::SerPropertyInfo kPropTable[0];  // static const/member (value not captured)
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(FrameDrawable) == 0x60, "EA::UTFWinControls::FrameDrawable size mismatch vs pre-release PDB");
    }
}
