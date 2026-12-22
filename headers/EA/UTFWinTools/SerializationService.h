#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace UTFWinTools { class SerCollection; }}
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "eastl/vector_EA__AutoRefCount_EA__COM__IUnknown32__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__UTFWinTools__IDataBinder___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4e774, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinTools {
        class SerializationService
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
        enum ResultCode {
                kSuccess = 0,
                kErrorBase = 1338245120,
                kErrorNoPluginFound = 1338245121,
            };
            SerializationService(const EA::UTFWinTools::SerializationService *);
            SerializationService();
            virtual ~SerializationService();
            virtual void AddPlugin(EA::COM::IUnknown32 *);
            virtual void RemovePlugin(EA::COM::IUnknown32 *);
            virtual void RemoveAllPlugins();
            virtual void * FindPluginImplementing(EA::COM::InterfaceId);
            virtual void SetErrorCallback(void (__near_c *)(unsigned int, const wchar_t *, unsigned int, unsigned int, void *), void *);
            void ReportError(unsigned int);
            virtual unsigned int Read(EA::IO::IStream *, const wchar_t *, EA::UTFWinTools::SerCollection *, unsigned int);
        private:
            eastl::vector_EA__AutoRefCount_EA__COM__IUnknown32__eastl__sp_vector_allocator_ mPlugins;  // 0x4
            eastl::vector_EA__UTFWinTools__IDataBinder___eastl__sp_vector_allocator_ mBinders;  // 0x14
            void (__near_c *mErrorCallback)(unsigned int, const wchar_t *, unsigned int, unsigned int, void *);  // 0x24
            void * mpCallbackContext;  // 0x28
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(SerializationService) == 0x2c, "EA::UTFWinTools::SerializationService size mismatch vs pre-release PDB");
    }
}
