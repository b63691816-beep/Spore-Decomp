#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2bcf, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Cache;
    }
}

namespace EA {
    namespace COM {
        class AutoRefCount_EA__ResourceMan__Cache_
        {
        public:
        enum NoAddRef {
                kNoAddRef = 0,
            };
            EA::ResourceMan::Cache * mpObject;  // 0x0
            AutoRefCount_EA__ResourceMan__Cache_(EA::ResourceMan::Cache *, EA::COM::AutoRefCount_EA__ResourceMan__Cache_::NoAddRef);
            AutoRefCount_EA__ResourceMan__Cache_(const EA::COM::AutoRefCount_EA__ResourceMan__Cache_ *);
            AutoRefCount_EA__ResourceMan__Cache_(EA::ResourceMan::Cache *);
            AutoRefCount_EA__ResourceMan__Cache_();
            ~AutoRefCount_EA__ResourceMan__Cache_();
            EA::COM::AutoRefCount_EA__ResourceMan__Cache_ * operator=(EA::ResourceMan::Cache *);
            EA::ResourceMan::Cache * operator*();
            EA::ResourceMan::Cache * operator->();
            operator EA::ResourceMan::Cache *();
            void Reset();
            void Attach(EA::ResourceMan::Cache *);
            EA::ResourceMan::Cache * Detach();
            void * * AsPPVoidParam();
            EA::ResourceMan::Cache * * AsPPTypeParam();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRefCount_EA__ResourceMan__Cache_) == 0x4, "EA::COM::AutoRefCount_EA__ResourceMan__Cache_ size mismatch vs pre-release PDB");
    }
}
