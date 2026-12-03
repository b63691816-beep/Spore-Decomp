#pragma once
#include "EA/Text/GlyphMetrics.h"
#include "EA/Text/Typesetter_Item.h"
namespace EA { namespace Allocator { class EASTLCoreAllocator; }}
#include "eastl/VectorBase_EA__Text__Typesetter__Item_EA__Allocator__EASTLCoreAllocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x16e81, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Text__Typesetter__Item_EA__Allocator__EASTLCoreAllocator_ : public eastl::VectorBase_EA__Text__Typesetter__Item_EA__Allocator__EASTLCoreAllocator_
    {
    public:
        vector_EA__Text__Typesetter__Item_EA__Allocator__EASTLCoreAllocator_(const eastl::vector_EA__Text__Typesetter__Item_EA__Allocator__EASTLCoreAllocator_ *);
        vector_EA__Text__Typesetter__Item_EA__Allocator__EASTLCoreAllocator_(unsigned int, const EA::Text::Typesetter_Item *, const EA::Allocator::EASTLCoreAllocator *);
        vector_EA__Text__Typesetter__Item_EA__Allocator__EASTLCoreAllocator_(unsigned int, const EA::Allocator::EASTLCoreAllocator *);
        vector_EA__Text__Typesetter__Item_EA__Allocator__EASTLCoreAllocator_(const EA::Allocator::EASTLCoreAllocator *);
        ~vector_EA__Text__Typesetter__Item_EA__Allocator__EASTLCoreAllocator_();
        void swap(eastl::vector_EA__Text__Typesetter__Item_EA__Allocator__EASTLCoreAllocator_ *);
        void assign(unsigned int, const EA::Text::Typesetter_Item *);
        const EA::Text::Typesetter_Item * begin() const;
        EA::Text::Typesetter_Item * begin();
        const EA::Text::Typesetter_Item * end() const;
        EA::Text::Typesetter_Item * end();
        eastl::reverse_iterator<EA::Text::Typesetter_Item const *> rbegin() const;
        eastl::reverse_iterator<EA::Text::Typesetter_Item *> rbegin();
        eastl::reverse_iterator<EA::Text::Typesetter_Item const *> rend() const;
        eastl::reverse_iterator<EA::Text::Typesetter_Item *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Text::Typesetter_Item *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Text::Typesetter_Item * data() const;
        EA::Text::Typesetter_Item * data();
        const EA::Text::Typesetter_Item * operator[](unsigned int) const;
        EA::Text::Typesetter_Item * operator[](unsigned int);
        const EA::Text::Typesetter_Item * at(unsigned int) const;
        EA::Text::Typesetter_Item * at(unsigned int);
        const EA::Text::Typesetter_Item * front() const;
        EA::Text::Typesetter_Item * front();
        const EA::Text::Typesetter_Item * back() const;
        EA::Text::Typesetter_Item * back();
        void push_back();
        void push_back(const EA::Text::Typesetter_Item *);
        void pop_back();
        void insert(EA::Text::Typesetter_Item *, unsigned int, const EA::Text::Typesetter_Item *);
        EA::Text::Typesetter_Item * insert(EA::Text::Typesetter_Item *, const EA::Text::Typesetter_Item *);
        EA::Text::Typesetter_Item * erase(EA::Text::Typesetter_Item *, EA::Text::Typesetter_Item *);
        EA::Text::Typesetter_Item * erase(EA::Text::Typesetter_Item *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Text::Typesetter_Item *);
    protected:
        void DoDestroyValues(EA::Text::Typesetter_Item *, EA::Text::Typesetter_Item *);
        void DoAssignValues(unsigned int, const EA::Text::Typesetter_Item *);
        void DoInsertValues(EA::Text::Typesetter_Item *, unsigned int, const EA::Text::Typesetter_Item *);
        void DoInsertValue(EA::Text::Typesetter_Item *, const EA::Text::Typesetter_Item *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Text__Typesetter__Item_EA__Allocator__EASTLCoreAllocator_) == 0x18, "eastl::vector_EA__Text__Typesetter__Item_EA__Allocator__EASTLCoreAllocator_ size mismatch vs pre-release PDB");
}
