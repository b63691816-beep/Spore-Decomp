#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2b41, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Factory;
    }
}

namespace EA {
    namespace COM {
        class AutoRefCount_EA__ResourceMan__Factory_
        {
        public:
        enum NoAddRef {
                kNoAddRef = 0,
            };
            EA::ResourceMan::Factory * mpObject;  // 0x0
            AutoRefCount_EA__ResourceMan__Factory_(EA::ResourceMan::Factory *, EA::COM::AutoRefCount_EA__ResourceMan__Factory_::NoAddRef);
            AutoRefCount_EA__ResourceMan__Factory_(const EA::COM::AutoRefCount_EA__ResourceMan__Factory_ *);
            AutoRefCount_EA__ResourceMan__Factory_(EA::ResourceMan::Factory *);
            AutoRefCount_EA__ResourceMan__Factory_();
            ~AutoRefCount_EA__ResourceMan__Factory_();
            EA::COM::AutoRefCount_EA__ResourceMan__Factory_ * operator=(EA::ResourceMan::Factory *);
            EA::ResourceMan::Factory * operator*();
            EA::ResourceMan::Factory * operator->();
            operator EA::ResourceMan::Factory *();
            void Reset();
            void Attach(EA::ResourceMan::Factory *);
            EA::ResourceMan::Factory * Detach();
            void * * AsPPVoidParam();
            EA::ResourceMan::Factory * * AsPPTypeParam();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRefCount_EA__ResourceMan__Factory_) == 0x4, "EA::COM::AutoRefCount_EA__ResourceMan__Factory_ size mismatch vs pre-release PDB");
    }
}
