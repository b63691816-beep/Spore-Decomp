#pragma once
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_SP__cTerrainStateMgrTEScriptParserState__tScriptItem_eastl__sp_vector_allocator_.h"
#include "SP/cTerrainStateMgrTEScriptParserState_tScriptCategory.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cTerrainStateMgrTEScriptParserState__tScriptCategory___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5750b, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cTerrainStateMgrTEScriptParserState__tScriptCategory___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cTerrainStateMgrTEScriptParserState__tScriptCategory___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cTerrainStateMgrTEScriptParserState__tScriptCategory___eastl__sp_vector_allocator_(const eastl::vector_SP__cTerrainStateMgrTEScriptParserState__tScriptCategory___eastl__sp_vector_allocator_ *);
        vector_SP__cTerrainStateMgrTEScriptParserState__tScriptCategory___eastl__sp_vector_allocator_(unsigned int, SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * *, const eastl::sp_vector_allocator *);
        vector_SP__cTerrainStateMgrTEScriptParserState__tScriptCategory___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cTerrainStateMgrTEScriptParserState__tScriptCategory___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cTerrainStateMgrTEScriptParserState__tScriptCategory___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cTerrainStateMgrTEScriptParserState__tScriptCategory___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * *);
        SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * * begin();
        SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * * begin() const;
        SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * * end();
        SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * * end() const;
        eastl::reverse_iterator<SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * const *> rbegin() const;
        eastl::reverse_iterator<SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * *> rbegin();
        eastl::reverse_iterator<SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * const *> rend() const;
        eastl::reverse_iterator<SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * * data();
        SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * * data() const;
        SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * * operator[](unsigned int);
        SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * * operator[](unsigned int) const;
        SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * * at(unsigned int);
        SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * * at(unsigned int) const;
        SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * * front();
        SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * * front() const;
        SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * * back();
        SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * * back() const;
        void push_back();
        void push_back(SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * *);
        void pop_back();
        void insert(SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * *, unsigned int, SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * *);
        SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * * insert(SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * *, SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * *);
        SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * * erase(SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * *, SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * *);
        SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * * erase(SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * *);
    protected:
        void DoDestroyValues(SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * *, SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * *);
        void DoAssignValues(unsigned int, SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * *);
        void DoInsertValues(SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * *, unsigned int, SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * *);
        void DoInsertValue(SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * *, SP::cTerrainStateMgrTEScriptParserState_tScriptCategory * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cTerrainStateMgrTEScriptParserState__tScriptCategory___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cTerrainStateMgrTEScriptParserState__tScriptCategory___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
