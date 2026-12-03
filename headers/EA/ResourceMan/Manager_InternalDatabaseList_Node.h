#pragma once
#include "EA/Thread/AtomicPointer.h"
#include "eastl/pair_EA__ResourceMan__Database___int_.h"
// Flattened (wrongly-nested-namespace bug): real owner is nested class
// EA::ResourceMan::Manager::InternalDatabaseList::Node, but was dumped
// as namespace Manager { namespace InternalDatabaseList { class Node.

namespace EA {
    namespace Thread {
        class AtomicPointer;
    }
}

namespace EA {
    namespace ResourceMan {
        class Manager_InternalDatabaseList_Node
        {
        public:
            EA::Thread::AtomicPointer mNext;  // 0x0
            eastl::pair_EA__ResourceMan__Database___int_ mValue;  // 0x4
            EA::ResourceMan::Manager_InternalDatabaseList_Node * Next();
            Manager_InternalDatabaseList_Node();
        };

        static_assert(sizeof(Manager_InternalDatabaseList_Node) == 0xc, "EA::ResourceMan::Manager::InternalDatabaseList::Node size mismatch vs pre-release PDB");
    }
}
