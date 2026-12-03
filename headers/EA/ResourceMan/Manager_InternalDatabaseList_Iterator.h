#pragma once
#include "EA/ResourceMan/Manager_InternalDatabaseList_Node.h"
namespace eastl { class pair_EA__ResourceMan__Database___int_; }
#include "eastl/pair_EA__ResourceMan__Database___int_.h"
// Flattened (wrongly-nested-namespace bug): real owner is nested class
// EA::ResourceMan::Manager::InternalDatabaseList::Iterator, but was dumped
// as namespace Manager { namespace InternalDatabaseList { class Iterator.

namespace EA {
    namespace ResourceMan {
        class Manager_InternalDatabaseList_Iterator
        {
        public:
            EA::ResourceMan::Manager_InternalDatabaseList_Node * mCurrent;  // 0x0
            Manager_InternalDatabaseList_Iterator(EA::ResourceMan::Manager_InternalDatabaseList_Node *);
            const eastl::pair_EA__ResourceMan__Database___int_ * operator*();
            const eastl::pair_EA__ResourceMan__Database___int_ * operator->();
            void operator++(int);
            void operator++();
            bool8 operator==(const EA::ResourceMan::Manager_InternalDatabaseList_Iterator *);
            bool8 operator!=(const EA::ResourceMan::Manager_InternalDatabaseList_Iterator *);
        };

        static_assert(sizeof(Manager_InternalDatabaseList_Iterator) == 0x4, "EA::ResourceMan::Manager::InternalDatabaseList::Iterator size mismatch vs pre-release PDB");
    }
}
