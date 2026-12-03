#pragma once
#include "SP/cPriorityQueueIterator_SP__cUnifiedBakeRequest_.h"
#include "SP/cUnifiedBakeRequest.h"
#include "eastl/DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_.h"
namespace eastl { class DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_; }
namespace eastl { class deque_SP__cUnifiedBakeRequest_eastl__allocator_4_; }
namespace SP { class cUnifiedBakeRequest; }
#include "eastl/deque_SP__cUnifiedBakeRequest_eastl__allocator_4_.h"
// Generated from App1.pdb TPI stream - type_index=0x34ab0, size=0x160
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPriorityQueue_SP__cUnifiedBakeRequest_8_
    {
    public:
        class iterator : public SP::cPriorityQueueIterator_SP__cUnifiedBakeRequest_
        {
        public:
            iterator(const SP::cPriorityQueue_SP__cUnifiedBakeRequest_8_::iterator *);
            iterator(eastl::deque_SP__cUnifiedBakeRequest_eastl__allocator_4_ *, eastl::deque_SP__cUnifiedBakeRequest_eastl__allocator_4_ *, eastl::deque_SP__cUnifiedBakeRequest_eastl__allocator_4_ *, const eastl::DequeIterator_SP__cUnifiedBakeRequest_SP__cUnifiedBakeRequest___SP__cUnifiedBakeRequest___4_ *);
            iterator();
            SP::cPriorityQueue_SP__cUnifiedBakeRequest_8_::iterator operator++(int);
            SP::cPriorityQueue_SP__cUnifiedBakeRequest_8_::iterator * operator++();
            SP::cPriorityQueue_SP__cUnifiedBakeRequest_8_::iterator operator--(int);
            SP::cPriorityQueue_SP__cUnifiedBakeRequest_8_::iterator * operator--();
            bool8 operator==(const SP::cPriorityQueue_SP__cUnifiedBakeRequest_8_::iterator *);
            bool8 operator!=(const SP::cPriorityQueue_SP__cUnifiedBakeRequest_8_::iterator *);
            SP::cUnifiedBakeRequest * operator*();
            SP::cUnifiedBakeRequest * operator->();
        };
        class const_iterator : public SP::cPriorityQueueIterator_SP__cUnifiedBakeRequest_
        {
        public:
            const_iterator(const SP::cPriorityQueue_SP__cUnifiedBakeRequest_8_::const_iterator *);
            const_iterator(const SP::cPriorityQueue_SP__cUnifiedBakeRequest_8_::iterator *);
            const_iterator();
            SP::cPriorityQueue_SP__cUnifiedBakeRequest_8_::const_iterator operator++(int);
            SP::cPriorityQueue_SP__cUnifiedBakeRequest_8_::const_iterator * operator++();
            SP::cPriorityQueue_SP__cUnifiedBakeRequest_8_::const_iterator operator--(int);
            SP::cPriorityQueue_SP__cUnifiedBakeRequest_8_::const_iterator * operator--();
            bool8 operator==(const SP::cPriorityQueue_SP__cUnifiedBakeRequest_8_::const_iterator *);
            bool8 operator!=(const SP::cPriorityQueue_SP__cUnifiedBakeRequest_8_::const_iterator *);
            const SP::cUnifiedBakeRequest * operator*();
            const SP::cUnifiedBakeRequest * operator->();
        };
        enum __unnamed {
            kNumPriorityClasses = 8,
        };
        SP::cPriorityQueue_SP__cUnifiedBakeRequest_8_::const_iterator begin(int) const;
        SP::cPriorityQueue_SP__cUnifiedBakeRequest_8_::iterator begin(int);
        SP::cPriorityQueue_SP__cUnifiedBakeRequest_8_::const_iterator begin() const;
        SP::cPriorityQueue_SP__cUnifiedBakeRequest_8_::iterator begin();
        SP::cPriorityQueue_SP__cUnifiedBakeRequest_8_::const_iterator end(int) const;
        SP::cPriorityQueue_SP__cUnifiedBakeRequest_8_::iterator end(int);
        SP::cPriorityQueue_SP__cUnifiedBakeRequest_8_::const_iterator end() const;
        SP::cPriorityQueue_SP__cUnifiedBakeRequest_8_::iterator end();
        SP::cPriorityQueue_SP__cUnifiedBakeRequest_8_::iterator erase(SP::cPriorityQueue_SP__cUnifiedBakeRequest_8_::iterator);
        SP::cPriorityQueue_SP__cUnifiedBakeRequest_8_::iterator insert(SP::cPriorityQueue_SP__cUnifiedBakeRequest_8_::iterator, const SP::cUnifiedBakeRequest *);
        void clear();
        unsigned int size(int);
        unsigned int size();
        void push_back(const SP::cUnifiedBakeRequest *, int);
        void push_back(int);
        void push_front(const SP::cUnifiedBakeRequest *, int);
        void push_front(int);
        bool8 empty(int);
        bool8 empty();
        void pop_back(int);
        void pop_back();
        void pop_front(int);
        void pop_front();
        const SP::cUnifiedBakeRequest * front() const;
        SP::cUnifiedBakeRequest * front();
        const SP::cUnifiedBakeRequest * back() const;
        SP::cUnifiedBakeRequest * back();
    private:
        eastl::deque_SP__cUnifiedBakeRequest_eastl__allocator_4_ mQueues[8];  // 0x0  (was [352] in PDB dump: dim was bytes, sizeof(eastl::deque_SP__cUnifiedBakeRequest_eastl__allocator_4_)=44)
    public:
        cPriorityQueue_SP__cUnifiedBakeRequest_8_(const SP::cPriorityQueue_SP__cUnifiedBakeRequest_8_ *);
        cPriorityQueue_SP__cUnifiedBakeRequest_8_();
        ~cPriorityQueue_SP__cUnifiedBakeRequest_8_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPriorityQueue_SP__cUnifiedBakeRequest_8_) == 0x160, "SP::cPriorityQueue_SP__cUnifiedBakeRequest_8_ size mismatch vs pre-release PDB");
}
