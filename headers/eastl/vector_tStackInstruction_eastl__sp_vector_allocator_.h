#pragma once
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_tStackInstruction_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1f7e6, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_tStackInstruction_eastl__sp_vector_allocator_ : public eastl::VectorBase_tStackInstruction_eastl__sp_vector_allocator_
    {
    public:
        vector_tStackInstruction_eastl__sp_vector_allocator_(const eastl::vector_tStackInstruction_eastl__sp_vector_allocator_ *);
        vector_tStackInstruction_eastl__sp_vector_allocator_(unsigned int, const tStackInstruction *, const eastl::sp_vector_allocator *);
        vector_tStackInstruction_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_tStackInstruction_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_tStackInstruction_eastl__sp_vector_allocator_();
        void swap(eastl::vector_tStackInstruction_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const tStackInstruction *);
        const tStackInstruction * begin() const;
        tStackInstruction * begin();
        const tStackInstruction * end() const;
        tStackInstruction * end();
        eastl::reverse_iterator<tStackInstruction const *> rbegin() const;
        eastl::reverse_iterator<tStackInstruction *> rbegin();
        eastl::reverse_iterator<tStackInstruction const *> rend() const;
        eastl::reverse_iterator<tStackInstruction *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const tStackInstruction *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const tStackInstruction * data() const;
        tStackInstruction * data();
        const tStackInstruction * operator[](unsigned int) const;
        tStackInstruction * operator[](unsigned int);
        const tStackInstruction * at(unsigned int) const;
        tStackInstruction * at(unsigned int);
        const tStackInstruction * front() const;
        tStackInstruction * front();
        const tStackInstruction * back() const;
        tStackInstruction * back();
        void push_back();
        void push_back(const tStackInstruction *);
        void pop_back();
        void insert(tStackInstruction *, unsigned int, const tStackInstruction *);
        tStackInstruction * insert(tStackInstruction *, const tStackInstruction *);
        tStackInstruction * erase(tStackInstruction *, tStackInstruction *);
        tStackInstruction * erase(tStackInstruction *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const tStackInstruction *);
    protected:
        void DoDestroyValues(tStackInstruction *, tStackInstruction *);
        void DoAssignValues(unsigned int, const tStackInstruction *);
        void DoInsertValues(tStackInstruction *, unsigned int, const tStackInstruction *);
        void DoInsertValue(tStackInstruction *, const tStackInstruction *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_tStackInstruction_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_tStackInstruction_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
