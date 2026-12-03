#pragma once
#include "EA/Internet/HTTPDataSourceDirectory_DirectoryEntry.h"
namespace eastl { class allocator; }
#include "eastl/DequeBase_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_eastl__allocator_4_.h"
#include "eastl/DequeIterator_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_EA__Internet__HTTPData_80a6ae19.h"
// Generated from App1.pdb TPI stream - type_index=0x4cc26, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class deque_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_eastl__allocator_4_ : public eastl::DequeBase_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_eastl__allocator_4_
    {
    public:
        deque_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_eastl__allocator_4_(const eastl::deque_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_eastl__allocator_4_ *);
        deque_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_eastl__allocator_4_(unsigned int, const EA::Internet::HTTPDataSourceDirectory_DirectoryEntry *, const eastl::allocator *);
        deque_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_eastl__allocator_4_(unsigned int, const eastl::allocator *);
        deque_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_eastl__allocator_4_(const eastl::allocator *);
        ~deque_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_eastl__allocator_4_();
        void assign(unsigned int, const EA::Internet::HTTPDataSourceDirectory_DirectoryEntry *);
        eastl::DequeIterator_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___4_ begin();
        eastl::DequeIterator_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___4_ end();
        eastl::reverse_iterator<eastl::DequeIterator_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___4_ > rbegin();
        eastl::reverse_iterator<eastl::DequeIterator_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___4_ > rend();
        bool8 empty();
        unsigned int size();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Internet::HTTPDataSourceDirectory_DirectoryEntry *);
        const EA::Internet::HTTPDataSourceDirectory_DirectoryEntry * operator[](unsigned int) const;
        EA::Internet::HTTPDataSourceDirectory_DirectoryEntry * operator[](unsigned int);
        const EA::Internet::HTTPDataSourceDirectory_DirectoryEntry * at(unsigned int) const;
        EA::Internet::HTTPDataSourceDirectory_DirectoryEntry * at(unsigned int);
        const EA::Internet::HTTPDataSourceDirectory_DirectoryEntry * front() const;
        EA::Internet::HTTPDataSourceDirectory_DirectoryEntry * front();
        const EA::Internet::HTTPDataSourceDirectory_DirectoryEntry * back() const;
        EA::Internet::HTTPDataSourceDirectory_DirectoryEntry * back();
        void push_front();
        void push_front(const EA::Internet::HTTPDataSourceDirectory_DirectoryEntry *);
        void push_back();
        void push_back(const EA::Internet::HTTPDataSourceDirectory_DirectoryEntry *);
        void pop_front();
        void pop_back();
        void insert(eastl::DequeIterator_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___4_, unsigned int, const EA::Internet::HTTPDataSourceDirectory_DirectoryEntry *);
        eastl::DequeIterator_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___4_ insert(eastl::DequeIterator_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___4_, const EA::Internet::HTTPDataSourceDirectory_DirectoryEntry *);
        eastl::DequeIterator_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___4_ erase(eastl::DequeIterator_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___4_, eastl::DequeIterator_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___4_);
        eastl::DequeIterator_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___4_ erase(eastl::DequeIterator_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___4_);
        void clear();
        void swap(eastl::deque_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_eastl__allocator_4_ *);
        bool8 validate();
        int validate_iterator(eastl::DequeIterator_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___4_);
    protected:
        void DoFillInit(const EA::Internet::HTTPDataSourceDirectory_DirectoryEntry *);
        void DoAssignValues(unsigned int, const EA::Internet::HTTPDataSourceDirectory_DirectoryEntry *);
        void DoInsertValues(eastl::DequeIterator_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___4_, unsigned int, const EA::Internet::HTTPDataSourceDirectory_DirectoryEntry *);
        eastl::DequeIterator_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___4_ DoInsertValue(eastl::DequeIterator_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___4_, const EA::Internet::HTTPDataSourceDirectory_DirectoryEntry *);
        void DoPushFront(const EA::Internet::HTTPDataSourceDirectory_DirectoryEntry *);
        void DoPushBack(const EA::Internet::HTTPDataSourceDirectory_DirectoryEntry *);
        void DoPopFront();
        void DoPopBack();
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(deque_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_eastl__allocator_4_) == 0x2c, "eastl::deque_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_eastl__allocator_4_ size mismatch vs pre-release PDB");
}
