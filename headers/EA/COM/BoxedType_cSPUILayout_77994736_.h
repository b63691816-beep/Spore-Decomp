#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/RefCounted_EA__COM__IUnknown32_int_1_.h"
#include "cSPUILayout.h"
// Generated from App1.pdb TPI stream - type_index=0x4e14b, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUILayout;

namespace EA {
    namespace COM {
        class BoxedType_cSPUILayout_77994736_ : public EA::RefCounted_EA__COM__IUnknown32_int_1_
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual void * AsInterface(EA::COM::InterfaceId);
            BoxedType_cSPUILayout_77994736_(const EA::COM::BoxedType_cSPUILayout_77994736_ *);
            BoxedType_cSPUILayout_77994736_(const cSPUILayout *);
            const cSPUILayout * GetData();
        protected:
            cSPUILayout mData;  // 0x8
        public:
            virtual ~BoxedType_cSPUILayout_77994736_();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(BoxedType_cSPUILayout_77994736_) == 0x14, "EA::COM::BoxedType_cSPUILayout_77994736_ size mismatch vs pre-release PDB");
    }
}
