#pragma once
// Generated from App1.pdb TPI stream - type_index=0x108e8, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Internet {
        class HTTPClient;
    }
}

namespace EA {
    namespace COM {
        class AutoRefCount_EA__Internet__HTTPClient_
        {
        public:
        enum NoAddRef {
                kNoAddRef = 0,
            };
            EA::Internet::HTTPClient * mpObject;  // 0x0
            AutoRefCount_EA__Internet__HTTPClient_(EA::Internet::HTTPClient *, EA::COM::AutoRefCount_EA__Internet__HTTPClient_::NoAddRef);
            AutoRefCount_EA__Internet__HTTPClient_(const EA::COM::AutoRefCount_EA__Internet__HTTPClient_ *);
            AutoRefCount_EA__Internet__HTTPClient_(EA::Internet::HTTPClient *);
            AutoRefCount_EA__Internet__HTTPClient_();
            ~AutoRefCount_EA__Internet__HTTPClient_();
            EA::COM::AutoRefCount_EA__Internet__HTTPClient_ * operator=(EA::Internet::HTTPClient *);
            EA::Internet::HTTPClient * operator*();
            EA::Internet::HTTPClient * operator->();
            operator EA::Internet::HTTPClient *();
            void Reset();
            void Attach(EA::Internet::HTTPClient *);
            EA::Internet::HTTPClient * Detach();
            void * * AsPPVoidParam();
            EA::Internet::HTTPClient * * AsPPTypeParam();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRefCount_EA__Internet__HTTPClient_) == 0x4, "EA::COM::AutoRefCount_EA__Internet__HTTPClient_ size mismatch vs pre-release PDB");
    }
}
