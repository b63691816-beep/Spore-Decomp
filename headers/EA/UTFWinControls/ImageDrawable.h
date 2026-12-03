#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/ClassId.h"
#include "EA/UTFWin/SerPropertyInfo.h"
#include "EA/UTFWin/cDropShadowDescriptor.h"
namespace EA { class Point2DT_float_; }
namespace EA { class RectT_float_; }
namespace EA { namespace UTFWin { class DrawParams; }}
namespace EA { namespace UTFWin { class IDrawable; }}
namespace EA { namespace UTFWin { class RenderContext; }}
namespace EA { namespace UTFWin { class SerInfo; }}
#include "EA/UTFWin/CustomDrawable.h"
#include "EA/UTFWinControls/IImageDrawable.h"
#include "EA/Point2DT_float_.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x4e13c, size=0x50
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
        class ImageDrawable : public EA::UTFWin::CustomDrawable, public EA::UTFWinControls::IImageDrawable
        {
        public:
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            ImageDrawable(const EA::UTFWinControls::ImageDrawable *);
            ImageDrawable();
            virtual ~ImageDrawable();
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual void CreateRenderables(EA::UTFWin::RenderContext *, const EA::RectT_float_ *, const EA::UTFWin::DrawParams *);
            virtual bool8 GetNaturalSize(EA::Point2DT_float_ *, unsigned int, unsigned int);
            virtual unsigned int GetClassId();
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
            void SerUpdate();
            virtual EA::UTFWin::IDrawable * AsIDrawable();
            virtual void SetImage(EA::UTFWin::Image *);
            virtual EA::UTFWin::Image * GetImage();
            virtual unsigned int GetFlags();
            virtual void SetFlags(unsigned int);
            virtual void SetFlag(const unsigned int, bool8);
            virtual void SetTiling(unsigned int);
            virtual unsigned int GetTiling();
            virtual void SetScale(float);
            virtual float GetScale();
            virtual void SetHorizontalAlignment(unsigned int);
            virtual unsigned int GetHorizontalAlignment();
            virtual void SetVerticalAlignment(unsigned int);
            virtual unsigned int GetVerticalAlignment();
        protected:
            float mfScale;  // 0x10
            unsigned int mnFlags;  // 0x14
            unsigned int mnTiling;  // 0x18
            unsigned int mnAlignmentH;  // 0x1c
            unsigned int mnAlignmentV;  // 0x20
            EA::UTFWin::Image * mpImage;  // 0x24
            static const EA::UTFWin::SerPropertyInfo kPropTable[0];  // static const/member (value not captured)
            EA::UTFWin::cDropShadowDescriptor mDropShadow;  // 0x28
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ImageDrawable) == 0x50, "EA::UTFWinControls::ImageDrawable size mismatch vs pre-release PDB");
    }
}
