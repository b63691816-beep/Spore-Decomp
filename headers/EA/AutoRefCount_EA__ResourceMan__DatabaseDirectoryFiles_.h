#pragma once
// Generated from App1.pdb TPI stream - type_index=0x41a21, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class DatabaseDirectoryFiles;
    }
}

namespace EA {
    class AutoRefCount_EA__ResourceMan__DatabaseDirectoryFiles_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::ResourceMan::DatabaseDirectoryFiles * mpObject;  // 0x0
        AutoRefCount_EA__ResourceMan__DatabaseDirectoryFiles_(EA::ResourceMan::DatabaseDirectoryFiles *, EA::AutoRefCount_EA__ResourceMan__DatabaseDirectoryFiles_::NoAddRef);
        AutoRefCount_EA__ResourceMan__DatabaseDirectoryFiles_(const EA::AutoRefCount_EA__ResourceMan__DatabaseDirectoryFiles_ *);
        AutoRefCount_EA__ResourceMan__DatabaseDirectoryFiles_(EA::ResourceMan::DatabaseDirectoryFiles *);
        AutoRefCount_EA__ResourceMan__DatabaseDirectoryFiles_();
        ~AutoRefCount_EA__ResourceMan__DatabaseDirectoryFiles_();
        EA::AutoRefCount_EA__ResourceMan__DatabaseDirectoryFiles_ * operator=(EA::ResourceMan::DatabaseDirectoryFiles *);
        EA::ResourceMan::DatabaseDirectoryFiles * operator*();
        EA::ResourceMan::DatabaseDirectoryFiles * operator->();
        operator EA::ResourceMan::DatabaseDirectoryFiles *();
        void Reset();
        void Attach(EA::ResourceMan::DatabaseDirectoryFiles *);
        EA::ResourceMan::DatabaseDirectoryFiles * Detach();
        void * * AsPPVoidParam();
        EA::ResourceMan::DatabaseDirectoryFiles * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__ResourceMan__DatabaseDirectoryFiles_) == 0x4, "EA::AutoRefCount_EA__ResourceMan__DatabaseDirectoryFiles_ size mismatch vs pre-release PDB");
}
