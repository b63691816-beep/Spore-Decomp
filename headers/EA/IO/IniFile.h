#pragma once
#include "EA/IO/FileStream.h"
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/less_eastl__basic_string_wchar_t_eastl__allocator___.h"
#include "eastl/map_eastl__basic_string_wchar_t_eastl__allocator__eastl__basic_string_wchar_t_eastl__alloc_cb07bba5.h"
#include "eastl/map_eastl__basic_string_wchar_t_eastl__allocator__long_eastl__less_eastl__basic_string_wch_f7291539.h"
// Generated from App1.pdb TPI stream - type_index=0x54a39, size=0x478
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class FileStream;
    }
}
namespace EA {
    namespace IO {
        class IStream;
    }
}

namespace EA {
    namespace IO {
        class IniFile
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
        enum Options {
                kOptionNone = 0,
                kOptionLeaveFileOpen = 1,
            };
            IniFile(const EA::IO::IniFile *);
            IniFile(EA::IO::IStream *);
            IniFile(const wchar_t *, int);
            virtual ~IniFile();
            virtual int GetOption(int);
            virtual void SetOption(int, int);
            virtual const wchar_t * GetPath();
            virtual bool8 SetPath(const wchar_t *);
            virtual EA::IO::IStream * GetStream();
            virtual bool8 SetStream(EA::IO::IStream *);
            virtual bool8 Close();
            virtual int ReadEntry(const wchar_t *, const wchar_t *, wchar_t *, unsigned int);
            virtual int ReadEntry(const wchar_t *, const wchar_t *, eastl::basic_string_wchar_t_eastl__allocator_ *);
            virtual int ReadEntryFormatted(const wchar_t *, const wchar_t *, const wchar_t *, ...);
            virtual bool8 WriteEntry(const wchar_t *, const wchar_t *, const wchar_t *);
            virtual bool8 WriteEntryFormatted(const wchar_t *, const wchar_t *, const wchar_t *, ...);
            virtual int ReadBinary(const wchar_t *, const wchar_t *, void *, unsigned int);
            virtual bool8 WriteBinary(const wchar_t *, const wchar_t *, const void *, unsigned int);
            virtual int EnumSections(bool8 (__near_c *)(const wchar_t *, const wchar_t *, void *), void *);
            virtual int EnumEntries(const wchar_t *, bool8 (__near_c *)(const wchar_t *, const wchar_t *, void *), void *);
            virtual bool8 SectionExists(const wchar_t *);
        protected:
            virtual bool8 Open(int);
            virtual int GetEncoding();
            virtual bool8 LoadSectionNames(int);
            virtual bool8 GetFileLine8To8(eastl::basic_string_char_eastl__allocator_ *);
            virtual bool8 GetFileLine16To16(eastl::basic_string_wchar_t_eastl__allocator_ *);
            virtual bool8 GetFileLine(eastl::basic_string_wchar_t_eastl__allocator_ *);
            virtual bool8 ConvertAndWriteStream(const wchar_t *, unsigned int);
            wchar_t mPath[260];  // 0x4  (was [520] in PDB dump: dim was bytes, sizeof(wchar_t)=2)
            EA::IO::FileStream mFileStream;  // 0x20c
            EA::IO::IStream * mpStream;  // 0x434
            int mnEncodingSrc;  // 0x438
            bool8 mbFileIsOpenForWriting;  // 0x43c
            bool8 mbLeaveFileOpenBetweenOperations;  // 0x43d
            bool8 mbReadEntryCacheReady;  // 0x43e
            eastl::map_eastl__basic_string_wchar_t_eastl__allocator__long_eastl__less_eastl__basic_string_wchar_t_eastl__allocator____eastl__allocator_ mSectionPositionMap;  // 0x440
            eastl::map_eastl__basic_string_wchar_t_eastl__allocator__eastl__basic_string_wchar_t_eastl__allocator__eastl__less_eastl__basic_string_wchar_t_eastl__allocator____eastl__allocator_ mSectionNameMap;  // 0x45c
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IniFile) == 0x478, "EA::IO::IniFile size mismatch vs pre-release PDB");
    }
}
