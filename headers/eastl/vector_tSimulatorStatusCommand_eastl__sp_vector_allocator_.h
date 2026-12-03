#pragma once
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_tSimulatorStatusCommand_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2bfdd, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_tSimulatorStatusCommand_eastl__sp_vector_allocator_ : public eastl::VectorBase_tSimulatorStatusCommand_eastl__sp_vector_allocator_
    {
    public:
        vector_tSimulatorStatusCommand_eastl__sp_vector_allocator_(const eastl::vector_tSimulatorStatusCommand_eastl__sp_vector_allocator_ *);
        vector_tSimulatorStatusCommand_eastl__sp_vector_allocator_(unsigned int, const tSimulatorStatusCommand *, const eastl::sp_vector_allocator *);
        vector_tSimulatorStatusCommand_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_tSimulatorStatusCommand_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_tSimulatorStatusCommand_eastl__sp_vector_allocator_();
        void swap(eastl::vector_tSimulatorStatusCommand_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const tSimulatorStatusCommand *);
        const tSimulatorStatusCommand * begin() const;
        tSimulatorStatusCommand * begin();
        const tSimulatorStatusCommand * end() const;
        tSimulatorStatusCommand * end();
        eastl::reverse_iterator<tSimulatorStatusCommand const *> rbegin() const;
        eastl::reverse_iterator<tSimulatorStatusCommand *> rbegin();
        eastl::reverse_iterator<tSimulatorStatusCommand const *> rend() const;
        eastl::reverse_iterator<tSimulatorStatusCommand *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const tSimulatorStatusCommand *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const tSimulatorStatusCommand * data() const;
        tSimulatorStatusCommand * data();
        const tSimulatorStatusCommand * operator[](unsigned int) const;
        tSimulatorStatusCommand * operator[](unsigned int);
        const tSimulatorStatusCommand * at(unsigned int) const;
        tSimulatorStatusCommand * at(unsigned int);
        const tSimulatorStatusCommand * front() const;
        tSimulatorStatusCommand * front();
        const tSimulatorStatusCommand * back() const;
        tSimulatorStatusCommand * back();
        void push_back();
        void push_back(const tSimulatorStatusCommand *);
        void pop_back();
        void insert(tSimulatorStatusCommand *, unsigned int, const tSimulatorStatusCommand *);
        tSimulatorStatusCommand * insert(tSimulatorStatusCommand *, const tSimulatorStatusCommand *);
        tSimulatorStatusCommand * erase(tSimulatorStatusCommand *, tSimulatorStatusCommand *);
        tSimulatorStatusCommand * erase(tSimulatorStatusCommand *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const tSimulatorStatusCommand *);
    protected:
        void DoDestroyValues(tSimulatorStatusCommand *, tSimulatorStatusCommand *);
        void DoAssignValues(unsigned int, const tSimulatorStatusCommand *);
        void DoInsertValues(tSimulatorStatusCommand *, unsigned int, const tSimulatorStatusCommand *);
        void DoInsertValue(tSimulatorStatusCommand *, const tSimulatorStatusCommand *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_tSimulatorStatusCommand_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_tSimulatorStatusCommand_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
