#pragma once
#include "EA/Allocator/EASTLCoreAllocator.h"
#include "EA/Input/TriggerMap_Entry.h"
namespace EA { namespace Allocator { class EASTLCoreAllocator; }}
#include "eastl/VectorBase_EA__Input__TriggerMap__Entry_EA__Allocator__EASTLCoreAllocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x13243, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Input__TriggerMap__Entry_EA__Allocator__EASTLCoreAllocator_ : public eastl::VectorBase_EA__Input__TriggerMap__Entry_EA__Allocator__EASTLCoreAllocator_
    {
    public:
        vector_EA__Input__TriggerMap__Entry_EA__Allocator__EASTLCoreAllocator_(const eastl::vector_EA__Input__TriggerMap__Entry_EA__Allocator__EASTLCoreAllocator_ *);
        vector_EA__Input__TriggerMap__Entry_EA__Allocator__EASTLCoreAllocator_(unsigned int, const EA::Input::TriggerMap_Entry *, const EA::Allocator::EASTLCoreAllocator *);
        vector_EA__Input__TriggerMap__Entry_EA__Allocator__EASTLCoreAllocator_(unsigned int, const EA::Allocator::EASTLCoreAllocator *);
        vector_EA__Input__TriggerMap__Entry_EA__Allocator__EASTLCoreAllocator_(const EA::Allocator::EASTLCoreAllocator *);
        ~vector_EA__Input__TriggerMap__Entry_EA__Allocator__EASTLCoreAllocator_();
        void swap(eastl::vector_EA__Input__TriggerMap__Entry_EA__Allocator__EASTLCoreAllocator_ *);
        void assign(unsigned int, const EA::Input::TriggerMap_Entry *);
        const EA::Input::TriggerMap_Entry * begin() const;
        EA::Input::TriggerMap_Entry * begin();
        const EA::Input::TriggerMap_Entry * end() const;
        EA::Input::TriggerMap_Entry * end();
        eastl::reverse_iterator<EA::Input::TriggerMap_Entry const *> rbegin() const;
        eastl::reverse_iterator<EA::Input::TriggerMap_Entry *> rbegin();
        eastl::reverse_iterator<EA::Input::TriggerMap_Entry const *> rend() const;
        eastl::reverse_iterator<EA::Input::TriggerMap_Entry *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Input::TriggerMap_Entry *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Input::TriggerMap_Entry * data() const;
        EA::Input::TriggerMap_Entry * data();
        const EA::Input::TriggerMap_Entry * operator[](unsigned int) const;
        EA::Input::TriggerMap_Entry * operator[](unsigned int);
        const EA::Input::TriggerMap_Entry * at(unsigned int) const;
        EA::Input::TriggerMap_Entry * at(unsigned int);
        const EA::Input::TriggerMap_Entry * front() const;
        EA::Input::TriggerMap_Entry * front();
        const EA::Input::TriggerMap_Entry * back() const;
        EA::Input::TriggerMap_Entry * back();
        void push_back();
        void push_back(const EA::Input::TriggerMap_Entry *);
        void pop_back();
        void insert(EA::Input::TriggerMap_Entry *, unsigned int, const EA::Input::TriggerMap_Entry *);
        EA::Input::TriggerMap_Entry * insert(EA::Input::TriggerMap_Entry *, const EA::Input::TriggerMap_Entry *);
        EA::Input::TriggerMap_Entry * erase(EA::Input::TriggerMap_Entry *, EA::Input::TriggerMap_Entry *);
        EA::Input::TriggerMap_Entry * erase(EA::Input::TriggerMap_Entry *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Input::TriggerMap_Entry *);
    protected:
        void DoDestroyValues(EA::Input::TriggerMap_Entry *, EA::Input::TriggerMap_Entry *);
        void DoAssignValues(unsigned int, const EA::Input::TriggerMap_Entry *);
        void DoInsertValues(EA::Input::TriggerMap_Entry *, unsigned int, const EA::Input::TriggerMap_Entry *);
        void DoInsertValue(EA::Input::TriggerMap_Entry *, const EA::Input::TriggerMap_Entry *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Input__TriggerMap__Entry_EA__Allocator__EASTLCoreAllocator_) == 0x18, "eastl::vector_EA__Input__TriggerMap__Entry_EA__Allocator__EASTLCoreAllocator_ size mismatch vs pre-release PDB");
}
