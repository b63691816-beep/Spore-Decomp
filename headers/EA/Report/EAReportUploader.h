#pragma once
#include "EA/Internet/URL.h"
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class fixed_list_eastl__fixed_string_wchar_t_256_1__16_1_; }
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/fixed_list_eastl__fixed_string_wchar_t_256_1__16_1_.h"
#include "eastl/fixed_string_wchar_t_256_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x4c938, size=0xf8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Internet {
        class FTPClient;
    }
}
namespace EA {
    namespace Internet {
        class HTTPClient;
    }
}
namespace EA {
    namespace Internet {
        class URL;
    }
}

namespace EA {
    namespace Report {
        class EAReportUploader
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
        enum DestType {
                kDestTypeNone = 0,
                kDestTypeFilepath = 1,
                kDestTypeURL = 2,
                kDestTypeURLh = 3,
                kDestTypeURLf = 4,
            };
            EAReportUploader(const EA::Report::EAReportUploader *);
            EAReportUploader();
            virtual ~EAReportUploader();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual void SetDestination(EA::Report::EAReportUploader::DestType, const wchar_t *);
            virtual EA::Report::EAReportUploader::DestType GetDestinationType();
            virtual const eastl::basic_string_wchar_t_eastl__allocator_ * GetDestinationPath();
            void SetDeleteFiles(bool8);
            bool8 GetDeleteFiles();
            void SetReportDirectory(const wchar_t *, bool8);
            const eastl::basic_string_wchar_t_eastl__allocator_ * GetReportDirectory();
            void SetReportFileWildcardFilter(const wchar_t *);
            virtual unsigned int GetUploadEntryList(eastl::fixed_list_eastl__fixed_string_wchar_t_256_1__16_1_ *);
            bool8 Upload(const wchar_t *);
        protected:
            bool8 Post(const wchar_t *);
            bool8 PostFTP(const wchar_t *, const wchar_t *);
            bool8 mbInitialized;  // 0x4
            bool8 mbDeleteFiles;  // 0x5
            EA::Report::EAReportUploader::DestType mDestType;  // 0x8
            eastl::basic_string_wchar_t_eastl__allocator_ msReportDestination;  // 0xc
            eastl::basic_string_wchar_t_eastl__allocator_ msReportDirectory;  // 0x1c
            bool8 mbSearchSubdirectories;  // 0x2c
            eastl::basic_string_wchar_t_eastl__allocator_ msFileFilter;  // 0x30
            EA::Internet::URL mURL;  // 0x40
            EA::Internet::HTTPClient * mpClientHTTP;  // 0xf0
            EA::Internet::FTPClient * mpClientFTP;  // 0xf4
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(EAReportUploader) == 0xf8, "EA::Report::EAReportUploader size mismatch vs pre-release PDB");
    }
}
