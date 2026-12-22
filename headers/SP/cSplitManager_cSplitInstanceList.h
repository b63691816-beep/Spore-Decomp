#pragma once
#include "SP/cSplitManager_cSplitInstance.h"
#include "SP/cSplitManager_cSplitInstanceList_cElement.h"
#include "eastl/vector_SP__cSplitManager__cSplitInstanceList__cElement_eastl__sp_vector_allocator_.h"
#include "SP/cSplitManager/cSplitInstanceList/iterator_base_SP__cSplitManager__cSplitInstance_SP__cSplitManager__cSplitInstanceList__cElement___.h"
#include "SP/cSplitManager/cSplitInstanceList/iterator_base_SP__cSplitManager__cSplitInstance_const__SP__cSplitManager__cSplitInstanceLi_77e990e7.h"
// Generated from App1.pdb TPI stream (extracted nested type, see Fix#41)
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSplitManager_cSplitInstanceList
    {
    public:
        cSplitManager_cSplitInstanceList(const SP::cSplitManager_cSplitInstanceList *);
        cSplitManager_cSplitInstanceList();
        unsigned int size();
        int insert(const SP::cSplitManager_cSplitInstance *);
        void erase(int);
        SP::cSplitManager_cSplitInstanceList_iterator_base_SP__cSplitManager__cSplitInstance_const__SP__cSplitManager__cSplitInstanceList__cElement_const___ begin() const;
        SP::cSplitManager_cSplitInstanceList_iterator_base_SP__cSplitManager__cSplitInstance_SP__cSplitManager__cSplitInstanceList__cElement___ begin();
        SP::cSplitManager_cSplitInstanceList_iterator_base_SP__cSplitManager__cSplitInstance_const__SP__cSplitManager__cSplitInstanceList__cElement_const___ end() const;
        SP::cSplitManager_cSplitInstanceList_iterator_base_SP__cSplitManager__cSplitInstance_SP__cSplitManager__cSplitInstanceList__cElement___ end();
        const SP::cSplitManager_cSplitInstance * operator[](int) const;
        SP::cSplitManager_cSplitInstance * operator[](int);
    private:
        int mNextFree;  // 0x0
        eastl::vector_SP__cSplitManager__cSplitInstanceList__cElement_eastl__sp_vector_allocator_ mDataArray;  // 0x4
        unsigned int mSize;  // 0x14
    public:
        ~cSplitManager_cSplitInstanceList();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
