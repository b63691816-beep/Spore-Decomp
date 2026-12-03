#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2d6ec, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class DDFRecord;
    }
}

namespace EA {
    namespace COM {
        class AutoRefCount_EA__ResourceMan__DDFRecord_
        {
        public:
        enum NoAddRef {
                kNoAddRef = 0,
            };
            EA::ResourceMan::DDFRecord * mpObject;  // 0x0
            AutoRefCount_EA__ResourceMan__DDFRecord_(EA::ResourceMan::DDFRecord *, EA::COM::AutoRefCount_EA__ResourceMan__DDFRecord_::NoAddRef);
            AutoRefCount_EA__ResourceMan__DDFRecord_(const EA::COM::AutoRefCount_EA__ResourceMan__DDFRecord_ *);
            AutoRefCount_EA__ResourceMan__DDFRecord_(EA::ResourceMan::DDFRecord *);
            AutoRefCount_EA__ResourceMan__DDFRecord_();
            ~AutoRefCount_EA__ResourceMan__DDFRecord_();
            EA::COM::AutoRefCount_EA__ResourceMan__DDFRecord_ * operator=(EA::ResourceMan::DDFRecord *);
            EA::ResourceMan::DDFRecord * operator*();
            EA::ResourceMan::DDFRecord * operator->();
            operator EA::ResourceMan::DDFRecord *();
            void Reset();
            void Attach(EA::ResourceMan::DDFRecord *);
            EA::ResourceMan::DDFRecord * Detach();
            void * * AsPPVoidParam();
            EA::ResourceMan::DDFRecord * * AsPPTypeParam();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRefCount_EA__ResourceMan__DDFRecord_) == 0x4, "EA::COM::AutoRefCount_EA__ResourceMan__DDFRecord_ size mismatch vs pre-release PDB");
    }
}
