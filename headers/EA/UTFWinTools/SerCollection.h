#pragma once
#include "EA/ResourceMan/Key.h"
#include "EA/UTFWinTools/ISerAutoUpdate.h"
#include "EA/UTFWinTools/SerScope.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace IO { class IStream; }}
namespace eastl { class vector_EA__COM__IUnknown32___eastl__sp_vector_allocator_; }
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_EA__COM__IUnknown32___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1cbf, size=0x7c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace EA {
    namespace UTFWinTools {
        class ISerAutoUpdate;
    }
}
namespace EA {
    namespace UTFWinTools {
        class SerScope;
    }
}
namespace EA {
    namespace UTFWinTools {
        class SerializationService;
    }
}

namespace EA {
    namespace UTFWinTools {
        class SerCollection : public EA::UTFWinTools::ISerAutoUpdate::IListener
        {
        public:
        enum EResultCode {
                kSuccess = 0,
                kErrorBase = 1337786368,
                kErrorNoResourceManager = 1337786369,
                kErrorKeyNotFound = 1337786370,
                kErrorResourceOpenError = 1337786371,
                kErrorResourceReadError = 1337786372,
            };
        enum EDeserializerFlags {
                kAutoUpdate = 1,
                kRetainExportSymbols = 2,
            };
            static const unsigned int kLocalIDStart;  // static const/member (value not captured)
            static const unsigned int kLocalIDEnd;  // static const/member (value not captured)
            SerCollection(const EA::UTFWinTools::SerCollection *);
            SerCollection();
            virtual ~SerCollection();
            void Init(EA::UTFWinTools::SerializationService *, unsigned int);
            virtual void Shutdown();
            virtual void OnLoad();
            virtual void OnUnload();
            void Append(EA::COM::IUnknown32 *);
            void Remove(EA::COM::IUnknown32 *);
            void RemoveAll();
            const eastl::vector_EA__COM__IUnknown32___eastl__sp_vector_allocator_ * Objects();
            bool8 Load(EA::IO::IStream *);
            bool8 Load(const wchar_t *);
            bool8 Load(const EA::ResourceMan::Key *);
            virtual bool8 Reload();
            void Unload();
            EA::UTFWinTools::SerScope * Imports();
            EA::UTFWinTools::SerScope * Exports();
            bool8 GetFlag(unsigned int);
            eastl::basic_string_wchar_t_eastl__allocator_ GetName();
        protected:
            virtual void ResourceChanged();
            EA::UTFWinTools::SerializationService * mService;  // 0x4
            EA::UTFWinTools::ISerAutoUpdate * mAutoUpdate;  // 0x8
            EA::ResourceMan::Key mKey;  // 0xc
            unsigned int mSerFlags;  // 0x18
            EA::UTFWinTools::SerScope mImports;  // 0x1c
            EA::UTFWinTools::SerScope mExports;  // 0x3c
            eastl::vector_EA__COM__IUnknown32___eastl__sp_vector_allocator_ mObjects;  // 0x5c
            eastl::basic_string_wchar_t_eastl__allocator_ mName;  // 0x6c
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(SerCollection) == 0x7c, "EA::UTFWinTools::SerCollection size mismatch vs pre-release PDB");
    }
}
