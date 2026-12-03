#pragma once
namespace SP { class cLayerInfoExtra; }
namespace eastl { class fixed_vector_allocator_20_32_4_0_1_; }
#include "eastl/VectorBase_SP__cLayerInfoExtra_eastl__fixed_vector_allocator_20_32_4_0_1___.h"
#include "eastl/fixed_vector_allocator_20_32_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x49d30, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cLayerInfoExtra_eastl__fixed_vector_allocator_20_32_4_0_1___ : public eastl::VectorBase_SP__cLayerInfoExtra_eastl__fixed_vector_allocator_20_32_4_0_1___
    {
    public:
        vector_SP__cLayerInfoExtra_eastl__fixed_vector_allocator_20_32_4_0_1___(const eastl::vector_SP__cLayerInfoExtra_eastl__fixed_vector_allocator_20_32_4_0_1___ *);
        vector_SP__cLayerInfoExtra_eastl__fixed_vector_allocator_20_32_4_0_1___(unsigned int, const SP::cLayerInfoExtra *, const eastl::fixed_vector_allocator_20_32_4_0_1_ *);
        vector_SP__cLayerInfoExtra_eastl__fixed_vector_allocator_20_32_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_20_32_4_0_1_ *);
        vector_SP__cLayerInfoExtra_eastl__fixed_vector_allocator_20_32_4_0_1___(const eastl::fixed_vector_allocator_20_32_4_0_1_ *);
        ~vector_SP__cLayerInfoExtra_eastl__fixed_vector_allocator_20_32_4_0_1___();
        void swap(eastl::vector_SP__cLayerInfoExtra_eastl__fixed_vector_allocator_20_32_4_0_1___ *);
        void assign(const SP::cLayerInfoExtra *, const SP::cLayerInfoExtra *);
        void assign(unsigned int, const SP::cLayerInfoExtra *);
        const SP::cLayerInfoExtra * begin() const;
        SP::cLayerInfoExtra * begin();
        const SP::cLayerInfoExtra * end() const;
        SP::cLayerInfoExtra * end();
        eastl::reverse_iterator<SP::cLayerInfoExtra const *> rbegin() const;
        eastl::reverse_iterator<SP::cLayerInfoExtra *> rbegin();
        eastl::reverse_iterator<SP::cLayerInfoExtra const *> rend() const;
        eastl::reverse_iterator<SP::cLayerInfoExtra *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cLayerInfoExtra *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cLayerInfoExtra * data() const;
        SP::cLayerInfoExtra * data();
        const SP::cLayerInfoExtra * operator[](unsigned int) const;
        SP::cLayerInfoExtra * operator[](unsigned int);
        const SP::cLayerInfoExtra * at(unsigned int) const;
        SP::cLayerInfoExtra * at(unsigned int);
        const SP::cLayerInfoExtra * front() const;
        SP::cLayerInfoExtra * front();
        const SP::cLayerInfoExtra * back() const;
        SP::cLayerInfoExtra * back();
        void push_back();
        void push_back(const SP::cLayerInfoExtra *);
        void pop_back();
        void insert(SP::cLayerInfoExtra *, unsigned int, const SP::cLayerInfoExtra *);
        SP::cLayerInfoExtra * insert(SP::cLayerInfoExtra *, const SP::cLayerInfoExtra *);
        SP::cLayerInfoExtra * erase(SP::cLayerInfoExtra *, SP::cLayerInfoExtra *);
        SP::cLayerInfoExtra * erase(SP::cLayerInfoExtra *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cLayerInfoExtra *);
    protected:
        void DoDestroyValues(SP::cLayerInfoExtra *, SP::cLayerInfoExtra *);
        void DoAssignValues(unsigned int, const SP::cLayerInfoExtra *);
        void DoInsertValues(SP::cLayerInfoExtra *, unsigned int, const SP::cLayerInfoExtra *);
        void DoInsertValue(SP::cLayerInfoExtra *, const SP::cLayerInfoExtra *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cLayerInfoExtra_eastl__fixed_vector_allocator_20_32_4_0_1___) == 0x14, "eastl::vector_SP__cLayerInfoExtra_eastl__fixed_vector_allocator_20_32_4_0_1___ size mismatch vs pre-release PDB");
}
