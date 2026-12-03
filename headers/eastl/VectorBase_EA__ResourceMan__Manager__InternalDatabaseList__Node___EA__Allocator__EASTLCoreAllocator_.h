#pragma once
#include "EA/Allocator/EASTLCoreAllocator.h"
#include "EA/ResourceMan/Manager_InternalDatabaseList_Node.h"
// Generated from App1.pdb TPI stream - type_index=0x5263c, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class EASTLCoreAllocator;
    }
}

namespace eastl {
    class VectorBase_EA__ResourceMan__Manager__InternalDatabaseList__Node___EA__Allocator__EASTLCoreAllocator_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        EA::ResourceMan::Manager_InternalDatabaseList_Node * * mpBegin;  // 0x0
        EA::ResourceMan::Manager_InternalDatabaseList_Node * * mpEnd;  // 0x4
        EA::ResourceMan::Manager_InternalDatabaseList_Node * * mpCapacity;  // 0x8
        EA::Allocator::EASTLCoreAllocator mAllocator;  // 0xc
    public:
        VectorBase_EA__ResourceMan__Manager__InternalDatabaseList__Node___EA__Allocator__EASTLCoreAllocator_(const eastl::VectorBase_EA__ResourceMan__Manager__InternalDatabaseList__Node___EA__Allocator__EASTLCoreAllocator_ *);
        VectorBase_EA__ResourceMan__Manager__InternalDatabaseList__Node___EA__Allocator__EASTLCoreAllocator_(unsigned int, const EA::Allocator::EASTLCoreAllocator *);
        VectorBase_EA__ResourceMan__Manager__InternalDatabaseList__Node___EA__Allocator__EASTLCoreAllocator_(const EA::Allocator::EASTLCoreAllocator *);
        ~VectorBase_EA__ResourceMan__Manager__InternalDatabaseList__Node___EA__Allocator__EASTLCoreAllocator_();
        EA::Allocator::EASTLCoreAllocator * get_allocator();
        void set_allocator(const EA::Allocator::EASTLCoreAllocator *);
    protected:
        EA::ResourceMan::Manager_InternalDatabaseList_Node * * DoAllocate(unsigned int);
        void DoFree(EA::ResourceMan::Manager_InternalDatabaseList_Node * *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_EA__ResourceMan__Manager__InternalDatabaseList__Node___EA__Allocator__EASTLCoreAllocator_) == 0x18, "eastl::VectorBase_EA__ResourceMan__Manager__InternalDatabaseList__Node___EA__Allocator__EASTLCoreAllocator_ size mismatch vs pre-release PDB");
}
