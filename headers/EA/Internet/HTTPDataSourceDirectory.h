#pragma once
#include "EA/Internet/HTTPMethod.h"
#include "EA/Internet/URL.h"
namespace EA { namespace Internet { class HTTPServer; }}
namespace EA { namespace Internet { class HTTPServerJob; }}
namespace eastl { class vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_; }
#include "EA/Internet/HTTPDataSourceString.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4cbe9, size=0x114
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Internet {
        class URL;
    }
}

#include "EA/Internet/HTTPDataSourceDirectory_DirectoryEntry.h"
#include "eastl/deque_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_eastl__allocator_4_.h"

namespace EA {
namespace Internet {
class HTTPDataSourceDirectory : public EA::Internet::HTTPDataSourceString
        {
        public:
        enum SortDirection {
                kSortDirectionDescending = 0,
                kSortDirectionAscending = 1,
            };
        enum SortBy {
                kSortByName = 0,
                kSortByDate = 1,
                kSortBySize = 2,
            };
        typedef EA::Internet::HTTPDataSourceDirectory_DirectoryEntry DirectoryEntry;
        class DirectoryEntrySort
            {
            public:
                DirectoryEntrySort(EA::Internet::HTTPDataSourceDirectory::SortBy, EA::Internet::HTTPDataSourceDirectory::SortDirection);
                bool8 operator()(const EA::Internet::HTTPDataSourceDirectory::DirectoryEntry *, const EA::Internet::HTTPDataSourceDirectory::DirectoryEntry *);
                EA::Internet::HTTPDataSourceDirectory::SortBy mSortBy;  // 0x0
                EA::Internet::HTTPDataSourceDirectory::SortDirection mSortDirection;  // 0x4
            };
            HTTPDataSourceDirectory(const EA::Internet::HTTPDataSourceDirectory *);
            HTTPDataSourceDirectory();
            static int CanServeURLStatic(EA::Internet::HTTPServer *, const EA::Internet::URL *, EA::Internet::HTTPMethod);
            virtual int CanServeURL(EA::Internet::HTTPServer *, const EA::Internet::URL *, EA::Internet::HTTPMethod);
            virtual unsigned int ReadBegin(EA::Internet::HTTPServer *, EA::Internet::HTTPServerJob *, const EA::Internet::URL *, EA::Internet::HTTPMethod);
            virtual unsigned int GetCustomHeaderLines(EA::Internet::HTTPServer *, EA::Internet::HTTPServerJob *, const EA::Internet::URL *, eastl::vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_ *);
        protected:
            void GetDirectoryEntries();
            void WriteHTML(EA::Internet::HTTPServer *);
            eastl::deque_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_eastl__allocator_4_ mDirectoryEntryArray;  // 0x20
            EA::Internet::HTTPDataSourceDirectory::SortBy mSortBy;  // 0x4c
            EA::Internet::HTTPDataSourceDirectory::SortDirection mSortDirection;  // 0x50
            EA::Internet::URL mURL;  // 0x54
            eastl::basic_string_wchar_t_eastl__allocator_ msDirectory;  // 0x104
        public:
            virtual ~HTTPDataSourceDirectory();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(HTTPDataSourceDirectory) == 0x114, "EA::Internet::HTTPDataSourceDirectory size mismatch vs pre-release PDB");
    }
}
