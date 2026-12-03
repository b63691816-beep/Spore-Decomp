#pragma once
namespace EA { namespace Drawing { class Vertex2D; }}
namespace eastl { class fixed_vector_allocator_20_600_4_0_1_; }
#include "eastl/VectorBase_EA__Drawing__Vertex2D_eastl__fixed_vector_allocator_20_600_4_0_1___.h"
#include "eastl/fixed_vector_allocator_20_600_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x1acc8, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Drawing__Vertex2D_eastl__fixed_vector_allocator_20_600_4_0_1___ : public eastl::VectorBase_EA__Drawing__Vertex2D_eastl__fixed_vector_allocator_20_600_4_0_1___
    {
    public:
        vector_EA__Drawing__Vertex2D_eastl__fixed_vector_allocator_20_600_4_0_1___(const eastl::vector_EA__Drawing__Vertex2D_eastl__fixed_vector_allocator_20_600_4_0_1___ *);
        vector_EA__Drawing__Vertex2D_eastl__fixed_vector_allocator_20_600_4_0_1___(unsigned int, const EA::Drawing::Vertex2D *, const eastl::fixed_vector_allocator_20_600_4_0_1_ *);
        vector_EA__Drawing__Vertex2D_eastl__fixed_vector_allocator_20_600_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_20_600_4_0_1_ *);
        vector_EA__Drawing__Vertex2D_eastl__fixed_vector_allocator_20_600_4_0_1___(const eastl::fixed_vector_allocator_20_600_4_0_1_ *);
        ~vector_EA__Drawing__Vertex2D_eastl__fixed_vector_allocator_20_600_4_0_1___();
        void swap(eastl::vector_EA__Drawing__Vertex2D_eastl__fixed_vector_allocator_20_600_4_0_1___ *);
        void assign(unsigned int, const EA::Drawing::Vertex2D *);
        const EA::Drawing::Vertex2D * begin() const;
        EA::Drawing::Vertex2D * begin();
        const EA::Drawing::Vertex2D * end() const;
        EA::Drawing::Vertex2D * end();
        eastl::reverse_iterator<EA::Drawing::Vertex2D const *> rbegin() const;
        eastl::reverse_iterator<EA::Drawing::Vertex2D *> rbegin();
        eastl::reverse_iterator<EA::Drawing::Vertex2D const *> rend() const;
        eastl::reverse_iterator<EA::Drawing::Vertex2D *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Drawing::Vertex2D *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Drawing::Vertex2D * data() const;
        EA::Drawing::Vertex2D * data();
        const EA::Drawing::Vertex2D * operator[](unsigned int) const;
        EA::Drawing::Vertex2D * operator[](unsigned int);
        const EA::Drawing::Vertex2D * at(unsigned int) const;
        EA::Drawing::Vertex2D * at(unsigned int);
        const EA::Drawing::Vertex2D * front() const;
        EA::Drawing::Vertex2D * front();
        const EA::Drawing::Vertex2D * back() const;
        EA::Drawing::Vertex2D * back();
        void push_back();
        void push_back(const EA::Drawing::Vertex2D *);
        void pop_back();
        void insert(EA::Drawing::Vertex2D *, const EA::Drawing::Vertex2D *, const EA::Drawing::Vertex2D *);
        void insert(EA::Drawing::Vertex2D *, unsigned int, const EA::Drawing::Vertex2D *);
        EA::Drawing::Vertex2D * insert(EA::Drawing::Vertex2D *, const EA::Drawing::Vertex2D *);
        EA::Drawing::Vertex2D * erase(EA::Drawing::Vertex2D *, EA::Drawing::Vertex2D *);
        EA::Drawing::Vertex2D * erase(EA::Drawing::Vertex2D *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Drawing::Vertex2D *);
    protected:
        void DoDestroyValues(EA::Drawing::Vertex2D *, EA::Drawing::Vertex2D *);
        void DoAssignValues(unsigned int, const EA::Drawing::Vertex2D *);
        void DoInsertValues(EA::Drawing::Vertex2D *, unsigned int, const EA::Drawing::Vertex2D *);
        void DoInsertValue(EA::Drawing::Vertex2D *, const EA::Drawing::Vertex2D *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Drawing__Vertex2D_eastl__fixed_vector_allocator_20_600_4_0_1___) == 0x14, "eastl::vector_EA__Drawing__Vertex2D_eastl__fixed_vector_allocator_20_600_4_0_1___ size mismatch vs pre-release PDB");
}
