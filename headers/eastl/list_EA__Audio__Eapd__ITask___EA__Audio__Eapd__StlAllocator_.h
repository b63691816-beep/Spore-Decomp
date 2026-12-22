#pragma once
namespace EA { namespace Audio { namespace Eapd { class ITask; }}}
namespace EA { namespace Audio { namespace Eapd { class StlAllocator; }}}
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__Audio__Eapd__ITask___; }
#include "eastl/ListBase_EA__Audio__Eapd__ITask___EA__Audio__Eapd__StlAllocator_.h"
#include "eastl/ListIterator_EA__Audio__Eapd__ITask___EA__Audio__Eapd__ITask_____EA__Audio__Eapd__ITask_____.h"
#include "eastl/ListNode_EA__Audio__Eapd__ITask___.h"
// Generated from App1.pdb TPI stream - type_index=0x5d3e1, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_EA__Audio__Eapd__ITask___EA__Audio__Eapd__StlAllocator_ : public eastl::ListBase_EA__Audio__Eapd__ITask___EA__Audio__Eapd__StlAllocator_
    {
    public:
        list_EA__Audio__Eapd__ITask___EA__Audio__Eapd__StlAllocator_(const eastl::list_EA__Audio__Eapd__ITask___EA__Audio__Eapd__StlAllocator_ *);
        list_EA__Audio__Eapd__ITask___EA__Audio__Eapd__StlAllocator_(unsigned int, EA::Audio::Eapd::ITask * *, const EA::Audio::Eapd::StlAllocator *);
        list_EA__Audio__Eapd__ITask___EA__Audio__Eapd__StlAllocator_(unsigned int, const EA::Audio::Eapd::StlAllocator *);
        list_EA__Audio__Eapd__ITask___EA__Audio__Eapd__StlAllocator_(const EA::Audio::Eapd::StlAllocator *);
        eastl::ListIterator_EA__Audio__Eapd__ITask___EA__Audio__Eapd__ITask_____EA__Audio__Eapd__ITask_____ begin();
        eastl::ListIterator_EA__Audio__Eapd__ITask___EA__Audio__Eapd__ITask_____EA__Audio__Eapd__ITask_____ end();
        eastl::reverse_iterator<eastl::ListIterator_EA__Audio__Eapd__ITask___EA__Audio__Eapd__ITask_____EA__Audio__Eapd__ITask_____ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_EA__Audio__Eapd__ITask___EA__Audio__Eapd__ITask_____EA__Audio__Eapd__ITask_____ > rend();
        EA::Audio::Eapd::ITask * * front();
        EA::Audio::Eapd::ITask * * front() const;
        EA::Audio::Eapd::ITask * * back();
        EA::Audio::Eapd::ITask * * back() const;
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, EA::Audio::Eapd::ITask * *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, EA::Audio::Eapd::ITask * *);
        void push_front();
        void push_front(EA::Audio::Eapd::ITask * *);
        void pop_front();
        void push_back();
        void push_back(EA::Audio::Eapd::ITask * *);
        void pop_back();
        void insert(eastl::ListIterator_EA__Audio__Eapd__ITask___EA__Audio__Eapd__ITask_____EA__Audio__Eapd__ITask_____, unsigned int, EA::Audio::Eapd::ITask * *);
        eastl::ListIterator_EA__Audio__Eapd__ITask___EA__Audio__Eapd__ITask_____EA__Audio__Eapd__ITask_____ insert(eastl::ListIterator_EA__Audio__Eapd__ITask___EA__Audio__Eapd__ITask_____EA__Audio__Eapd__ITask_____, EA::Audio::Eapd::ITask * *);
        eastl::ListIterator_EA__Audio__Eapd__ITask___EA__Audio__Eapd__ITask_____EA__Audio__Eapd__ITask_____ erase(eastl::ListIterator_EA__Audio__Eapd__ITask___EA__Audio__Eapd__ITask_____EA__Audio__Eapd__ITask_____, eastl::ListIterator_EA__Audio__Eapd__ITask___EA__Audio__Eapd__ITask_____EA__Audio__Eapd__ITask_____);
        eastl::ListIterator_EA__Audio__Eapd__ITask___EA__Audio__Eapd__ITask_____EA__Audio__Eapd__ITask_____ erase(eastl::ListIterator_EA__Audio__Eapd__ITask___EA__Audio__Eapd__ITask_____EA__Audio__Eapd__ITask_____);
        void remove(EA::Audio::Eapd::ITask * *);
        void reverse();
        void splice(eastl::ListIterator_EA__Audio__Eapd__ITask___EA__Audio__Eapd__ITask_____EA__Audio__Eapd__ITask_____, eastl::list_EA__Audio__Eapd__ITask___EA__Audio__Eapd__StlAllocator_ *, eastl::ListIterator_EA__Audio__Eapd__ITask___EA__Audio__Eapd__ITask_____EA__Audio__Eapd__ITask_____, eastl::ListIterator_EA__Audio__Eapd__ITask___EA__Audio__Eapd__ITask_____EA__Audio__Eapd__ITask_____);
        void splice(eastl::ListIterator_EA__Audio__Eapd__ITask___EA__Audio__Eapd__ITask_____EA__Audio__Eapd__ITask_____, eastl::list_EA__Audio__Eapd__ITask___EA__Audio__Eapd__StlAllocator_ *, eastl::ListIterator_EA__Audio__Eapd__ITask___EA__Audio__Eapd__ITask_____EA__Audio__Eapd__ITask_____);
        void splice(eastl::ListIterator_EA__Audio__Eapd__ITask___EA__Audio__Eapd__ITask_____EA__Audio__Eapd__ITask_____, eastl::list_EA__Audio__Eapd__ITask___EA__Audio__Eapd__StlAllocator_ *);
        void swap(eastl::list_EA__Audio__Eapd__ITask___EA__Audio__Eapd__StlAllocator_ *);
        void merge(eastl::list_EA__Audio__Eapd__ITask___EA__Audio__Eapd__StlAllocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator<EA::Audio::Eapd::ITask *,EA::Audio::Eapd::ITask * const *,EA::Audio::Eapd::ITask * const &>);
    protected:
        eastl::ListNode_EA__Audio__Eapd__ITask___ * DoCreateNode(EA::Audio::Eapd::ITask * *);
        eastl::ListNode_EA__Audio__Eapd__ITask___ * DoCreateNode();
        void DoAssignValues(unsigned int, EA::Audio::Eapd::ITask * *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, EA::Audio::Eapd::ITask * *);
        void DoInsertValue(eastl::ListNodeBase *, EA::Audio::Eapd::ITask * *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_EA__Audio__Eapd__ITask___EA__Audio__Eapd__StlAllocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_EA__Audio__Eapd__ITask___EA__Audio__Eapd__StlAllocator_) == 0x14, "eastl::list_EA__Audio__Eapd__ITask___EA__Audio__Eapd__StlAllocator_ size mismatch vs pre-release PDB");
}
