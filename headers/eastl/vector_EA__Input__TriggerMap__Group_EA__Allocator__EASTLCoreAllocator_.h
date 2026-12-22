#pragma once
#include "EA/Allocator/EASTLCoreAllocator.h"
#include "EA/Input/TriggerMap_Group.h"
namespace EA { namespace Allocator { class EASTLCoreAllocator; }}
#include "eastl/VectorBase_EA__Input__TriggerMap__Group_EA__Allocator__EASTLCoreAllocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1327d, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Input__TriggerMap__Group_EA__Allocator__EASTLCoreAllocator_ : public eastl::VectorBase_EA__Input__TriggerMap__Group_EA__Allocator__EASTLCoreAllocator_
    {
    public:
        vector_EA__Input__TriggerMap__Group_EA__Allocator__EASTLCoreAllocator_(const eastl::vector_EA__Input__TriggerMap__Group_EA__Allocator__EASTLCoreAllocator_ *);
        vector_EA__Input__TriggerMap__Group_EA__Allocator__EASTLCoreAllocator_(unsigned int, const EA::Input::TriggerMap_Group *, const EA::Allocator::EASTLCoreAllocator *);
        vector_EA__Input__TriggerMap__Group_EA__Allocator__EASTLCoreAllocator_(unsigned int, const EA::Allocator::EASTLCoreAllocator *);
        vector_EA__Input__TriggerMap__Group_EA__Allocator__EASTLCoreAllocator_(const EA::Allocator::EASTLCoreAllocator *);
        ~vector_EA__Input__TriggerMap__Group_EA__Allocator__EASTLCoreAllocator_();
        void swap(eastl::vector_EA__Input__TriggerMap__Group_EA__Allocator__EASTLCoreAllocator_ *);
        void assign(unsigned int, const EA::Input::TriggerMap_Group *);
        const EA::Input::TriggerMap_Group * begin() const;
        EA::Input::TriggerMap_Group * begin();
        const EA::Input::TriggerMap_Group * end() const;
        EA::Input::TriggerMap_Group * end();
        eastl::reverse_iterator<EA::Input::TriggerMap_Group const *> rbegin() const;
        eastl::reverse_iterator<EA::Input::TriggerMap_Group *> rbegin();
        eastl::reverse_iterator<EA::Input::TriggerMap_Group const *> rend() const;
        eastl::reverse_iterator<EA::Input::TriggerMap_Group *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Input::TriggerMap_Group *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Input::TriggerMap_Group * data() const;
        EA::Input::TriggerMap_Group * data();
        const EA::Input::TriggerMap_Group * operator[](unsigned int) const;
        EA::Input::TriggerMap_Group * operator[](unsigned int);
        const EA::Input::TriggerMap_Group * at(unsigned int) const;
        EA::Input::TriggerMap_Group * at(unsigned int);
        const EA::Input::TriggerMap_Group * front() const;
        EA::Input::TriggerMap_Group * front();
        const EA::Input::TriggerMap_Group * back() const;
        EA::Input::TriggerMap_Group * back();
        void push_back();
        void push_back(const EA::Input::TriggerMap_Group *);
        void pop_back();
        void insert(EA::Input::TriggerMap_Group *, unsigned int, const EA::Input::TriggerMap_Group *);
        EA::Input::TriggerMap_Group * insert(EA::Input::TriggerMap_Group *, const EA::Input::TriggerMap_Group *);
        EA::Input::TriggerMap_Group * erase(EA::Input::TriggerMap_Group *, EA::Input::TriggerMap_Group *);
        EA::Input::TriggerMap_Group * erase(EA::Input::TriggerMap_Group *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Input::TriggerMap_Group *);
    protected:
        void DoDestroyValues(EA::Input::TriggerMap_Group *, EA::Input::TriggerMap_Group *);
        void DoAssignValues(unsigned int, const EA::Input::TriggerMap_Group *);
        void DoInsertValues(EA::Input::TriggerMap_Group *, unsigned int, const EA::Input::TriggerMap_Group *);
        void DoInsertValue(EA::Input::TriggerMap_Group *, const EA::Input::TriggerMap_Group *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Input__TriggerMap__Group_EA__Allocator__EASTLCoreAllocator_) == 0x18, "eastl::vector_EA__Input__TriggerMap__Group_EA__Allocator__EASTLCoreAllocator_ size mismatch vs pre-release PDB");
}
