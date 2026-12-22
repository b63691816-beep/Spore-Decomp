#pragma once
namespace eastl { class allocator; }
namespace nSPSkinner { class cPaintBrushHit; }
#include "eastl/DequeBase_nSPSkinner__cPaintBrushHit_eastl__allocator_4_.h"
#include "eastl/DequeIterator_nSPSkinner__cPaintBrushHit_nSPSkinner__cPaintBrushHit___nSPSkinner__cPaintBr_2284ff2a.h"
// Generated from App1.pdb TPI stream - type_index=0x39290, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class deque_nSPSkinner__cPaintBrushHit_eastl__allocator_4_ : public eastl::DequeBase_nSPSkinner__cPaintBrushHit_eastl__allocator_4_
    {
    public:
        deque_nSPSkinner__cPaintBrushHit_eastl__allocator_4_(const eastl::deque_nSPSkinner__cPaintBrushHit_eastl__allocator_4_ *);
        deque_nSPSkinner__cPaintBrushHit_eastl__allocator_4_(unsigned int, const nSPSkinner::cPaintBrushHit *, const eastl::allocator *);
        deque_nSPSkinner__cPaintBrushHit_eastl__allocator_4_(unsigned int, const eastl::allocator *);
        deque_nSPSkinner__cPaintBrushHit_eastl__allocator_4_(const eastl::allocator *);
        ~deque_nSPSkinner__cPaintBrushHit_eastl__allocator_4_();
        void assign(unsigned int, const nSPSkinner::cPaintBrushHit *);
        eastl::DequeIterator_nSPSkinner__cPaintBrushHit_nSPSkinner__cPaintBrushHit___nSPSkinner__cPaintBrushHit___4_ begin();
        eastl::DequeIterator_nSPSkinner__cPaintBrushHit_nSPSkinner__cPaintBrushHit___nSPSkinner__cPaintBrushHit___4_ end();
        eastl::reverse_iterator<eastl::DequeIterator_nSPSkinner__cPaintBrushHit_nSPSkinner__cPaintBrushHit___nSPSkinner__cPaintBrushHit___4_ > rbegin();
        eastl::reverse_iterator<eastl::DequeIterator_nSPSkinner__cPaintBrushHit_nSPSkinner__cPaintBrushHit___nSPSkinner__cPaintBrushHit___4_ > rend();
        bool8 empty();
        unsigned int size();
        void resize(unsigned int);
        void resize(unsigned int, const nSPSkinner::cPaintBrushHit *);
        const nSPSkinner::cPaintBrushHit * operator[](unsigned int) const;
        nSPSkinner::cPaintBrushHit * operator[](unsigned int);
        const nSPSkinner::cPaintBrushHit * at(unsigned int) const;
        nSPSkinner::cPaintBrushHit * at(unsigned int);
        const nSPSkinner::cPaintBrushHit * front() const;
        nSPSkinner::cPaintBrushHit * front();
        const nSPSkinner::cPaintBrushHit * back() const;
        nSPSkinner::cPaintBrushHit * back();
        void push_front();
        void push_front(const nSPSkinner::cPaintBrushHit *);
        void push_back();
        void push_back(const nSPSkinner::cPaintBrushHit *);
        void pop_front();
        void pop_back();
        void insert(eastl::DequeIterator_nSPSkinner__cPaintBrushHit_nSPSkinner__cPaintBrushHit___nSPSkinner__cPaintBrushHit___4_, unsigned int, const nSPSkinner::cPaintBrushHit *);
        eastl::DequeIterator_nSPSkinner__cPaintBrushHit_nSPSkinner__cPaintBrushHit___nSPSkinner__cPaintBrushHit___4_ insert(eastl::DequeIterator_nSPSkinner__cPaintBrushHit_nSPSkinner__cPaintBrushHit___nSPSkinner__cPaintBrushHit___4_, const nSPSkinner::cPaintBrushHit *);
        eastl::DequeIterator_nSPSkinner__cPaintBrushHit_nSPSkinner__cPaintBrushHit___nSPSkinner__cPaintBrushHit___4_ erase(eastl::DequeIterator_nSPSkinner__cPaintBrushHit_nSPSkinner__cPaintBrushHit___nSPSkinner__cPaintBrushHit___4_, eastl::DequeIterator_nSPSkinner__cPaintBrushHit_nSPSkinner__cPaintBrushHit___nSPSkinner__cPaintBrushHit___4_);
        eastl::DequeIterator_nSPSkinner__cPaintBrushHit_nSPSkinner__cPaintBrushHit___nSPSkinner__cPaintBrushHit___4_ erase(eastl::DequeIterator_nSPSkinner__cPaintBrushHit_nSPSkinner__cPaintBrushHit___nSPSkinner__cPaintBrushHit___4_);
        void clear();
        void swap(eastl::deque_nSPSkinner__cPaintBrushHit_eastl__allocator_4_ *);
        bool8 validate();
        int validate_iterator(eastl::DequeIterator_nSPSkinner__cPaintBrushHit_nSPSkinner__cPaintBrushHit___nSPSkinner__cPaintBrushHit___4_);
    protected:
        void DoFillInit(const nSPSkinner::cPaintBrushHit *);
        void DoAssignValues(unsigned int, const nSPSkinner::cPaintBrushHit *);
        void DoInsertValues(eastl::DequeIterator_nSPSkinner__cPaintBrushHit_nSPSkinner__cPaintBrushHit___nSPSkinner__cPaintBrushHit___4_, unsigned int, const nSPSkinner::cPaintBrushHit *);
        eastl::DequeIterator_nSPSkinner__cPaintBrushHit_nSPSkinner__cPaintBrushHit___nSPSkinner__cPaintBrushHit___4_ DoInsertValue(eastl::DequeIterator_nSPSkinner__cPaintBrushHit_nSPSkinner__cPaintBrushHit___nSPSkinner__cPaintBrushHit___4_, const nSPSkinner::cPaintBrushHit *);
        void DoPushFront(const nSPSkinner::cPaintBrushHit *);
        void DoPushBack(const nSPSkinner::cPaintBrushHit *);
        void DoPopFront();
        void DoPopBack();
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(deque_nSPSkinner__cPaintBrushHit_eastl__allocator_4_) == 0x2c, "eastl::deque_nSPSkinner__cPaintBrushHit_eastl__allocator_4_ size mismatch vs pre-release PDB");
}
