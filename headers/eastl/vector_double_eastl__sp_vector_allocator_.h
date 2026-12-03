#pragma once
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_double_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3557a, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_double_eastl__sp_vector_allocator_ : public eastl::VectorBase_double_eastl__sp_vector_allocator_
    {
    public:
        vector_double_eastl__sp_vector_allocator_(const eastl::vector_double_eastl__sp_vector_allocator_ *);
        vector_double_eastl__sp_vector_allocator_(unsigned int, const double *, const eastl::sp_vector_allocator *);
        vector_double_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_double_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_double_eastl__sp_vector_allocator_();
        void swap(eastl::vector_double_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const double *);
        const double * begin() const;
        double * begin();
        const double * end() const;
        double * end();
        eastl::reverse_iterator<double const *> rbegin() const;
        eastl::reverse_iterator<double *> rbegin();
        eastl::reverse_iterator<double const *> rend() const;
        eastl::reverse_iterator<double *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const double *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const double * data() const;
        double * data();
        const double * operator[](unsigned int) const;
        double * operator[](unsigned int);
        const double * at(unsigned int) const;
        double * at(unsigned int);
        const double * front() const;
        double * front();
        const double * back() const;
        double * back();
        void push_back();
        void push_back(const double *);
        void pop_back();
        void insert(double *, unsigned int, const double *);
        double * insert(double *, const double *);
        double * erase(double *, double *);
        double * erase(double *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const double *);
    protected:
        void DoDestroyValues(double *, double *);
        void DoAssignValues(unsigned int, const double *);
        void DoInsertValues(double *, unsigned int, const double *);
        void DoInsertValue(double *, const double *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_double_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_double_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
