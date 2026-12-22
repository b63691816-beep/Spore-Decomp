#pragma once
// Generated from App1.pdb TPI stream - type_index=0x53af7, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class IStream;
    }
}

namespace EA {
    namespace Callstack {
        class ELFFile
        {
        public:
        enum __unnamed {
                SHT_NULL = 0,
                SHT_PROGBITS = 1,
                SHT_SYMTAB = 2,
                SHT_STRTAB = 3,
                SHT_RELA = 4,
                SHT_HASH = 5,
                SHT_DYNAMIC = 6,
                SHT_NOTE = 7,
                SHT_NOBITS = 8,
                SHT_REL = 9,
                SHT_SHLIB = 10,
                SHT_DYNSYM = 11,
                SHT_INIT_ARRAY = 14,
                SHT_FINI_ARRAY = 15,
                SHT_PREINIT_ARRAY = 16,
                SHT_GROUP = 17,
                SHT_SYMTAB_SHNDX = 18,
                SHT_LOOS = 1610612736,
                SHT_HIOS = 1879048191,
                SHT_LOPROC = 1879048192,
                SHT_HIPROC = 2147483647,
                SHT_LOUSER = (-2147483647 - 1),
                SHT_HIUSER = -1,
            };
        class ELF64_Shdr
            {
            public:
                unsigned int sh_name;  // 0x0
                unsigned int sh_type;  // 0x4
                uint64 sh_flags;  // 0x8
                uint64 sh_addr;  // 0x10
                uint64 sh_offset;  // 0x18
                uint64 sh_size;  // 0x20
                unsigned int sh_link;  // 0x28
                unsigned int sh_info;  // 0x2c
                uint64 sh_addralign;  // 0x30
                uint64 sh_entsize;  // 0x38
            };
        class ELF64_Ehdr
            {
            public:
                unsigned char e_ident[16];  // 0x0
                unsigned short e_type;  // 0x10
                unsigned short e_machine;  // 0x12
                unsigned int e_version;  // 0x14
                uint64 e_entry;  // 0x18
                uint64 e_phoff;  // 0x20
                uint64 e_shoff;  // 0x28
                unsigned int e_flags;  // 0x30
                unsigned short e_ehsize;  // 0x34
                unsigned short e_phentsize;  // 0x36
                unsigned short e_phnum;  // 0x38
                unsigned short e_shentsize;  // 0x3a
                unsigned short e_shnum;  // 0x3c
                unsigned short e_shstrndx;  // 0x3e
            };
        class ELF32_Shdr
            {
            public:
                unsigned int sh_name;  // 0x0
                unsigned int sh_type;  // 0x4
                unsigned int sh_flags;  // 0x8
                unsigned int sh_addr;  // 0xc
                unsigned int sh_offset;  // 0x10
                unsigned int sh_size;  // 0x14
                unsigned int sh_link;  // 0x18
                unsigned int sh_info;  // 0x1c
                unsigned int sh_addralign;  // 0x20
                unsigned int sh_entsize;  // 0x24
            };
        class ELF32_Ehdr
            {
            public:
                unsigned char e_ident[16];  // 0x0
                unsigned short e_type;  // 0x10
                unsigned short e_machine;  // 0x12
                unsigned int e_version;  // 0x14
                unsigned int e_entry;  // 0x18
                unsigned int e_phoff;  // 0x1c
                unsigned int e_shoff;  // 0x20
                unsigned int e_flags;  // 0x24
                unsigned short e_ehsize;  // 0x28
                unsigned short e_phentsize;  // 0x2a
                unsigned short e_phnum;  // 0x2c
                unsigned short e_shentsize;  // 0x2e
                unsigned short e_shnum;  // 0x30
                unsigned short e_shstrndx;  // 0x32
            };
            ELFFile();
            bool8 Init(EA::IO::IStream *);
            int GetSectionCount();
            bool8 FindSectionHeaderByIndex(int, EA::Callstack::ELFFile::ELF64_Shdr *);
            bool8 FindSectionHeaderByName(const char *, EA::Callstack::ELFFile::ELF64_Shdr *);
        private:
            bool8 ReadFileHeader(EA::Callstack::ELFFile::ELF64_Ehdr *);
            bool8 ReadSectionHeader(EA::Callstack::ELFFile::ELF64_Shdr *);
            bool8 SectionNameMatches(const char *);
            bool8 mbInitialized;  // 0x0
            int mnClass;  // 0x4
            EA::IO::IStream * mpStream;  // 0x8
            EA::Callstack::ELFFile::ELF64_Ehdr mHeader;  // 0x10
        };

        static_assert(sizeof(ELFFile) == 0x50, "EA::Callstack::ELFFile size mismatch vs pre-release PDB");
    }
}
