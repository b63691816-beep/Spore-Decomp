#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/ClassId.h"
#include "EA/UTFWin/SerPropertyInfo.h"
namespace EA { class RectT_float_; }
namespace EA { namespace UTFWin { class DrawParams; }}
namespace EA { namespace UTFWin { class IDrawable; }}
namespace EA { namespace UTFWin { class RenderContext; }}
namespace EA { namespace UTFWin { class SerInfo; }}
#include "EA/UTFWin/CustomDrawable.h"
#include "EA/UTFWinControls/IButtonDrawable.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x1ccad, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class Image;
    }
}

namespace EA {
    namespace UTFWinControls {
        class ButtonDrawable : public EA::UTFWin::CustomDrawable, public EA::UTFWinControls::IButtonDrawable
        {
        public:
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            ButtonDrawable(const EA::UTFWinControls::ButtonDrawable *);
            ButtonDrawable();
            virtual ~ButtonDrawable();
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual void CreateRenderables(EA::UTFWin::RenderContext *, const EA::RectT_float_ *, const EA::UTFWin::DrawParams *);
            virtual unsigned int GetClassId();
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
            virtual EA::UTFWin::IDrawable * AsIDrawable();
            virtual void SetImage(EA::UTFWin::Image *, bool8);
        protected:
            virtual bool8 GetImageArea(unsigned int, EA::RectT_float_ *);
            EA::UTFWin::Image * mpImage;  // 0x10
            bool8 mbTileable;  // 0x14
            static const EA::UTFWin::SerPropertyInfo kPropTable[0];  // static const/member (value not captured)
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ButtonDrawable) == 0x18, "EA::UTFWinControls::ButtonDrawable size mismatch vs pre-release PDB");
    }
}
