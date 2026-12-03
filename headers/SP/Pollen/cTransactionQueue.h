#pragma once
namespace SP { namespace Pollen { class cITransaction; }}
#include "EA/AutoRefCount_SP__Pollen__cITransaction_.h"
#include "eastl/deque_EA__AutoRefCount_SP__Pollen__cITransaction__eastl__allocator_64_.h"
// Generated from App1.pdb TPI stream - type_index=0x10a50, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Pollen {
        class cTransactionQueue
        {
        public:
            cTransactionQueue(const SP::Pollen::cTransactionQueue *);
            cTransactionQueue();
            bool8 AddTransaction(SP::Pollen::cITransaction *, bool8);
            void FlushTransactions(unsigned int);
            void FlushAllTransactions();
            bool8 Empty();
        protected:
            SP::Pollen::cITransaction * NextTransaction();
            void RemoveNext();
        private:
            eastl::deque_EA__AutoRefCount_SP__Pollen__cITransaction__eastl__allocator_64_ mQueue;  // 0x0
        public:
            ~cTransactionQueue();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cTransactionQueue) == 0x2c, "SP::Pollen::cTransactionQueue size mismatch vs pre-release PDB");
    }
}
