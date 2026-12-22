#pragma once
#include "EA/Thread/Mutex.h"
namespace EA { namespace SSL { class IStreamSSLSocket; }}
#include "eastl/fixed_map_unsigned_int_void___8_1_eastl__less_unsigned_int___.h"
#include "eastl/fixed_vector_EA__Thread__Mutex___8_1_.h"
#include "eastl/less_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x4caa7, size=0x188
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator;
    }
}
namespace EA {
    namespace SSL {
        class FileSystem;
    }
}
namespace EA {
    namespace Thread {
        class Mutex;
    }
}

namespace EA {
    namespace SSL {
        class SSLManager
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
        enum StandardResult {
                kStandardResultOK = 0,
                kStandardResultError = -1,
                kStandardResultContinue = 1,
            };
        enum Mode {
                kModeNone = 0,
                kModeClient = 1,
                kModeServer = 2,
                kModeGeneric = 3,
                kModeCount = 4,
            };
            SSLManager(const EA::SSL::SSLManager *);
            SSLManager(EA::Allocator::ICoreAllocator *);
            virtual ~SSLManager();
            bool8 Init();
            bool8 Shutdown();
            EA::Allocator::ICoreAllocator * GetAllocator();
            void SetAllocator(EA::Allocator::ICoreAllocator *);
            void * GetContext();
            bool8 SetContext(void *);
            EA::SSL::IStreamSSLSocket * CreateStreamSSLSocket();
            int GetMode();
            void SetMode(int);
            void RegisterFileSystem(EA::SSL::FileSystem *, bool8);
            EA::SSL::FileSystem * GetFileSystem();
            bool8 AddCAFile(const char *);
            void SeedRandomNumberGenerator(const void *, unsigned int);
            void * GetSession(const char *, bool8);
            bool8 SetSession(void *, const char *);
            bool8 RemoveSession(const char *);
            bool8 RemoveSession(void *);
            void RemoveAllSessions();
        protected:
            int DoPostConnectionCheck(void *, const char *);
            bool8 mbInitialized;  // 0x8
            EA::SSL::SSLManager::Mode mMode;  // 0xc
            EA::Allocator::ICoreAllocator * mpCoreAllocator;  // 0x10
            void * mpDriverContext;  // 0x14
            EA::Thread::Mutex mMutex;  // 0x18
            eastl::fixed_map_unsigned_int_void___8_1_eastl__less_unsigned_int___ mNameToSessionMap;  // 0x48
            EA::SSL::FileSystem * mpFileSystem;  // 0x14c
            EA::SSL::FileSystem * mpFileSystemDefault;  // 0x150
        public:
            eastl::fixed_vector_EA__Thread__Mutex___8_1_ mMutexPtrArray;  // 0x154
            static EA::SSL::SSLManager * spSSLManager;  // static const/member (value not captured)
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(SSLManager) == 0x188, "EA::SSL::SSLManager size mismatch vs pre-release PDB");
    }
}
