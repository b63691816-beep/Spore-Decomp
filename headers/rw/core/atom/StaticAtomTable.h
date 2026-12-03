#pragma once
#include "rw/Resource.h"
namespace rw { class IResourceAllocator; }
namespace rw { class ResourceDescriptor; }
namespace rw { namespace core { namespace atom { class DynamicAtomTable; }}}
// Generated from App1.pdb TPI stream - type_index=0x5317, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace atom {
            class StaticAtomTable
            {
            public:
        class Members
                {
                public:
                    char * atomNames;  // 0x0
                    char * atomNameTail;  // 0x4
                    unsigned int * stringIndex;  // 0x8
                    unsigned short * idArray;  // 0xc
                    unsigned short numAtomIDs;  // 0x10
                    unsigned short freeAtomIDs;  // 0x12
                    unsigned short nextAvailableID;  // 0x14
                };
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
                void Initialize(void *, unsigned int, unsigned short);
                static rw::Resource Create(const rw::core::atom::DynamicAtomTable *, rw::IResourceAllocator *, rw::ResourceDescriptor *);
                unsigned int BytesAvailable();
                unsigned int FreeAtomIDs();
                static unsigned int MinTableSizeForAverageAtomLength(unsigned short, unsigned int);
                static unsigned int MinTableSizeForTotalAtomLength(unsigned short, unsigned int);
                bool8 CanRegisterNewAtom(const char *);
                void Unfix(void *);
                void Refix(void *);
                void Fixup(void *);
                static void InitializeArenaReadCallbacks();
                static void InitializeArenaWriteCallbacks();
            private:
                rw::core::atom::StaticAtomTable::Members * table;  // 0x0
                unsigned short HashIDArrayIndex(const char *);
                void RefixMembers();
            };

            static_assert(sizeof(StaticAtomTable) == 0x4, "rw::core::atom::StaticAtomTable size mismatch vs pre-release PDB");
        }
    }
}
