#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/RefCounted_EA__COM__IUnknown32_int_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x3eaab, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace DOM {
            class FormControl;
        }
    }
}

namespace EA {
    namespace COM {
        class BoxedType_EA__XHTML__DOM__FormControl___54830676_ : public EA::RefCounted_EA__COM__IUnknown32_int_1_
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual void * AsInterface(EA::COM::InterfaceId);
            BoxedType_EA__XHTML__DOM__FormControl___54830676_(const EA::COM::BoxedType_EA__XHTML__DOM__FormControl___54830676_ *);
            BoxedType_EA__XHTML__DOM__FormControl___54830676_(EA::XHTML::DOM::FormControl * *);
            EA::XHTML::DOM::FormControl * * GetData();
        protected:
            EA::XHTML::DOM::FormControl * mData;  // 0x8
        public:
            virtual ~BoxedType_EA__XHTML__DOM__FormControl___54830676_();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(BoxedType_EA__XHTML__DOM__FormControl___54830676_) == 0xc, "EA::COM::BoxedType_EA__XHTML__DOM__FormControl___54830676_ size mismatch vs pre-release PDB");
    }
}
