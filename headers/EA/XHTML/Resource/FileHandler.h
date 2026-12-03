#pragma once
#include "EA/IO/Path/PathString.h"
namespace EA { namespace XHTML { namespace Resource { class ResourceRequest; }}}
#include "EA/XHTML/Resource/IProtocolHandler.h"
#include "eastl/hash_map_wchar_t_const___char_const___eastl__hash_wchar_t_const____eastl__str_equal_to_wch_bbb383e8.h"
#include "eastl/hash_wchar_t_const___.h"
#include "eastl/str_equal_to_wchar_t_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x3c7f4, size=0x100
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        namespace Path {
            class PathString;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace Resource {
            class FileHandler : public EA::XHTML::Resource::IProtocolHandler
            {
            public:
                FileHandler(const EA::XHTML::Resource::FileHandler *);
                FileHandler(const EA::IO::Path::PathString *);
                virtual ~FileHandler();
                virtual bool8 ProcessRequest(EA::XHTML::Resource::ResourceRequest *, bool8);
                virtual bool8 CacheIsValid(const wchar_t *);
                virtual unsigned int GetNumProtocols();
                virtual const wchar_t * GetProtocolName(unsigned int);
                void RegisterFileExtension(const wchar_t *, const char *);
            protected:
                eastl::hash_map_wchar_t_const___char_const___eastl__hash_wchar_t_const____eastl__str_equal_to_wchar_t_const____eastl__allocator_0_ mExtensionMap;  // 0xc
                EA::IO::Path::PathString mBasePath;  // 0x2c
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(FileHandler) == 0x100, "EA::XHTML::Resource::FileHandler size mismatch vs pre-release PDB");
        }
    }
}
