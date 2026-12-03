#pragma once
#include "EA/COM/AutoRefCount_EA__UTFWin__Image_.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "EA/UTFWinExtras/cXHTMLFrameSet.h"
#include "SP/cSPUIFeedEdit_AssetInfo.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSPUIFeedEdit__AssetInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x405b2, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSPUIFeedEdit__AssetInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSPUIFeedEdit__AssetInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSPUIFeedEdit__AssetInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cSPUIFeedEdit__AssetInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cSPUIFeedEdit__AssetInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cSPUIFeedEdit_AssetInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cSPUIFeedEdit__AssetInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSPUIFeedEdit__AssetInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSPUIFeedEdit__AssetInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSPUIFeedEdit__AssetInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cSPUIFeedEdit_AssetInfo *);
        const SP::cSPUIFeedEdit_AssetInfo * begin() const;
        SP::cSPUIFeedEdit_AssetInfo * begin();
        const SP::cSPUIFeedEdit_AssetInfo * end() const;
        SP::cSPUIFeedEdit_AssetInfo * end();
        eastl::reverse_iterator<SP::cSPUIFeedEdit_AssetInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cSPUIFeedEdit_AssetInfo *> rbegin();
        eastl::reverse_iterator<SP::cSPUIFeedEdit_AssetInfo const *> rend() const;
        eastl::reverse_iterator<SP::cSPUIFeedEdit_AssetInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cSPUIFeedEdit_AssetInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cSPUIFeedEdit_AssetInfo * data() const;
        SP::cSPUIFeedEdit_AssetInfo * data();
        const SP::cSPUIFeedEdit_AssetInfo * operator[](unsigned int) const;
        SP::cSPUIFeedEdit_AssetInfo * operator[](unsigned int);
        const SP::cSPUIFeedEdit_AssetInfo * at(unsigned int) const;
        SP::cSPUIFeedEdit_AssetInfo * at(unsigned int);
        const SP::cSPUIFeedEdit_AssetInfo * front() const;
        SP::cSPUIFeedEdit_AssetInfo * front();
        const SP::cSPUIFeedEdit_AssetInfo * back() const;
        SP::cSPUIFeedEdit_AssetInfo * back();
        void push_back();
        void push_back(const SP::cSPUIFeedEdit_AssetInfo *);
        void pop_back();
        void insert(SP::cSPUIFeedEdit_AssetInfo *, unsigned int, const SP::cSPUIFeedEdit_AssetInfo *);
        SP::cSPUIFeedEdit_AssetInfo * insert(SP::cSPUIFeedEdit_AssetInfo *, const SP::cSPUIFeedEdit_AssetInfo *);
        SP::cSPUIFeedEdit_AssetInfo * erase(SP::cSPUIFeedEdit_AssetInfo *, SP::cSPUIFeedEdit_AssetInfo *);
        SP::cSPUIFeedEdit_AssetInfo * erase(SP::cSPUIFeedEdit_AssetInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cSPUIFeedEdit_AssetInfo *);
    protected:
        void DoDestroyValues(SP::cSPUIFeedEdit_AssetInfo *, SP::cSPUIFeedEdit_AssetInfo *);
        void DoAssignValues(unsigned int, const SP::cSPUIFeedEdit_AssetInfo *);
        void DoInsertValues(SP::cSPUIFeedEdit_AssetInfo *, unsigned int, const SP::cSPUIFeedEdit_AssetInfo *);
        void DoInsertValue(SP::cSPUIFeedEdit_AssetInfo *, const SP::cSPUIFeedEdit_AssetInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSPUIFeedEdit__AssetInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSPUIFeedEdit__AssetInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
