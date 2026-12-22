#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/ClassId.h"
#include "EA/UTFWin/SerPropertyInfo.h"
#include "EA/UTFWin/cDropShadowDescriptor.h"
namespace EA { class Point2DT_float_; }
namespace EA { class Point2DT_int_; }
namespace EA { class RectT_float_; }
namespace EA { namespace UTFWin { class Draw2D; }}
namespace EA { namespace UTFWin { class DrawParams; }}
namespace EA { namespace UTFWin { class IHitMask; }}
namespace EA { namespace UTFWin { class RenderContext; }}
namespace EA { namespace UTFWin { class SerInfo; }}
#include "EA/UTFWin/CustomDrawable.h"
#include "EA/UTFWinControls/IStdDrawable.h"
#include "EA/AutoRefCount_EA__UTFWin__IHitMask_.h"
#include "EA/Point2DT_float_.h"
#include "EA/Point2DT_int_.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x1b086, size=0x7c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class Image;
    }
}
namespace EA {
    namespace UTFWin {
        class cDropShadowDescriptor;
    }
}

namespace EA {
    namespace UTFWinControls {
        class StdDrawable : public EA::UTFWin::CustomDrawable, public EA::UTFWinControls::IStdDrawable
        {
        public:
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            StdDrawable(const EA::UTFWinControls::StdDrawable *);
            StdDrawable();
            virtual ~StdDrawable();
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual void CreateRenderables(EA::UTFWin::RenderContext *, const EA::RectT_float_ *, const EA::UTFWin::DrawParams *);
            virtual bool8 HitTest(const EA::RectT_float_ *, const EA::Point2DT_int_ *, const EA::UTFWin::DrawParams *);
            virtual bool8 QueryAttribute(unsigned int, unsigned int *);
            virtual unsigned int GetClassId();
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
            void SerUpdate();
            virtual EA::UTFWin::Image * GetImage(unsigned int);
            virtual void SetImage(unsigned int, EA::UTFWin::Image *);
            virtual EA::UTFWinControls::IStdDrawable::ScalingType GetScalingType();
            virtual void SetScalingType(EA::UTFWinControls::IStdDrawable::ScalingType);
            virtual const EA::RectT_float_ * GetScalingArea();
            virtual void SetScalingArea(const EA::RectT_float_ *);
            virtual const EA::Point2DT_float_ * GetImageScale();
            virtual void SetImageScale(const EA::Point2DT_float_ *);
            virtual EA::UTFWin::IHitMask * GetHitMask();
            virtual void SetHitMask(EA::UTFWin::IHitMask *);
            virtual float GetBevelWidth();
            virtual void SetBevelWidth(float);
        protected:
            virtual bool8 GetNaturalSize(EA::Point2DT_float_ *, unsigned int, unsigned int);
            EA::UTFWin::Image * GetImageForState(unsigned int);
            void draw_with_image(EA::UTFWin::Draw2D *, const EA::RectT_float_ *, EA::UTFWin::Image *);
            EA::UTFWin::Image * mpImage[8];  // 0x10  (was [32] in PDB dump: dim was bytes, sizeof(EA::UTFWin::Image *)=4)
            unsigned int mScalingType;  // 0x30
            EA::RectT_float_ mScalingArea;  // 0x34
            EA::Point2DT_float_ mImageScale;  // 0x44
            EA::AutoRefCount_EA__UTFWin__IHitMask_ mHitMask;  // 0x4c
            float mBevelWidth;  // 0x50
            static const EA::UTFWin::SerPropertyInfo kPropTable[0];  // static const/member (value not captured)
            EA::UTFWin::cDropShadowDescriptor mDropShadow;  // 0x54
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(StdDrawable) == 0x7c, "EA::UTFWinControls::StdDrawable size mismatch vs pre-release PDB");
    }
}
