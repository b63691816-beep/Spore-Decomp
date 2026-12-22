#pragma once
// Generated from App1.pdb TPI stream - type_index=0x10996, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Internet {
        class HTTPResponse;
    }
}

namespace EA {
    namespace COM {
        class AutoRefCount_EA__Internet__HTTPResponse_
        {
        public:
        enum NoAddRef {
                kNoAddRef = 0,
            };
            EA::Internet::HTTPResponse * mpObject;  // 0x0
            AutoRefCount_EA__Internet__HTTPResponse_(EA::Internet::HTTPResponse *, EA::COM::AutoRefCount_EA__Internet__HTTPResponse_::NoAddRef);
            AutoRefCount_EA__Internet__HTTPResponse_(const EA::COM::AutoRefCount_EA__Internet__HTTPResponse_ *);
            AutoRefCount_EA__Internet__HTTPResponse_(EA::Internet::HTTPResponse *);
            AutoRefCount_EA__Internet__HTTPResponse_();
            ~AutoRefCount_EA__Internet__HTTPResponse_();
            EA::COM::AutoRefCount_EA__Internet__HTTPResponse_ * operator=(EA::Internet::HTTPResponse *);
            EA::Internet::HTTPResponse * operator*();
            EA::Internet::HTTPResponse * operator->();
            operator EA::Internet::HTTPResponse *();
            void Reset();
            void Attach(EA::Internet::HTTPResponse *);
            EA::Internet::HTTPResponse * Detach();
            void * * AsPPVoidParam();
            EA::Internet::HTTPResponse * * AsPPTypeParam();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRefCount_EA__Internet__HTTPResponse_) == 0x4, "EA::COM::AutoRefCount_EA__Internet__HTTPResponse_ size mismatch vs pre-release PDB");
    }
}
