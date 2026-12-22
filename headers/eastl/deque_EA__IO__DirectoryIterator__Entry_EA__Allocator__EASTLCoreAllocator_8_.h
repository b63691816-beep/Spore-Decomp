#pragma once
#include "EA/IO/DirectoryEntry.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "EA/IO/DirectoryIterator_Entry.h"
namespace EA { namespace Allocator { class EASTLCoreAllocator; }}
#include "eastl/DequeBase_EA__IO__DirectoryIterator__Entry_EA__Allocator__EASTLCoreAllocator_8_.h"
#include "eastl/DequeIterator_EA__IO__DirectoryIterator__Entry_EA__IO__DirectoryIterator__Entry___EA__IO___9bc67ad6.h"
#include "eastl/DequeIterator_EA__IO__DirectoryIterator__Entry_EA__IO__DirectoryIterator__Entry_const___EA_77d41dca.h"
// Generated from App1.pdb TPI stream - type_index=0x2bc55, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class deque_EA__IO__DirectoryIterator__Entry_EA__Allocator__EASTLCoreAllocator_8_ : public eastl::DequeBase_EA__IO__DirectoryIterator__Entry_EA__Allocator__EASTLCoreAllocator_8_
    {
    public:
        deque_EA__IO__DirectoryIterator__Entry_EA__Allocator__EASTLCoreAllocator_8_(const eastl::deque_EA__IO__DirectoryIterator__Entry_EA__Allocator__EASTLCoreAllocator_8_ *);
        deque_EA__IO__DirectoryIterator__Entry_EA__Allocator__EASTLCoreAllocator_8_(unsigned int, const EA::IO::DirectoryIterator_Entry *, const EA::Allocator::EASTLCoreAllocator *);
        deque_EA__IO__DirectoryIterator__Entry_EA__Allocator__EASTLCoreAllocator_8_(unsigned int, const EA::Allocator::EASTLCoreAllocator *);
        deque_EA__IO__DirectoryIterator__Entry_EA__Allocator__EASTLCoreAllocator_8_(const EA::Allocator::EASTLCoreAllocator *);
        ~deque_EA__IO__DirectoryIterator__Entry_EA__Allocator__EASTLCoreAllocator_8_();
        void assign(unsigned int, const EA::IO::DirectoryIterator_Entry *);
        eastl::DequeIterator_EA__IO__DirectoryIterator__Entry_EA__IO__DirectoryIterator__Entry_const___EA__IO__DirectoryIterator__Entry_const___8_ begin() const;
        eastl::DequeIterator_EA__IO__DirectoryIterator__Entry_EA__IO__DirectoryIterator__Entry___EA__IO__DirectoryIterator__Entry___8_ begin();
        eastl::DequeIterator_EA__IO__DirectoryIterator__Entry_EA__IO__DirectoryIterator__Entry_const___EA__IO__DirectoryIterator__Entry_const___8_ end() const;
        eastl::DequeIterator_EA__IO__DirectoryIterator__Entry_EA__IO__DirectoryIterator__Entry___EA__IO__DirectoryIterator__Entry___8_ end();
        eastl::reverse_iterator<eastl::DequeIterator_EA__IO__DirectoryIterator__Entry_EA__IO__DirectoryIterator__Entry_const___EA__IO__DirectoryIterator__Entry_const___8_ > rbegin() const;
        eastl::reverse_iterator<eastl::DequeIterator_EA__IO__DirectoryIterator__Entry_EA__IO__DirectoryIterator__Entry___EA__IO__DirectoryIterator__Entry___8_ > rbegin();
        eastl::reverse_iterator<eastl::DequeIterator_EA__IO__DirectoryIterator__Entry_EA__IO__DirectoryIterator__Entry_const___EA__IO__DirectoryIterator__Entry_const___8_ > rend() const;
        eastl::reverse_iterator<eastl::DequeIterator_EA__IO__DirectoryIterator__Entry_EA__IO__DirectoryIterator__Entry___EA__IO__DirectoryIterator__Entry___8_ > rend();
        bool8 empty();
        unsigned int size();
        void resize(unsigned int);
        void resize(unsigned int, const EA::IO::DirectoryIterator_Entry *);
        const EA::IO::DirectoryIterator_Entry * operator[](unsigned int) const;
        EA::IO::DirectoryIterator_Entry * operator[](unsigned int);
        const EA::IO::DirectoryIterator_Entry * at(unsigned int) const;
        EA::IO::DirectoryIterator_Entry * at(unsigned int);
        const EA::IO::DirectoryIterator_Entry * front() const;
        EA::IO::DirectoryIterator_Entry * front();
        const EA::IO::DirectoryIterator_Entry * back() const;
        EA::IO::DirectoryIterator_Entry * back();
        void push_front();
        void push_front(const EA::IO::DirectoryIterator_Entry *);
        void push_back();
        void push_back(const EA::IO::DirectoryIterator_Entry *);
        void pop_front();
        void pop_back();
        void insert(eastl::DequeIterator_EA__IO__DirectoryIterator__Entry_EA__IO__DirectoryIterator__Entry___EA__IO__DirectoryIterator__Entry___8_, unsigned int, const EA::IO::DirectoryIterator_Entry *);
        eastl::DequeIterator_EA__IO__DirectoryIterator__Entry_EA__IO__DirectoryIterator__Entry___EA__IO__DirectoryIterator__Entry___8_ insert(eastl::DequeIterator_EA__IO__DirectoryIterator__Entry_EA__IO__DirectoryIterator__Entry___EA__IO__DirectoryIterator__Entry___8_, const EA::IO::DirectoryIterator_Entry *);
        eastl::DequeIterator_EA__IO__DirectoryIterator__Entry_EA__IO__DirectoryIterator__Entry___EA__IO__DirectoryIterator__Entry___8_ erase(eastl::DequeIterator_EA__IO__DirectoryIterator__Entry_EA__IO__DirectoryIterator__Entry___EA__IO__DirectoryIterator__Entry___8_, eastl::DequeIterator_EA__IO__DirectoryIterator__Entry_EA__IO__DirectoryIterator__Entry___EA__IO__DirectoryIterator__Entry___8_);
        eastl::DequeIterator_EA__IO__DirectoryIterator__Entry_EA__IO__DirectoryIterator__Entry___EA__IO__DirectoryIterator__Entry___8_ erase(eastl::DequeIterator_EA__IO__DirectoryIterator__Entry_EA__IO__DirectoryIterator__Entry___EA__IO__DirectoryIterator__Entry___8_);
        void clear();
        void swap(eastl::deque_EA__IO__DirectoryIterator__Entry_EA__Allocator__EASTLCoreAllocator_8_ *);
        bool8 validate();
        int validate_iterator(eastl::DequeIterator_EA__IO__DirectoryIterator__Entry_EA__IO__DirectoryIterator__Entry_const___EA__IO__DirectoryIterator__Entry_const___8_);
    protected:
        void DoFillInit(const EA::IO::DirectoryIterator_Entry *);
        void DoAssignValues(unsigned int, const EA::IO::DirectoryIterator_Entry *);
        void DoInsertValues(eastl::DequeIterator_EA__IO__DirectoryIterator__Entry_EA__IO__DirectoryIterator__Entry___EA__IO__DirectoryIterator__Entry___8_, unsigned int, const EA::IO::DirectoryIterator_Entry *);
        eastl::DequeIterator_EA__IO__DirectoryIterator__Entry_EA__IO__DirectoryIterator__Entry___EA__IO__DirectoryIterator__Entry___8_ DoInsertValue(eastl::DequeIterator_EA__IO__DirectoryIterator__Entry_EA__IO__DirectoryIterator__Entry___EA__IO__DirectoryIterator__Entry___8_, const EA::IO::DirectoryIterator_Entry *);
        void DoPushFront(const EA::IO::DirectoryIterator_Entry *);
        void DoPushBack(const EA::IO::DirectoryIterator_Entry *);
        void DoPopFront();
        void DoPopBack();
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(deque_EA__IO__DirectoryIterator__Entry_EA__Allocator__EASTLCoreAllocator_8_) == 0x34, "eastl::deque_EA__IO__DirectoryIterator__Entry_EA__Allocator__EASTLCoreAllocator_8_ size mismatch vs pre-release PDB");
}
