#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2da92, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Internet {
        class HTTPServer;
    }
}

namespace EA {
    namespace COM {
        class AutoRefCount_EA__Internet__HTTPServer_
        {
        public:
        enum NoAddRef {
                kNoAddRef = 0,
            };
            EA::Internet::HTTPServer * mpObject;  // 0x0
            AutoRefCount_EA__Internet__HTTPServer_(EA::Internet::HTTPServer *, EA::COM::AutoRefCount_EA__Internet__HTTPServer_::NoAddRef);
            AutoRefCount_EA__Internet__HTTPServer_(const EA::COM::AutoRefCount_EA__Internet__HTTPServer_ *);
            AutoRefCount_EA__Internet__HTTPServer_(EA::Internet::HTTPServer *);
            AutoRefCount_EA__Internet__HTTPServer_();
            ~AutoRefCount_EA__Internet__HTTPServer_();
            EA::COM::AutoRefCount_EA__Internet__HTTPServer_ * operator=(EA::Internet::HTTPServer *);
            EA::Internet::HTTPServer * operator*();
            EA::Internet::HTTPServer * operator->();
            operator EA::Internet::HTTPServer *();
            void Reset();
            void Attach(EA::Internet::HTTPServer *);
            EA::Internet::HTTPServer * Detach();
            void * * AsPPVoidParam();
            EA::Internet::HTTPServer * * AsPPTypeParam();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRefCount_EA__Internet__HTTPServer_) == 0x4, "EA::COM::AutoRefCount_EA__Internet__HTTPServer_ size mismatch vs pre-release PDB");
    }
}
