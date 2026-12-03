#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2790d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Record;
    }
}

namespace EA {
    namespace COM {
        class AutoRefCount_EA__ResourceMan__Record_
        {
        public:
        enum NoAddRef {
                kNoAddRef = 0,
            };
            EA::ResourceMan::Record * mpObject;  // 0x0
            AutoRefCount_EA__ResourceMan__Record_(EA::ResourceMan::Record *, EA::COM::AutoRefCount_EA__ResourceMan__Record_::NoAddRef);
            AutoRefCount_EA__ResourceMan__Record_(const EA::COM::AutoRefCount_EA__ResourceMan__Record_ *);
            AutoRefCount_EA__ResourceMan__Record_(EA::ResourceMan::Record *);
            AutoRefCount_EA__ResourceMan__Record_();
            ~AutoRefCount_EA__ResourceMan__Record_();
            EA::COM::AutoRefCount_EA__ResourceMan__Record_ * operator=(EA::ResourceMan::Record *);
            EA::ResourceMan::Record * operator*();
            EA::ResourceMan::Record * operator->();
            operator EA::ResourceMan::Record *();
            void Reset();
            void Attach(EA::ResourceMan::Record *);
            EA::ResourceMan::Record * Detach();
            void * * AsPPVoidParam();
            EA::ResourceMan::Record * * AsPPTypeParam();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRefCount_EA__ResourceMan__Record_) == 0x4, "EA::COM::AutoRefCount_EA__ResourceMan__Record_ size mismatch vs pre-release PDB");
    }
}
