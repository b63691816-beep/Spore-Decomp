#pragma once
// Generated from App1.pdb TPI stream - type_index=0x532f, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class IResourceAllocator;
}
namespace rw {
    namespace core {
        namespace atom {
            class StaticAtomTable;
        }
    }
}

namespace rw {
    namespace core {
        namespace atom {
            class DynamicAtomTable
            {
            public:
                void Register(const char *, unsigned short);
                unsigned short Register(const char *);
                const char * At(unsigned short);
                unsigned short At(const char *);
                bool8 Exists(unsigned short);
                bool8 Exists(const char *);
                bool8 FindID(const char *, unsigned short *);
                bool8 Empty();
                unsigned short NumAtoms();
                unsigned int BytesUsedByAtomStrings();
                void Initialize(rw::IResourceAllocator *);
                void Release();
            private:
                void CreateNewTable();
                void * Alloc(unsigned int);
                void Free(void *);
                rw::core::atom::StaticAtomTable * * staticAtomTableArray;  // 0x0
                unsigned int numTables;  // 0x4
                rw::IResourceAllocator * allocator;  // 0x8
            };

            static_assert(sizeof(DynamicAtomTable) == 0xc, "rw::core::atom::DynamicAtomTable size mismatch vs pre-release PDB");
        }
    }
}
