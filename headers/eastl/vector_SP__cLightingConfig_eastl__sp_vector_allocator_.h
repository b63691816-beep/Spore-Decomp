#pragma once
namespace SP { class cLightingConfig; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cLightingConfig_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3ff39, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cLightingConfig_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cLightingConfig_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cLightingConfig_eastl__sp_vector_allocator_(const eastl::vector_SP__cLightingConfig_eastl__sp_vector_allocator_ *);
        vector_SP__cLightingConfig_eastl__sp_vector_allocator_(unsigned int, const SP::cLightingConfig *, const eastl::sp_vector_allocator *);
        vector_SP__cLightingConfig_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cLightingConfig_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cLightingConfig_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cLightingConfig_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cLightingConfig *);
        const SP::cLightingConfig * begin() const;
        SP::cLightingConfig * begin();
        const SP::cLightingConfig * end() const;
        SP::cLightingConfig * end();
        eastl::reverse_iterator<SP::cLightingConfig const *> rbegin() const;
        eastl::reverse_iterator<SP::cLightingConfig *> rbegin();
        eastl::reverse_iterator<SP::cLightingConfig const *> rend() const;
        eastl::reverse_iterator<SP::cLightingConfig *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cLightingConfig *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cLightingConfig * data() const;
        SP::cLightingConfig * data();
        const SP::cLightingConfig * operator[](unsigned int) const;
        SP::cLightingConfig * operator[](unsigned int);
        const SP::cLightingConfig * at(unsigned int) const;
        SP::cLightingConfig * at(unsigned int);
        const SP::cLightingConfig * front() const;
        SP::cLightingConfig * front();
        const SP::cLightingConfig * back() const;
        SP::cLightingConfig * back();
        void push_back();
        void push_back(const SP::cLightingConfig *);
        void pop_back();
        void insert(SP::cLightingConfig *, unsigned int, const SP::cLightingConfig *);
        SP::cLightingConfig * insert(SP::cLightingConfig *, const SP::cLightingConfig *);
        SP::cLightingConfig * erase(SP::cLightingConfig *, SP::cLightingConfig *);
        SP::cLightingConfig * erase(SP::cLightingConfig *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cLightingConfig *);
    protected:
        void DoDestroyValues(SP::cLightingConfig *, SP::cLightingConfig *);
        void DoAssignValues(unsigned int, const SP::cLightingConfig *);
        void DoInsertValues(SP::cLightingConfig *, unsigned int, const SP::cLightingConfig *);
        void DoInsertValue(SP::cLightingConfig *, const SP::cLightingConfig *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cLightingConfig_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cLightingConfig_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
