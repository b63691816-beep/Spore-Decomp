#pragma once
#include "EA/Messaging/MessageQueue_Message.h"
namespace eastl { class allocator; }
#include "eastl/DequeBase_EA__Messaging__MessageQueue__Message_eastl__allocator_8_.h"
#include "eastl/DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message____1dbca3ad.h"
#include "eastl/reverse_iterator_eastl__DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging___054d6fca.h"
// Generated from App1.pdb TPI stream - type_index=0x4564, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class deque_EA__Messaging__MessageQueue__Message_eastl__allocator_8_ : public eastl::DequeBase_EA__Messaging__MessageQueue__Message_eastl__allocator_8_
    {
    public:
        deque_EA__Messaging__MessageQueue__Message_eastl__allocator_8_(const eastl::deque_EA__Messaging__MessageQueue__Message_eastl__allocator_8_ *);
        deque_EA__Messaging__MessageQueue__Message_eastl__allocator_8_(unsigned int, const EA::Messaging::MessageQueue_Message *, const eastl::allocator *);
        deque_EA__Messaging__MessageQueue__Message_eastl__allocator_8_(unsigned int, const eastl::allocator *);
        deque_EA__Messaging__MessageQueue__Message_eastl__allocator_8_(const eastl::allocator *);
        ~deque_EA__Messaging__MessageQueue__Message_eastl__allocator_8_();
        void assign(unsigned int, const EA::Messaging::MessageQueue_Message *);
        eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_ begin();
        eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_ end();
        eastl::reverse_iterator_eastl__DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8___ rbegin();
        eastl::reverse_iterator_eastl__DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8___ rend();
        bool8 empty();
        unsigned int size();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Messaging::MessageQueue_Message *);
        const EA::Messaging::MessageQueue_Message * operator[](unsigned int) const;
        EA::Messaging::MessageQueue_Message * operator[](unsigned int);
        const EA::Messaging::MessageQueue_Message * at(unsigned int) const;
        EA::Messaging::MessageQueue_Message * at(unsigned int);
        const EA::Messaging::MessageQueue_Message * front() const;
        EA::Messaging::MessageQueue_Message * front();
        const EA::Messaging::MessageQueue_Message * back() const;
        EA::Messaging::MessageQueue_Message * back();
        void push_front();
        void push_front(const EA::Messaging::MessageQueue_Message *);
        void push_back();
        void push_back(const EA::Messaging::MessageQueue_Message *);
        void pop_front();
        void pop_back();
        void insert(eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_, unsigned int, const EA::Messaging::MessageQueue_Message *);
        eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_ insert(eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_, const EA::Messaging::MessageQueue_Message *);
        eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_ erase(eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_, eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_);
        eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_ erase(eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_);
        void clear();
        void swap(eastl::deque_EA__Messaging__MessageQueue__Message_eastl__allocator_8_ *);
        bool8 validate();
        int validate_iterator(eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_);
    protected:
        void DoFillInit(const EA::Messaging::MessageQueue_Message *);
        void DoAssignValues(unsigned int, const EA::Messaging::MessageQueue_Message *);
        void DoInsertValues(eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_, unsigned int, const EA::Messaging::MessageQueue_Message *);
        eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_ DoInsertValue(eastl::DequeIterator_EA__Messaging__MessageQueue__Message_EA__Messaging__MessageQueue__Message___EA__Messaging__MessageQueue__Message___8_, const EA::Messaging::MessageQueue_Message *);
        void DoPushFront(const EA::Messaging::MessageQueue_Message *);
        void DoPushBack(const EA::Messaging::MessageQueue_Message *);
        void DoPopFront();
        void DoPopBack();
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(deque_EA__Messaging__MessageQueue__Message_eastl__allocator_8_) == 0x2c, "eastl::deque_EA__Messaging__MessageQueue__Message_eastl__allocator_8_ size mismatch vs pre-release PDB");
}
