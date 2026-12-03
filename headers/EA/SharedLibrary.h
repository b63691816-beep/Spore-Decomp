#pragma once
#include "EA/Thread/Mutex.h"
namespace eastl { class pair_bool____cdecl___char_const___void___void___void___void___void____void___; }
#include "EA/RefCountVTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/pair_bool____cdecl___char_const___void___void___void___void___void____void___.h"
#include "eastl/vector_eastl__pair_bool____cdecl___char_const___void___void___void___void___void____void___ecc3d755.h"
// Generated from App1.pdb TPI stream - type_index=0x3b0de, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class Mutex;
    }
}

namespace EA {
    class SharedLibrary : public EA::RefCountVTemplate_EA__Thread__AtomicInt_int___
    {
    public:
        class find_pred
        {
        public:
            eastl::pair_bool____cdecl___char_const___void___void___void___void___void____void___ mValue;  // 0x0
            find_pred(const eastl::pair_bool____cdecl___char_const___void___void___void___void___void____void___ *);
            bool8 operator()(const eastl::pair_bool____cdecl___char_const___void___void___void___void___void____void___ *);
        };
        class VersionInfo
        {
        public:
            const char * mpSignature;  // 0x0
            const char * mpSharedLibraryName;  // 0x4
            unsigned char mVersion[4];  // 0x8
            unsigned int mDataSize;  // 0xc
            unsigned char mData[8];  // 0x10
        };
        static const char * kMC_OnSharedLibraryLoad;  // static const/member (value not captured)
        static const char * kMC_OnSharedLibraryUnload;  // static const/member (value not captured)
        static const char * kMC_CanSharedLibraryUnload;  // static const/member (value not captured)
        static const char * kMC_GetSharedLibraryVersion;  // static const/member (value not captured)
        SharedLibrary(const EA::SharedLibrary *);
        SharedLibrary(const wchar_t *, bool8);
        SharedLibrary(bool8 (__near_c *)(const char *, void *, void *, void *, void *, void *), void *);
        virtual ~SharedLibrary();
        virtual int Release();
        virtual int AddRef();
        virtual bool8 Load();
        virtual bool8 Reload(bool8);
        virtual bool8 Unload(bool8);
        virtual bool8 IsLoaded();
        virtual bool8 CanUnload();
        virtual bool8 Register(bool8 (__near_c *)(const char *, void *, void *, void *, void *, void *), void *);
        virtual bool8 Unregister(bool8 (__near_c *)(const char *, void *, void *, void *, void *, void *));
        virtual bool8 ExecuteCommand(const char *, void *, void *, void *, void *);
        virtual void * GetHandle();
        virtual const wchar_t * GetPath();
        virtual bool8 SetPath(const wchar_t *, bool8);
        virtual const EA::SharedLibrary::VersionInfo * GetVersionInfo();
    protected:
        void * mHandle;  // 0x8
        eastl::basic_string_wchar_t_eastl__allocator_ mPath;  // 0xc
        eastl::vector_eastl__pair_bool____cdecl___char_const___void___void___void___void___void____void____eastl__sp_vector_allocator_ mCommandHandlers;  // 0x1c
        static bool8 generic_command_function(const char *, void *, void *, void *, void *, void *);
        eastl::pair_bool____cdecl___char_const___void___void___void___void___void____void___ * find(bool8 (__near_c *)(const char *, void *, void *, void *, void *, void *));
        EA::Thread::Mutex mMutex;  // 0x30
    public:
        void __dflt_ctor_closure();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(SharedLibrary) == 0x60, "EA::SharedLibrary size mismatch vs pre-release PDB");
}
