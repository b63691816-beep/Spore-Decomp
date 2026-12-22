#pragma once
#include "EA/Messaging/Server_HandlerInfo.h"
namespace eastl { class fixed_vector_allocator_20_128_4_0_1_; }
#include "eastl/VectorBase_EA__Messaging__Server__HandlerInfo_eastl__fixed_vector_allocator_20_128_4_0_1___.h"
#include "eastl/fixed_vector_allocator_20_128_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x508f2, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Messaging__Server__HandlerInfo_eastl__fixed_vector_allocator_20_128_4_0_1___ : public eastl::VectorBase_EA__Messaging__Server__HandlerInfo_eastl__fixed_vector_allocator_20_128_4_0_1___
    {
    public:
        vector_EA__Messaging__Server__HandlerInfo_eastl__fixed_vector_allocator_20_128_4_0_1___(const eastl::vector_EA__Messaging__Server__HandlerInfo_eastl__fixed_vector_allocator_20_128_4_0_1___ *);
        vector_EA__Messaging__Server__HandlerInfo_eastl__fixed_vector_allocator_20_128_4_0_1___(unsigned int, const EA::Messaging::Server_HandlerInfo *, const eastl::fixed_vector_allocator_20_128_4_0_1_ *);
        vector_EA__Messaging__Server__HandlerInfo_eastl__fixed_vector_allocator_20_128_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_20_128_4_0_1_ *);
        vector_EA__Messaging__Server__HandlerInfo_eastl__fixed_vector_allocator_20_128_4_0_1___(const eastl::fixed_vector_allocator_20_128_4_0_1_ *);
        ~vector_EA__Messaging__Server__HandlerInfo_eastl__fixed_vector_allocator_20_128_4_0_1___();
        void swap(eastl::vector_EA__Messaging__Server__HandlerInfo_eastl__fixed_vector_allocator_20_128_4_0_1___ *);
        void assign(unsigned int, const EA::Messaging::Server_HandlerInfo *);
        const EA::Messaging::Server_HandlerInfo * begin() const;
        EA::Messaging::Server_HandlerInfo * begin();
        const EA::Messaging::Server_HandlerInfo * end() const;
        EA::Messaging::Server_HandlerInfo * end();
        eastl::reverse_iterator<EA::Messaging::Server_HandlerInfo const *> rbegin() const;
        eastl::reverse_iterator<EA::Messaging::Server_HandlerInfo *> rbegin();
        eastl::reverse_iterator<EA::Messaging::Server_HandlerInfo const *> rend() const;
        eastl::reverse_iterator<EA::Messaging::Server_HandlerInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Messaging::Server_HandlerInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Messaging::Server_HandlerInfo * data() const;
        EA::Messaging::Server_HandlerInfo * data();
        const EA::Messaging::Server_HandlerInfo * operator[](unsigned int) const;
        EA::Messaging::Server_HandlerInfo * operator[](unsigned int);
        const EA::Messaging::Server_HandlerInfo * at(unsigned int) const;
        EA::Messaging::Server_HandlerInfo * at(unsigned int);
        const EA::Messaging::Server_HandlerInfo * front() const;
        EA::Messaging::Server_HandlerInfo * front();
        const EA::Messaging::Server_HandlerInfo * back() const;
        EA::Messaging::Server_HandlerInfo * back();
        void push_back();
        void push_back(const EA::Messaging::Server_HandlerInfo *);
        void pop_back();
        void insert(EA::Messaging::Server_HandlerInfo *, unsigned int, const EA::Messaging::Server_HandlerInfo *);
        EA::Messaging::Server_HandlerInfo * insert(EA::Messaging::Server_HandlerInfo *, const EA::Messaging::Server_HandlerInfo *);
        EA::Messaging::Server_HandlerInfo * erase(EA::Messaging::Server_HandlerInfo *, EA::Messaging::Server_HandlerInfo *);
        EA::Messaging::Server_HandlerInfo * erase(EA::Messaging::Server_HandlerInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Messaging::Server_HandlerInfo *);
    protected:
        void DoDestroyValues(EA::Messaging::Server_HandlerInfo *, EA::Messaging::Server_HandlerInfo *);
        void DoAssignValues(unsigned int, const EA::Messaging::Server_HandlerInfo *);
        void DoInsertValues(EA::Messaging::Server_HandlerInfo *, unsigned int, const EA::Messaging::Server_HandlerInfo *);
        void DoInsertValue(EA::Messaging::Server_HandlerInfo *, const EA::Messaging::Server_HandlerInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Messaging__Server__HandlerInfo_eastl__fixed_vector_allocator_20_128_4_0_1___) == 0x14, "eastl::vector_EA__Messaging__Server__HandlerInfo_eastl__fixed_vector_allocator_20_128_4_0_1___ size mismatch vs pre-release PDB");
}
