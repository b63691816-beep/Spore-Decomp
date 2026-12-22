#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1097f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Internet {
        class HTTPRequest;
    }
}

namespace EA {
    namespace COM {
        class AutoRefCount_EA__Internet__HTTPRequest_
        {
        public:
        enum NoAddRef {
                kNoAddRef = 0,
            };
            EA::Internet::HTTPRequest * mpObject;  // 0x0
            AutoRefCount_EA__Internet__HTTPRequest_(EA::Internet::HTTPRequest *, EA::COM::AutoRefCount_EA__Internet__HTTPRequest_::NoAddRef);
            AutoRefCount_EA__Internet__HTTPRequest_(const EA::COM::AutoRefCount_EA__Internet__HTTPRequest_ *);
            AutoRefCount_EA__Internet__HTTPRequest_(EA::Internet::HTTPRequest *);
            AutoRefCount_EA__Internet__HTTPRequest_();
            ~AutoRefCount_EA__Internet__HTTPRequest_();
            EA::COM::AutoRefCount_EA__Internet__HTTPRequest_ * operator=(EA::Internet::HTTPRequest *);
            EA::Internet::HTTPRequest * operator*();
            EA::Internet::HTTPRequest * operator->();
            operator EA::Internet::HTTPRequest *();
            void Reset();
            void Attach(EA::Internet::HTTPRequest *);
            EA::Internet::HTTPRequest * Detach();
            void * * AsPPVoidParam();
            EA::Internet::HTTPRequest * * AsPPTypeParam();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRefCount_EA__Internet__HTTPRequest_) == 0x4, "EA::COM::AutoRefCount_EA__Internet__HTTPRequest_ size mismatch vs pre-release PDB");
    }
}
