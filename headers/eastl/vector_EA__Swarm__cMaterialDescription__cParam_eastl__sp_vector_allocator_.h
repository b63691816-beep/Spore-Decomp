#pragma once
// Note: intentionally NOT including "EA/Swarm/cMaterialDescription.h"
// (circular include - see cCollection vector-header fix notes for the
// identical shape). Only #include'd from cMaterialDescription.h.
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__Swarm__cMaterialDescription__cParam_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x462bd, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Swarm__cMaterialDescription__cParam_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__Swarm__cMaterialDescription__cParam_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__Swarm__cMaterialDescription__cParam_eastl__sp_vector_allocator_(const eastl::vector_EA__Swarm__cMaterialDescription__cParam_eastl__sp_vector_allocator_ *);
        vector_EA__Swarm__cMaterialDescription__cParam_eastl__sp_vector_allocator_(unsigned int, const EA::Swarm::cMaterialDescription::cParam *, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cMaterialDescription__cParam_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cMaterialDescription__cParam_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__Swarm__cMaterialDescription__cParam_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__Swarm__cMaterialDescription__cParam_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::Swarm::cMaterialDescription::cParam *);
        const EA::Swarm::cMaterialDescription::cParam * begin() const;
        EA::Swarm::cMaterialDescription::cParam * begin();
        const EA::Swarm::cMaterialDescription::cParam * end() const;
        EA::Swarm::cMaterialDescription::cParam * end();
        eastl::reverse_iterator<EA::Swarm::cMaterialDescription::cParam const *> rbegin() const;
        eastl::reverse_iterator<EA::Swarm::cMaterialDescription::cParam *> rbegin();
        eastl::reverse_iterator<EA::Swarm::cMaterialDescription::cParam const *> rend() const;
        eastl::reverse_iterator<EA::Swarm::cMaterialDescription::cParam *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Swarm::cMaterialDescription::cParam *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Swarm::cMaterialDescription::cParam * data() const;
        EA::Swarm::cMaterialDescription::cParam * data();
        const EA::Swarm::cMaterialDescription::cParam * operator[](unsigned int) const;
        EA::Swarm::cMaterialDescription::cParam * operator[](unsigned int);
        const EA::Swarm::cMaterialDescription::cParam * at(unsigned int) const;
        EA::Swarm::cMaterialDescription::cParam * at(unsigned int);
        const EA::Swarm::cMaterialDescription::cParam * front() const;
        EA::Swarm::cMaterialDescription::cParam * front();
        const EA::Swarm::cMaterialDescription::cParam * back() const;
        EA::Swarm::cMaterialDescription::cParam * back();
        void push_back();
        void push_back(const EA::Swarm::cMaterialDescription::cParam *);
        void pop_back();
        void insert(EA::Swarm::cMaterialDescription::cParam *, unsigned int, const EA::Swarm::cMaterialDescription::cParam *);
        EA::Swarm::cMaterialDescription::cParam * insert(EA::Swarm::cMaterialDescription::cParam *, const EA::Swarm::cMaterialDescription::cParam *);
        EA::Swarm::cMaterialDescription::cParam * erase(EA::Swarm::cMaterialDescription::cParam *, EA::Swarm::cMaterialDescription::cParam *);
        EA::Swarm::cMaterialDescription::cParam * erase(EA::Swarm::cMaterialDescription::cParam *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Swarm::cMaterialDescription::cParam *);
    protected:
        void DoDestroyValues(EA::Swarm::cMaterialDescription::cParam *, EA::Swarm::cMaterialDescription::cParam *);
        void DoAssignValues(unsigned int, const EA::Swarm::cMaterialDescription::cParam *);
        void DoInsertValues(EA::Swarm::cMaterialDescription::cParam *, unsigned int, const EA::Swarm::cMaterialDescription::cParam *);
        void DoInsertValue(EA::Swarm::cMaterialDescription::cParam *, const EA::Swarm::cMaterialDescription::cParam *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Swarm__cMaterialDescription__cParam_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__Swarm__cMaterialDescription__cParam_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
