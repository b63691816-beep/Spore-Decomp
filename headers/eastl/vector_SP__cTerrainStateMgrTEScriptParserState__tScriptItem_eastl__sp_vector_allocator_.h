#pragma once
#include "eastl/sp_vector_allocator.h"
#include "SP/cTerrainStateMgrTEScriptParserState_tScriptItem.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cTerrainStateMgrTEScriptParserState__tScriptItem_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x574bc, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cTerrainStateMgrTEScriptParserState__tScriptItem_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cTerrainStateMgrTEScriptParserState__tScriptItem_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cTerrainStateMgrTEScriptParserState__tScriptItem_eastl__sp_vector_allocator_(const eastl::vector_SP__cTerrainStateMgrTEScriptParserState__tScriptItem_eastl__sp_vector_allocator_ *);
        vector_SP__cTerrainStateMgrTEScriptParserState__tScriptItem_eastl__sp_vector_allocator_(unsigned int, const SP::cTerrainStateMgrTEScriptParserState_tScriptItem *, const eastl::sp_vector_allocator *);
        vector_SP__cTerrainStateMgrTEScriptParserState__tScriptItem_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cTerrainStateMgrTEScriptParserState__tScriptItem_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cTerrainStateMgrTEScriptParserState__tScriptItem_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cTerrainStateMgrTEScriptParserState__tScriptItem_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cTerrainStateMgrTEScriptParserState_tScriptItem *);
        const SP::cTerrainStateMgrTEScriptParserState_tScriptItem * begin() const;
        SP::cTerrainStateMgrTEScriptParserState_tScriptItem * begin();
        const SP::cTerrainStateMgrTEScriptParserState_tScriptItem * end() const;
        SP::cTerrainStateMgrTEScriptParserState_tScriptItem * end();
        eastl::reverse_iterator<SP::cTerrainStateMgrTEScriptParserState_tScriptItem const *> rbegin() const;
        eastl::reverse_iterator<SP::cTerrainStateMgrTEScriptParserState_tScriptItem *> rbegin();
        eastl::reverse_iterator<SP::cTerrainStateMgrTEScriptParserState_tScriptItem const *> rend() const;
        eastl::reverse_iterator<SP::cTerrainStateMgrTEScriptParserState_tScriptItem *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cTerrainStateMgrTEScriptParserState_tScriptItem *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cTerrainStateMgrTEScriptParserState_tScriptItem * data() const;
        SP::cTerrainStateMgrTEScriptParserState_tScriptItem * data();
        const SP::cTerrainStateMgrTEScriptParserState_tScriptItem * operator[](unsigned int) const;
        SP::cTerrainStateMgrTEScriptParserState_tScriptItem * operator[](unsigned int);
        const SP::cTerrainStateMgrTEScriptParserState_tScriptItem * at(unsigned int) const;
        SP::cTerrainStateMgrTEScriptParserState_tScriptItem * at(unsigned int);
        const SP::cTerrainStateMgrTEScriptParserState_tScriptItem * front() const;
        SP::cTerrainStateMgrTEScriptParserState_tScriptItem * front();
        const SP::cTerrainStateMgrTEScriptParserState_tScriptItem * back() const;
        SP::cTerrainStateMgrTEScriptParserState_tScriptItem * back();
        void push_back();
        void push_back(const SP::cTerrainStateMgrTEScriptParserState_tScriptItem *);
        void pop_back();
        void insert(SP::cTerrainStateMgrTEScriptParserState_tScriptItem *, unsigned int, const SP::cTerrainStateMgrTEScriptParserState_tScriptItem *);
        SP::cTerrainStateMgrTEScriptParserState_tScriptItem * insert(SP::cTerrainStateMgrTEScriptParserState_tScriptItem *, const SP::cTerrainStateMgrTEScriptParserState_tScriptItem *);
        SP::cTerrainStateMgrTEScriptParserState_tScriptItem * erase(SP::cTerrainStateMgrTEScriptParserState_tScriptItem *, SP::cTerrainStateMgrTEScriptParserState_tScriptItem *);
        SP::cTerrainStateMgrTEScriptParserState_tScriptItem * erase(SP::cTerrainStateMgrTEScriptParserState_tScriptItem *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cTerrainStateMgrTEScriptParserState_tScriptItem *);
    protected:
        void DoDestroyValues(SP::cTerrainStateMgrTEScriptParserState_tScriptItem *, SP::cTerrainStateMgrTEScriptParserState_tScriptItem *);
        void DoAssignValues(unsigned int, const SP::cTerrainStateMgrTEScriptParserState_tScriptItem *);
        void DoInsertValues(SP::cTerrainStateMgrTEScriptParserState_tScriptItem *, unsigned int, const SP::cTerrainStateMgrTEScriptParserState_tScriptItem *);
        void DoInsertValue(SP::cTerrainStateMgrTEScriptParserState_tScriptItem *, const SP::cTerrainStateMgrTEScriptParserState_tScriptItem *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cTerrainStateMgrTEScriptParserState__tScriptItem_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cTerrainStateMgrTEScriptParserState__tScriptItem_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
