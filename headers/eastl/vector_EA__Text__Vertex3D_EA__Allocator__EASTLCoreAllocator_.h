#pragma once
namespace EA { namespace Allocator { class EASTLCoreAllocator; }}
namespace EA { namespace Text { class Vertex3D; }}
#include "eastl/VectorBase_EA__Text__Vertex3D_EA__Allocator__EASTLCoreAllocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x50d11, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Text__Vertex3D_EA__Allocator__EASTLCoreAllocator_ : public eastl::VectorBase_EA__Text__Vertex3D_EA__Allocator__EASTLCoreAllocator_
    {
    public:
        vector_EA__Text__Vertex3D_EA__Allocator__EASTLCoreAllocator_(const eastl::vector_EA__Text__Vertex3D_EA__Allocator__EASTLCoreAllocator_ *);
        vector_EA__Text__Vertex3D_EA__Allocator__EASTLCoreAllocator_(unsigned int, const EA::Text::Vertex3D *, const EA::Allocator::EASTLCoreAllocator *);
        vector_EA__Text__Vertex3D_EA__Allocator__EASTLCoreAllocator_(unsigned int, const EA::Allocator::EASTLCoreAllocator *);
        vector_EA__Text__Vertex3D_EA__Allocator__EASTLCoreAllocator_(const EA::Allocator::EASTLCoreAllocator *);
        ~vector_EA__Text__Vertex3D_EA__Allocator__EASTLCoreAllocator_();
        void swap(eastl::vector_EA__Text__Vertex3D_EA__Allocator__EASTLCoreAllocator_ *);
        void assign(unsigned int, const EA::Text::Vertex3D *);
        const EA::Text::Vertex3D * begin() const;
        EA::Text::Vertex3D * begin();
        const EA::Text::Vertex3D * end() const;
        EA::Text::Vertex3D * end();
        eastl::reverse_iterator<EA::Text::Vertex3D const *> rbegin() const;
        eastl::reverse_iterator<EA::Text::Vertex3D *> rbegin();
        eastl::reverse_iterator<EA::Text::Vertex3D const *> rend() const;
        eastl::reverse_iterator<EA::Text::Vertex3D *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Text::Vertex3D *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Text::Vertex3D * data() const;
        EA::Text::Vertex3D * data();
        const EA::Text::Vertex3D * operator[](unsigned int) const;
        EA::Text::Vertex3D * operator[](unsigned int);
        const EA::Text::Vertex3D * at(unsigned int) const;
        EA::Text::Vertex3D * at(unsigned int);
        const EA::Text::Vertex3D * front() const;
        EA::Text::Vertex3D * front();
        const EA::Text::Vertex3D * back() const;
        EA::Text::Vertex3D * back();
        void push_back();
        void push_back(const EA::Text::Vertex3D *);
        void pop_back();
        void insert(EA::Text::Vertex3D *, unsigned int, const EA::Text::Vertex3D *);
        EA::Text::Vertex3D * insert(EA::Text::Vertex3D *, const EA::Text::Vertex3D *);
        EA::Text::Vertex3D * erase(EA::Text::Vertex3D *, EA::Text::Vertex3D *);
        EA::Text::Vertex3D * erase(EA::Text::Vertex3D *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Text::Vertex3D *);
    protected:
        void DoDestroyValues(EA::Text::Vertex3D *, EA::Text::Vertex3D *);
        void DoAssignValues(unsigned int, const EA::Text::Vertex3D *);
        void DoInsertValues(EA::Text::Vertex3D *, unsigned int, const EA::Text::Vertex3D *);
        void DoInsertValue(EA::Text::Vertex3D *, const EA::Text::Vertex3D *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Text__Vertex3D_EA__Allocator__EASTLCoreAllocator_) == 0x18, "eastl::vector_EA__Text__Vertex3D_EA__Allocator__EASTLCoreAllocator_ size mismatch vs pre-release PDB");
}
