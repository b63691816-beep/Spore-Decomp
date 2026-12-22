#pragma once
namespace eastl { class pair_EA__ResourceMan__Key_const__EA__ResourceMan__PFRecordInfo_; }
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace ResourceMan { class KeyFilter; }}
namespace EA { namespace ResourceMan { class PFHoleTable; }}
namespace EA { namespace ResourceMan { class PFRecordInfo; }}
namespace eastl { class vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_; }
#include "EA/ResourceMan/PFIndex.h"
#include "eastl/equal_to_EA__ResourceMan__Key_.h"
#include "eastl/hash_map_EA__ResourceMan__Key_EA__ResourceMan__PFRecordInfo_EA__ResourceMan__KeyHash_eastl_97a53dc6.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x262c, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator;
    }
}

namespace EA {
    namespace ResourceMan {
        class PFIndexModifiable : public EA::ResourceMan::PFIndex
        {
        public:
        class IndexPairSortByPosition
            {
            public:
                bool8 operator()(const eastl::pair_EA__ResourceMan__Key_const__EA__ResourceMan__PFRecordInfo_ *, const eastl::pair_EA__ResourceMan__Key_const__EA__ResourceMan__PFRecordInfo_ *);
            };
            PFIndexModifiable(const EA::ResourceMan::PFIndexModifiable *);
            PFIndexModifiable(EA::Allocator::ICoreAllocator *);
            virtual bool8 IsModifiable();
            virtual bool8 IsEmpty();
            virtual unsigned int GetSize();
            virtual bool8 Clear();
            virtual unsigned int GetAllocatedBytes();
            virtual unsigned int GetFarthestFileExtent();
            virtual unsigned int GetKeyList(eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *, EA::ResourceMan::KeyFilter *);
            virtual unsigned int GetKeysSortedByPosition(eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *);
            virtual bool8 PopulateHoleTable(EA::ResourceMan::PFHoleTable *, long, long);
            virtual EA::ResourceMan::PFRecordInfo * FindRecord(const EA::ResourceMan::Key *);
            virtual void AddRecord(const EA::ResourceMan::Key *, const EA::ResourceMan::PFRecordInfo *);
            virtual bool8 DeleteRecord(const EA::ResourceMan::Key *, EA::ResourceMan::PFRecordInfo *);
            virtual bool8 ReadFromMemory(const void *, unsigned int, unsigned int, bool8);
            virtual bool8 WriteToMemory(void * *, unsigned int *, unsigned int, bool8);
            virtual bool8 Validate(unsigned int, unsigned int);
            virtual bool8 ValidateFreeSpace(unsigned int, unsigned int);
        protected:
            EA::Allocator::ICoreAllocator * mpAllocator;  // 0x4
            eastl::hash_map_EA__ResourceMan__Key_EA__ResourceMan__PFRecordInfo_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__EA__Allocator__EASTLCoreAllocator_0_ mIndex;  // 0x8
        public:
            virtual ~PFIndexModifiable();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(PFIndexModifiable) == 0x30, "EA::ResourceMan::PFIndexModifiable size mismatch vs pre-release PDB");
    }
}
