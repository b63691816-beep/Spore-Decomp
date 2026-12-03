#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/ClassId.h"
#include "EA/UTFWin/SerPropertyInfo.h"
namespace EA { class Point2DT_float_; }
namespace EA { class RectT_float_; }
namespace EA { namespace UTFWin { class DrawParams; }}
namespace EA { namespace UTFWin { class IDrawable; }}
namespace EA { namespace UTFWin { class RenderContext; }}
namespace EA { namespace UTFWin { class SerInfo; }}
#include "EA/UTFWin/CustomDrawable.h"
#include "EA/UTFWinControls/ISpinnerDrawable.h"
#include "EA/Point2DT_float_.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x569c8, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class Image;
    }
}

namespace EA {
    namespace UTFWinControls {
        class SpinnerDrawable : public EA::UTFWin::CustomDrawable, public EA::UTFWinControls::ISpinnerDrawable
        {
        public:
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            SpinnerDrawable(const EA::UTFWinControls::SpinnerDrawable *);
            SpinnerDrawable();
            virtual ~SpinnerDrawable();
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual void CreateRenderables(EA::UTFWin::RenderContext *, const EA::RectT_float_ *, const EA::UTFWin::DrawParams *);
            virtual bool8 GetNaturalSize(EA::Point2DT_float_ *, unsigned int, unsigned int);
            virtual unsigned int GetClassId();
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
            virtual EA::UTFWin::IDrawable * AsIDrawable();
            virtual void SetComponentImage(unsigned int, const EA::UTFWin::Image *);
        protected:
            EA::UTFWin::Image * mComponentImage[3];  // 0x10  (was [12] in PDB dump: dim was bytes, sizeof(EA::UTFWin::Image *)=4)
            static const EA::UTFWin::SerPropertyInfo kPropTable[0];  // static const/member (value not captured)
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(SpinnerDrawable) == 0x1c, "EA::UTFWinControls::SpinnerDrawable size mismatch vs pre-release PDB");
    }
}
