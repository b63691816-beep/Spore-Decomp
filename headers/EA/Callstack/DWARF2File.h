#pragma once
#include "EA/Callstack/DWARF2File_LineSectionReader_LineMachineState.h"
#include "EA/Callstack/DWARF2File_LineSectionReader_ProgramPrologue.h"
#include "EA/Callstack/ELFFile.h"
#include "EA/IO/MemoryStream.h"
namespace eastl { class fixed_string_char_256_1_; }
#include "EA/Callstack/IAddressRepLookup.h"
#include "EA/IO/FileStream.h"
#include "eastl/fixed_string_char_256_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x53b44, size=0x2e8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Callstack {
        class ELFFile;
    }
}

namespace EA {
    namespace Callstack {
        class DWARF2File : public EA::Callstack::IAddressRepLookup, private EA::IO::FileStream
        {
        public:
        class FileLineInfo
            {
            public:
                eastl::fixed_string_char_256_1_ msSourceFileName;  // 0x0
                eastl::fixed_string_char_256_1_ msSourceFileDirectory;  // 0x114
                uint64 mnLastModifiedTime;  // 0x228
                uint64 mnLengthInBytes;  // 0x230
                uint64 mnLine;  // 0x238
                FileLineInfo(const EA::Callstack::DWARF2File::FileLineInfo *);
                FileLineInfo();
                ~FileLineInfo();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };
        class DWARF2SectionReader : public EA::IO::MemoryStream
            {
            public:
                DWARF2SectionReader(const EA::Callstack::DWARF2File::DWARF2SectionReader *);
                DWARF2SectionReader();
                bool8 ReadULEB128(uint64 *);
                bool8 ReadSLEB128(int64 *);
            protected:
                EA::Callstack::DWARF2File * mpDWARF2;  // 0x24
                char * mpStreamMem;  // 0x28
                unsigned int mnStreamMemSize;  // 0x2c
            public:
                virtual ~DWARF2SectionReader();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };
        class InfoSectionReader : public EA::Callstack::DWARF2File::DWARF2SectionReader
            {
            public:
                bool8 Init(EA::Callstack::DWARF2File *);
                bool8 ReadAbbrevCode(uint64 *);
                bool8 ReadAddressForm(uint64, uint64 *);
                bool8 ReadConstantForm(uint64, uint64 *);
                bool8 ReadReferenceForm(uint64, uint64 *);
                bool8 ReadStringForm(uint64, uint64 *);
                bool8 SkipForm(uint64);
                InfoSectionReader(const EA::Callstack::DWARF2File::InfoSectionReader *);
                InfoSectionReader();
                virtual ~InfoSectionReader();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };
        class CompUnitInfo
            {
            public:
                unsigned int mnLength;  // 0x0
                unsigned short mnVersion;  // 0x4
                unsigned char mnPointerSize;  // 0x6
                unsigned int mnOffsetInInfoSection;  // 0x8
                unsigned int mnOffsetInAbbrevSection;  // 0xc
            };
        class CompUnitReader : public EA::Callstack::DWARF2File::DWARF2SectionReader
            {
            public:
                static const int kHeaderSize;  // static const/member (value not captured)
                bool8 Init(EA::Callstack::DWARF2File *);
                bool8 FindUnitContainingAddress(const void *, EA::Callstack::DWARF2File::CompUnitInfo *);
                CompUnitReader(const EA::Callstack::DWARF2File::CompUnitReader *);
                CompUnitReader();
                virtual ~CompUnitReader();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };
        class AbbrevSectionEntry
            {
            public:
                AbbrevSectionEntry();
                bool8 ContainsAddress(const void *);
                bool8 HasAttributes(int);
                unsigned int mnAttributes;  // 0x0
                uint64 mnNameOffset;  // 0x8
                uint64 mnHighPC;  // 0x10
                uint64 mnLowPC;  // 0x18
                uint64 mnStmtList;  // 0x20
                uint64 mnAbstractOrigin;  // 0x28
                uint64 mnSpecification;  // 0x30
            };
        class LineSectionReader : public EA::Callstack::DWARF2File::DWARF2SectionReader
            {
            public:
                bool8 Init(EA::Callstack::DWARF2File *, EA::Callstack::DWARF2File::AbbrevSectionEntry *);
                bool8 FindFileLineInfoForAddress(const void *, EA::Callstack::DWARF2File::FileLineInfo *);
            protected:
                bool8 ExecuteLineProgram(const void *, EA::Callstack::DWARF2File_LineSectionReader_LineMachineState *);
                bool8 ExecuteSpecialOpcode(const void *, unsigned char);
                bool8 ExecuteExtendedOpcode(const void *, unsigned char, uint64);
                void AppendMatrixRow(const void *);
                EA::Callstack::DWARF2File_LineSectionReader_ProgramPrologue mPrologue;  // 0x30
                EA::Callstack::DWARF2File_LineSectionReader_LineMachineState mCurrState;  // 0x48
                EA::Callstack::DWARF2File_LineSectionReader_LineMachineState mNextState;  // 0x68
                bool8 mbFound;  // 0x88
                int mnFileNameTableStart;  // 0x8c
            public:
                LineSectionReader(const EA::Callstack::DWARF2File::LineSectionReader *);
                LineSectionReader();
                virtual ~LineSectionReader();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };
        class AbbrevSectionReader : public EA::Callstack::DWARF2File::DWARF2SectionReader
            {
            public:
                bool8 Init(EA::Callstack::DWARF2File *, EA::Callstack::DWARF2File::InfoSectionReader *);
                bool8 FindEntryByCode(uint64, EA::Callstack::DWARF2File::AbbrevSectionEntry *);
            protected:
                EA::Callstack::DWARF2File::InfoSectionReader * mpInfoSectionReader;  // 0x30
            public:
                AbbrevSectionReader(const EA::Callstack::DWARF2File::AbbrevSectionReader *);
                AbbrevSectionReader();
                virtual ~AbbrevSectionReader();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };
            DWARF2File(const EA::Callstack::DWARF2File *);
            DWARF2File();
            virtual ~DWARF2File();
            virtual bool8 Init(const wchar_t *, bool8);
            virtual bool8 Shutdown();
            virtual void SetBaseAddress(uint64);
            virtual int GetAddressRep(int, const void *, eastl::fixed_string_char_256_1_ *, int *);
        protected:
            EA::Callstack::ELFFile mELFFile;  // 0x230
            bool8 mbInitialized;  // 0x280
            int mnDebugArangesStart;  // 0x284
            int mnDebugArangesEnd;  // 0x288
            int mnDebugInfoStart;  // 0x28c
            int mnDebugAbbrevStart;  // 0x290
            int mnDebugAbbrevEnd;  // 0x294
            int mnDebugLineStart;  // 0x298
            int mnDebugStrStart;  // 0x29c
            uint64 mBaseAddress;  // 0x2a0
            bool8 FindAbbrevSectionEntry(const void *, EA::Callstack::DWARF2File::AbbrevSectionEntry *);
            bool8 GetFunctionName(EA::Callstack::DWARF2File::AbbrevSectionEntry *, eastl::fixed_string_char_256_1_ *);
            bool8 GetSourceFilePath(EA::Callstack::DWARF2File::FileLineInfo *, eastl::fixed_string_char_256_1_ *);
            EA::Callstack::DWARF2File::CompUnitReader mCompUnitReader;  // 0x2a8
            EA::Callstack::DWARF2File::CompUnitInfo mCompUnitInfo;  // 0x2d8
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(DWARF2File) == 0x2e8, "EA::Callstack::DWARF2File size mismatch vs pre-release PDB");
    }
}
