#pragma once
#include "EA/COM/ClassId.h"
#include "EA/UTFWin/SerPropertyInfo.h"
namespace EA { class RectT_float_; }
namespace EA { namespace UTFWin { class SerInfo; }}
#include "EA/UTFWinControls/LayoutStyleBase.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x56782, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class ProportionalLayout : public EA::UTFWinControls::LayoutStyleBase
        {
        public:
        enum WinPropId {
                kLayoutPropProportions = 255655936,
            };
        enum ERelations {
                kLeft = 0,
                kTop = 1,
                kRight = 2,
                kBottom = 3,
            };
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            ProportionalLayout(const EA::UTFWinControls::ProportionalLayout *);
            ProportionalLayout();
            virtual void ApplyLayout(const EA::RectT_float_ *, EA::RectT_float_ *);
            virtual bool8 ApplyInverseLayout(const EA::RectT_float_ *, EA::RectT_float_ *);
            virtual unsigned int GetClassId();
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
            virtual const EA::RectT_float_ * GetRelations();
            virtual void SetRelations(EA::RectT_float_ *);
        protected:
            float mRelations[4];  // 0x10  (was [16] in PDB dump: dim was bytes, sizeof(float)=4)
            static const EA::UTFWin::SerPropertyInfo kPropTable[0];  // static const/member (value not captured)
        public:
            virtual ~ProportionalLayout();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ProportionalLayout) == 0x20, "EA::UTFWinControls::ProportionalLayout size mismatch vs pre-release PDB");
    }
}
