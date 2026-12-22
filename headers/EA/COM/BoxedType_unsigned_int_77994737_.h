#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/RefCounted_EA__COM__IUnknown32_int_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x3cb48, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace COM {
        class BoxedType_unsigned_int_77994737_ : public EA::RefCounted_EA__COM__IUnknown32_int_1_
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual void * AsInterface(EA::COM::InterfaceId);
            BoxedType_unsigned_int_77994737_(const EA::COM::BoxedType_unsigned_int_77994737_ *);
            BoxedType_unsigned_int_77994737_(const unsigned int *);
            const unsigned int * GetData();
        protected:
            unsigned int mData;  // 0x8
        public:
            virtual ~BoxedType_unsigned_int_77994737_();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(BoxedType_unsigned_int_77994737_) == 0xc, "EA::COM::BoxedType_unsigned_int_77994737_ size mismatch vs pre-release PDB");
    }
}
