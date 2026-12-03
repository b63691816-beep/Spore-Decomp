#pragma once
#include "EA/COM/ClassId.h"
#include "EA/UTFWin/SerPropertyInfo.h"
namespace EA { class RectT_float_; }
namespace EA { namespace UTFWin { class SerInfo; }}
#include "EA/UTFWinControls/LayoutStyleBase.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x5676d, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class SimpleLayout : public EA::UTFWinControls::LayoutStyleBase
        {
        public:
        enum WinPropId {
                kLayoutPropFlags = 255655936,
            };
        enum LayoutOptions {
                kAnchorNone = 0,
                kAnchorTop = 1,
                kAnchorBottom = 2,
                kAnchorLeft = 4,
                kAnchorRight = 8,
            };
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            SimpleLayout(const EA::UTFWinControls::SimpleLayout *);
            SimpleLayout();
            virtual void ApplyLayout(const EA::RectT_float_ *, EA::RectT_float_ *);
            virtual bool8 ApplyInverseLayout(const EA::RectT_float_ *, EA::RectT_float_ *);
            virtual unsigned int GetClassId();
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
            virtual unsigned char GetStyle();
            virtual void SetStyle(unsigned char);
        protected:
            unsigned char mStyle;  // 0x10
            static const EA::UTFWin::SerPropertyInfo kPropTable[0];  // static const/member (value not captured)
        public:
            virtual ~SimpleLayout();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(SimpleLayout) == 0x14, "EA::UTFWinControls::SimpleLayout size mismatch vs pre-release PDB");
    }
}
