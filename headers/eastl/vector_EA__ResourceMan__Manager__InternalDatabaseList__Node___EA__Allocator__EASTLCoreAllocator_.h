#pragma once
namespace EA { namespace Allocator { class EASTLCoreAllocator; }}
#include "EA/ResourceMan/Manager_InternalDatabaseList_Node.h"
#include "eastl/VectorBase_EA__ResourceMan__Manager__InternalDatabaseList__Node___EA__Allocator__EASTLCoreAllocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5279b, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__ResourceMan__Manager__InternalDatabaseList__Node___EA__Allocator__EASTLCoreAllocator_ : public eastl::VectorBase_EA__ResourceMan__Manager__InternalDatabaseList__Node___EA__Allocator__EASTLCoreAllocator_
    {
    public:
        vector_EA__ResourceMan__Manager__InternalDatabaseList__Node___EA__Allocator__EASTLCoreAllocator_(const eastl::vector_EA__ResourceMan__Manager__InternalDatabaseList__Node___EA__Allocator__EASTLCoreAllocator_ *);
        vector_EA__ResourceMan__Manager__InternalDatabaseList__Node___EA__Allocator__EASTLCoreAllocator_(unsigned int, EA::ResourceMan::Manager_InternalDatabaseList_Node * *, const EA::Allocator::EASTLCoreAllocator *);
        vector_EA__ResourceMan__Manager__InternalDatabaseList__Node___EA__Allocator__EASTLCoreAllocator_(unsigned int, const EA::Allocator::EASTLCoreAllocator *);
        vector_EA__ResourceMan__Manager__InternalDatabaseList__Node___EA__Allocator__EASTLCoreAllocator_(const EA::Allocator::EASTLCoreAllocator *);
        ~vector_EA__ResourceMan__Manager__InternalDatabaseList__Node___EA__Allocator__EASTLCoreAllocator_();
        void swap(eastl::vector_EA__ResourceMan__Manager__InternalDatabaseList__Node___EA__Allocator__EASTLCoreAllocator_ *);
        void assign(unsigned int, EA::ResourceMan::Manager_InternalDatabaseList_Node * *);
        EA::ResourceMan::Manager_InternalDatabaseList_Node * * begin();
        EA::ResourceMan::Manager_InternalDatabaseList_Node * * begin() const;
        EA::ResourceMan::Manager_InternalDatabaseList_Node * * end();
        EA::ResourceMan::Manager_InternalDatabaseList_Node * * end() const;
        eastl::reverse_iterator<EA::ResourceMan::Manager_InternalDatabaseList_Node * const *> rbegin() const;
        eastl::reverse_iterator<EA::ResourceMan::Manager_InternalDatabaseList_Node * *> rbegin();
        eastl::reverse_iterator<EA::ResourceMan::Manager_InternalDatabaseList_Node * const *> rend() const;
        eastl::reverse_iterator<EA::ResourceMan::Manager_InternalDatabaseList_Node * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, EA::ResourceMan::Manager_InternalDatabaseList_Node * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        EA::ResourceMan::Manager_InternalDatabaseList_Node * * data();
        EA::ResourceMan::Manager_InternalDatabaseList_Node * * data() const;
        EA::ResourceMan::Manager_InternalDatabaseList_Node * * operator[](unsigned int);
        EA::ResourceMan::Manager_InternalDatabaseList_Node * * operator[](unsigned int) const;
        EA::ResourceMan::Manager_InternalDatabaseList_Node * * at(unsigned int);
        EA::ResourceMan::Manager_InternalDatabaseList_Node * * at(unsigned int) const;
        EA::ResourceMan::Manager_InternalDatabaseList_Node * * front();
        EA::ResourceMan::Manager_InternalDatabaseList_Node * * front() const;
        EA::ResourceMan::Manager_InternalDatabaseList_Node * * back();
        EA::ResourceMan::Manager_InternalDatabaseList_Node * * back() const;
        void push_back();
        void push_back(EA::ResourceMan::Manager_InternalDatabaseList_Node * *);
        void pop_back();
        void insert(EA::ResourceMan::Manager_InternalDatabaseList_Node * *, unsigned int, EA::ResourceMan::Manager_InternalDatabaseList_Node * *);
        EA::ResourceMan::Manager_InternalDatabaseList_Node * * insert(EA::ResourceMan::Manager_InternalDatabaseList_Node * *, EA::ResourceMan::Manager_InternalDatabaseList_Node * *);
        EA::ResourceMan::Manager_InternalDatabaseList_Node * * erase(EA::ResourceMan::Manager_InternalDatabaseList_Node * *, EA::ResourceMan::Manager_InternalDatabaseList_Node * *);
        EA::ResourceMan::Manager_InternalDatabaseList_Node * * erase(EA::ResourceMan::Manager_InternalDatabaseList_Node * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(EA::ResourceMan::Manager_InternalDatabaseList_Node * *);
    protected:
        void DoDestroyValues(EA::ResourceMan::Manager_InternalDatabaseList_Node * *, EA::ResourceMan::Manager_InternalDatabaseList_Node * *);
        void DoAssignValues(unsigned int, EA::ResourceMan::Manager_InternalDatabaseList_Node * *);
        void DoInsertValues(EA::ResourceMan::Manager_InternalDatabaseList_Node * *, unsigned int, EA::ResourceMan::Manager_InternalDatabaseList_Node * *);
        void DoInsertValue(EA::ResourceMan::Manager_InternalDatabaseList_Node * *, EA::ResourceMan::Manager_InternalDatabaseList_Node * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__ResourceMan__Manager__InternalDatabaseList__Node___EA__Allocator__EASTLCoreAllocator_) == 0x18, "eastl::vector_EA__ResourceMan__Manager__InternalDatabaseList__Node___EA__Allocator__EASTLCoreAllocator_ size mismatch vs pre-release PDB");
}
