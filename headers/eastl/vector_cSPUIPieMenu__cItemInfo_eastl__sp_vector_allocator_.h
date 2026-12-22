#pragma once
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_cSPUIPieMenu__cItemInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2cd11, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_cSPUIPieMenu__cItemInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_cSPUIPieMenu__cItemInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_cSPUIPieMenu__cItemInfo_eastl__sp_vector_allocator_(const eastl::vector_cSPUIPieMenu__cItemInfo_eastl__sp_vector_allocator_ *);
        vector_cSPUIPieMenu__cItemInfo_eastl__sp_vector_allocator_(unsigned int, const cSPUIPieMenu::cItemInfo *, const eastl::sp_vector_allocator *);
        vector_cSPUIPieMenu__cItemInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_cSPUIPieMenu__cItemInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_cSPUIPieMenu__cItemInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_cSPUIPieMenu__cItemInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const cSPUIPieMenu::cItemInfo *);
        const cSPUIPieMenu::cItemInfo * begin() const;
        cSPUIPieMenu::cItemInfo * begin();
        const cSPUIPieMenu::cItemInfo * end() const;
        cSPUIPieMenu::cItemInfo * end();
        eastl::reverse_iterator<cSPUIPieMenu::cItemInfo const *> rbegin() const;
        eastl::reverse_iterator<cSPUIPieMenu::cItemInfo *> rbegin();
        eastl::reverse_iterator<cSPUIPieMenu::cItemInfo const *> rend() const;
        eastl::reverse_iterator<cSPUIPieMenu::cItemInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const cSPUIPieMenu::cItemInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const cSPUIPieMenu::cItemInfo * data() const;
        cSPUIPieMenu::cItemInfo * data();
        const cSPUIPieMenu::cItemInfo * operator[](unsigned int) const;
        cSPUIPieMenu::cItemInfo * operator[](unsigned int);
        const cSPUIPieMenu::cItemInfo * at(unsigned int) const;
        cSPUIPieMenu::cItemInfo * at(unsigned int);
        const cSPUIPieMenu::cItemInfo * front() const;
        cSPUIPieMenu::cItemInfo * front();
        const cSPUIPieMenu::cItemInfo * back() const;
        cSPUIPieMenu::cItemInfo * back();
        void push_back();
        void push_back(const cSPUIPieMenu::cItemInfo *);
        void pop_back();
        void insert(cSPUIPieMenu::cItemInfo *, unsigned int, const cSPUIPieMenu::cItemInfo *);
        cSPUIPieMenu::cItemInfo * insert(cSPUIPieMenu::cItemInfo *, const cSPUIPieMenu::cItemInfo *);
        cSPUIPieMenu::cItemInfo * erase(cSPUIPieMenu::cItemInfo *, cSPUIPieMenu::cItemInfo *);
        cSPUIPieMenu::cItemInfo * erase(cSPUIPieMenu::cItemInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const cSPUIPieMenu::cItemInfo *);
    protected:
        void DoDestroyValues(cSPUIPieMenu::cItemInfo *, cSPUIPieMenu::cItemInfo *);
        void DoAssignValues(unsigned int, const cSPUIPieMenu::cItemInfo *);
        void DoInsertValues(cSPUIPieMenu::cItemInfo *, unsigned int, const cSPUIPieMenu::cItemInfo *);
        void DoInsertValue(cSPUIPieMenu::cItemInfo *, const cSPUIPieMenu::cItemInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_cSPUIPieMenu__cItemInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_cSPUIPieMenu__cItemInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
