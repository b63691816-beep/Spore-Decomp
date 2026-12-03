#pragma once
#include "EA/Thread/Mutex.h"
namespace EA { class AutoRefCount_EA__SharedLibrary_; }
namespace EA { class SharedLibrary; }
#include "EA/AutoRefCount_EA__SharedLibrary_.h"
#include "eastl/vector_EA__AutoRefCount_EA__SharedLibrary__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3b1f0, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class Mutex;
    }
}

namespace EA {
    class SharedLibraryRegistry
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        SharedLibraryRegistry(const EA::SharedLibraryRegistry *);
        SharedLibraryRegistry();
        virtual ~SharedLibraryRegistry();
        virtual bool8 Init(bool8 (__near_c *)(const char *, void *, void *, void *, void *, void *), void *);
        virtual bool8 Shutdown();
        virtual bool8 AddLibrary(EA::SharedLibrary *);
        virtual EA::SharedLibrary * AddLibrary(const wchar_t *, bool8);
        virtual bool8 RemoveLibrary(EA::SharedLibrary *, bool8);
        virtual bool8 RemoveAllLibraries(bool8);
        virtual unsigned int GetLibraries(EA::AutoRefCount_EA__SharedLibrary_ *, unsigned int);
        virtual unsigned int ExecuteCommandAll(const char *, void *, void *, void *, void *);
        virtual EA::SharedLibrary * GetMainLibrary();
        static bool8 IsValidLibrary(const wchar_t *);
        static bool8 IsValidEALibrary(const wchar_t *);
    protected:
        eastl::vector_EA__AutoRefCount_EA__SharedLibrary__eastl__sp_vector_allocator_ mSharedLibraries;  // 0x8
        EA::Thread::Mutex mMutex;  // 0x18
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(SharedLibraryRegistry) == 0x48, "EA::SharedLibraryRegistry size mismatch vs pre-release PDB");
}
