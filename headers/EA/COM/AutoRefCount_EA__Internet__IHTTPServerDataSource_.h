#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2daab, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Internet {
        class IHTTPServerDataSource;
    }
}

namespace EA {
    namespace COM {
        class AutoRefCount_EA__Internet__IHTTPServerDataSource_
        {
        public:
        enum NoAddRef {
                kNoAddRef = 0,
            };
            EA::Internet::IHTTPServerDataSource * mpObject;  // 0x0
            AutoRefCount_EA__Internet__IHTTPServerDataSource_(EA::Internet::IHTTPServerDataSource *, EA::COM::AutoRefCount_EA__Internet__IHTTPServerDataSource_::NoAddRef);
            AutoRefCount_EA__Internet__IHTTPServerDataSource_(const EA::COM::AutoRefCount_EA__Internet__IHTTPServerDataSource_ *);
            AutoRefCount_EA__Internet__IHTTPServerDataSource_(EA::Internet::IHTTPServerDataSource *);
            AutoRefCount_EA__Internet__IHTTPServerDataSource_();
            ~AutoRefCount_EA__Internet__IHTTPServerDataSource_();
            EA::COM::AutoRefCount_EA__Internet__IHTTPServerDataSource_ * operator=(EA::Internet::IHTTPServerDataSource *);
            EA::Internet::IHTTPServerDataSource * operator*();
            EA::Internet::IHTTPServerDataSource * operator->();
            operator EA::Internet::IHTTPServerDataSource *();
            void Reset();
            void Attach(EA::Internet::IHTTPServerDataSource *);
            EA::Internet::IHTTPServerDataSource * Detach();
            void * * AsPPVoidParam();
            EA::Internet::IHTTPServerDataSource * * AsPPTypeParam();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRefCount_EA__Internet__IHTTPServerDataSource_) == 0x4, "EA::COM::AutoRefCount_EA__Internet__IHTTPServerDataSource_ size mismatch vs pre-release PDB");
    }
}
