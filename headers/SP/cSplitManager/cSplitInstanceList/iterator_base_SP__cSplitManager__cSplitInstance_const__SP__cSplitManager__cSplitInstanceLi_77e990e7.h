#pragma once
namespace SP { class cSplitManager_cSplitInstance; }
namespace SP { class cSplitManager_cSplitInstanceList_cElement; }
// Generated from App1.pdb TPI stream - type_index=0x495e1, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
            class cSplitManager_cSplitInstanceList_iterator_base_SP__cSplitManager__cSplitInstance_const__SP__cSplitManager__cSplitInstanceList__cElement_const___
            {
            public:
                cSplitManager_cSplitInstanceList_iterator_base_SP__cSplitManager__cSplitInstance_const__SP__cSplitManager__cSplitInstanceList__cElement_const___(const SP::cSplitManager_cSplitInstanceList_iterator_base_SP__cSplitManager__cSplitInstance_const__SP__cSplitManager__cSplitInstanceList__cElement_const___ *);
                cSplitManager_cSplitInstanceList_iterator_base_SP__cSplitManager__cSplitInstance_const__SP__cSplitManager__cSplitInstanceList__cElement_const___(const SP::cSplitManager_cSplitInstanceList_cElement *, const SP::cSplitManager_cSplitInstanceList_cElement *);
                bool8 operator==(const SP::cSplitManager_cSplitInstanceList_iterator_base_SP__cSplitManager__cSplitInstance_const__SP__cSplitManager__cSplitInstanceList__cElement_const___ *);
                bool8 operator!=(const SP::cSplitManager_cSplitInstanceList_iterator_base_SP__cSplitManager__cSplitInstance_const__SP__cSplitManager__cSplitInstanceList__cElement_const___ *);
                SP::cSplitManager_cSplitInstanceList_iterator_base_SP__cSplitManager__cSplitInstance_const__SP__cSplitManager__cSplitInstanceList__cElement_const___ * operator++();
                const SP::cSplitManager_cSplitInstance * operator*();
                const SP::cSplitManager_cSplitInstance * operator->();
            private:
                const SP::cSplitManager_cSplitInstanceList_cElement * mItr;  // 0x0
                const SP::cSplitManager_cSplitInstanceList_cElement * mItrEnd;  // 0x4
                void FindValid();
            };

            static_assert(sizeof(cSplitManager_cSplitInstanceList_iterator_base_SP__cSplitManager__cSplitInstance_const__SP__cSplitManager__cSplitInstanceList__cElement_const___) == 0x8, "SP::cSplitManager_cSplitInstanceList_iterator_base_SP__cSplitManager__cSplitInstance_const__SP__cSplitManager__cSplitInstanceList__cElement_const___ size mismatch vs pre-release PDB");
}
