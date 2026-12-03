#pragma once
#include "EA/Internet/HTTPHeaderField.h"
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class pair_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator___; }
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/pair_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/vector_eastl__pair_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eas_44691dc4.h"
// Generated from App1.pdb TPI stream - type_index=0x1040b, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Internet {
        class HTTPHeaders
        {
        public:
            bool8 GetHeaderEntry(const char *, const char * *, unsigned int);
            bool8 GetHeaderEntry(EA::Internet::HTTPHeaderField, const char * *, unsigned int);
            bool8 RemoveHeaderEntry(const char *, unsigned int);
            bool8 RemoveHeaderEntry(EA::Internet::HTTPHeaderField, unsigned int);
            bool8 AddHeaderEntry(const char *, const eastl::basic_string_char_eastl__allocator_ *);
            bool8 AddHeaderEntry(EA::Internet::HTTPHeaderField, const eastl::basic_string_char_eastl__allocator_ *);
            const eastl::pair_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator___ * begin();
            const eastl::pair_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator___ * end();
            bool8 empty();
            unsigned int size();
            void clear();
        protected:
            eastl::vector_eastl__pair_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator____eastl__sp_vector_allocator_ mHeaderArray;  // 0x0
        public:
            HTTPHeaders(const EA::Internet::HTTPHeaders *);
            HTTPHeaders();
            ~HTTPHeaders();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(HTTPHeaders) == 0x10, "EA::Internet::HTTPHeaders size mismatch vs pre-release PDB");
    }
}
