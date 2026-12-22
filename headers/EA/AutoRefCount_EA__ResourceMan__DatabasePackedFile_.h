#pragma once
// Generated from App1.pdb TPI stream - type_index=0xe21e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class DatabasePackedFile;
    }
}

namespace EA {
    class AutoRefCount_EA__ResourceMan__DatabasePackedFile_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::ResourceMan::DatabasePackedFile * mpObject;  // 0x0
        AutoRefCount_EA__ResourceMan__DatabasePackedFile_(EA::ResourceMan::DatabasePackedFile *, EA::AutoRefCount_EA__ResourceMan__DatabasePackedFile_::NoAddRef);
        AutoRefCount_EA__ResourceMan__DatabasePackedFile_(const EA::AutoRefCount_EA__ResourceMan__DatabasePackedFile_ *);
        AutoRefCount_EA__ResourceMan__DatabasePackedFile_(EA::ResourceMan::DatabasePackedFile *);
        AutoRefCount_EA__ResourceMan__DatabasePackedFile_();
        ~AutoRefCount_EA__ResourceMan__DatabasePackedFile_();
        EA::AutoRefCount_EA__ResourceMan__DatabasePackedFile_ * operator=(EA::ResourceMan::DatabasePackedFile *);
        EA::ResourceMan::DatabasePackedFile * operator*();
        EA::ResourceMan::DatabasePackedFile * operator->();
        operator EA::ResourceMan::DatabasePackedFile *();
        void Reset();
        void Attach(EA::ResourceMan::DatabasePackedFile *);
        EA::ResourceMan::DatabasePackedFile * Detach();
        void * * AsPPVoidParam();
        EA::ResourceMan::DatabasePackedFile * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__ResourceMan__DatabasePackedFile_) == 0x4, "EA::AutoRefCount_EA__ResourceMan__DatabasePackedFile_ size mismatch vs pre-release PDB");
}
