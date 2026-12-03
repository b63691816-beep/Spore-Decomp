#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2746, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

#include "EA/ResourceMan/PFHoleTable_HoleRecord.h"
#include "eastl/less_EA__ResourceMan__PFHoleTable__HoleRecord_.h"
#include "eastl/set_EA__ResourceMan__PFHoleTable__HoleRecord_eastl__less_EA__ResourceMan__PFHoleTable__Hol_910e60f1.h"
namespace EA {
namespace ResourceMan {
class PFHoleTable
        {
        public:
        typedef EA::ResourceMan::PFHoleTable_HoleRecord HoleRecord;
            PFHoleTable(const EA::ResourceMan::PFHoleTable *);
            PFHoleTable();
            ~PFHoleTable();
            void Reset(unsigned int);
            long GetExtent();
            long GetBytesFree();
            bool8 AllocateAt(long, unsigned int);
            long AllocateFromEnd(unsigned int);
            long Allocate(unsigned int);
            void Free(long, unsigned int);
            void MergeFrom(EA::ResourceMan::PFHoleTable *);
        protected:
            void InsertHole(unsigned int, unsigned int);
            long mExtent;  // 0x0
            eastl::set_EA__ResourceMan__PFHoleTable__HoleRecord_eastl__less_EA__ResourceMan__PFHoleTable__HoleRecord__eastl__allocator_ mHoles;  // 0x4
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(PFHoleTable) == 0x20, "EA::ResourceMan::PFHoleTable size mismatch vs pre-release PDB");
    }
}
