#pragma once
#include "EA/Internet/HTTPServer_DataSourceInfo.h"
namespace eastl { class ListNodeBase; }
namespace eastl { class ListNode_EA__Internet__HTTPServer__DataSourceInfo_; }
namespace eastl { class allocator; }
#include "eastl/ListBase_EA__Internet__HTTPServer__DataSourceInfo_eastl__allocator_.h"
#include "eastl/ListIterator_EA__Internet__HTTPServer__DataSourceInfo_EA__Internet__HTTPServer__DataSource_b7e841d7.h"
#include "eastl/ListNode_EA__Internet__HTTPServer__DataSourceInfo_.h"
// Generated from App1.pdb TPI stream - type_index=0x2d8d7, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class list_EA__Internet__HTTPServer__DataSourceInfo_eastl__allocator_ : public eastl::ListBase_EA__Internet__HTTPServer__DataSourceInfo_eastl__allocator_
    {
    public:
        list_EA__Internet__HTTPServer__DataSourceInfo_eastl__allocator_(const eastl::list_EA__Internet__HTTPServer__DataSourceInfo_eastl__allocator_ *);
        list_EA__Internet__HTTPServer__DataSourceInfo_eastl__allocator_(unsigned int, const EA::Internet::HTTPServer_DataSourceInfo *, const eastl::allocator *);
        list_EA__Internet__HTTPServer__DataSourceInfo_eastl__allocator_(unsigned int, const eastl::allocator *);
        list_EA__Internet__HTTPServer__DataSourceInfo_eastl__allocator_(const eastl::allocator *);
        eastl::ListIterator_EA__Internet__HTTPServer__DataSourceInfo_EA__Internet__HTTPServer__DataSourceInfo___EA__Internet__HTTPServer__DataSourceInfo___ begin();
        eastl::ListIterator_EA__Internet__HTTPServer__DataSourceInfo_EA__Internet__HTTPServer__DataSourceInfo___EA__Internet__HTTPServer__DataSourceInfo___ end();
        eastl::reverse_iterator<eastl::ListIterator_EA__Internet__HTTPServer__DataSourceInfo_EA__Internet__HTTPServer__DataSourceInfo___EA__Internet__HTTPServer__DataSourceInfo___ > rbegin();
        eastl::reverse_iterator<eastl::ListIterator_EA__Internet__HTTPServer__DataSourceInfo_EA__Internet__HTTPServer__DataSourceInfo___EA__Internet__HTTPServer__DataSourceInfo___ > rend();
        const EA::Internet::HTTPServer_DataSourceInfo * front() const;
        EA::Internet::HTTPServer_DataSourceInfo * front();
        const EA::Internet::HTTPServer_DataSourceInfo * back() const;
        EA::Internet::HTTPServer_DataSourceInfo * back();
        bool8 empty();
        unsigned int size();
        void assign(unsigned int, const EA::Internet::HTTPServer_DataSourceInfo *);
        void clear();
        void reset();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Internet::HTTPServer_DataSourceInfo *);
        void push_front();
        void push_front(const EA::Internet::HTTPServer_DataSourceInfo *);
        void pop_front();
        void push_back();
        void push_back(const EA::Internet::HTTPServer_DataSourceInfo *);
        void pop_back();
        void insert(eastl::ListIterator_EA__Internet__HTTPServer__DataSourceInfo_EA__Internet__HTTPServer__DataSourceInfo___EA__Internet__HTTPServer__DataSourceInfo___, unsigned int, const EA::Internet::HTTPServer_DataSourceInfo *);
        eastl::ListIterator_EA__Internet__HTTPServer__DataSourceInfo_EA__Internet__HTTPServer__DataSourceInfo___EA__Internet__HTTPServer__DataSourceInfo___ insert(eastl::ListIterator_EA__Internet__HTTPServer__DataSourceInfo_EA__Internet__HTTPServer__DataSourceInfo___EA__Internet__HTTPServer__DataSourceInfo___, const EA::Internet::HTTPServer_DataSourceInfo *);
        eastl::ListIterator_EA__Internet__HTTPServer__DataSourceInfo_EA__Internet__HTTPServer__DataSourceInfo___EA__Internet__HTTPServer__DataSourceInfo___ erase(eastl::ListIterator_EA__Internet__HTTPServer__DataSourceInfo_EA__Internet__HTTPServer__DataSourceInfo___EA__Internet__HTTPServer__DataSourceInfo___, eastl::ListIterator_EA__Internet__HTTPServer__DataSourceInfo_EA__Internet__HTTPServer__DataSourceInfo___EA__Internet__HTTPServer__DataSourceInfo___);
        eastl::ListIterator_EA__Internet__HTTPServer__DataSourceInfo_EA__Internet__HTTPServer__DataSourceInfo___EA__Internet__HTTPServer__DataSourceInfo___ erase(eastl::ListIterator_EA__Internet__HTTPServer__DataSourceInfo_EA__Internet__HTTPServer__DataSourceInfo___EA__Internet__HTTPServer__DataSourceInfo___);
        void remove(const EA::Internet::HTTPServer_DataSourceInfo *);
        void reverse();
        void splice(eastl::ListIterator_EA__Internet__HTTPServer__DataSourceInfo_EA__Internet__HTTPServer__DataSourceInfo___EA__Internet__HTTPServer__DataSourceInfo___, eastl::list_EA__Internet__HTTPServer__DataSourceInfo_eastl__allocator_ *, eastl::ListIterator_EA__Internet__HTTPServer__DataSourceInfo_EA__Internet__HTTPServer__DataSourceInfo___EA__Internet__HTTPServer__DataSourceInfo___, eastl::ListIterator_EA__Internet__HTTPServer__DataSourceInfo_EA__Internet__HTTPServer__DataSourceInfo___EA__Internet__HTTPServer__DataSourceInfo___);
        void splice(eastl::ListIterator_EA__Internet__HTTPServer__DataSourceInfo_EA__Internet__HTTPServer__DataSourceInfo___EA__Internet__HTTPServer__DataSourceInfo___, eastl::list_EA__Internet__HTTPServer__DataSourceInfo_eastl__allocator_ *, eastl::ListIterator_EA__Internet__HTTPServer__DataSourceInfo_EA__Internet__HTTPServer__DataSourceInfo___EA__Internet__HTTPServer__DataSourceInfo___);
        void splice(eastl::ListIterator_EA__Internet__HTTPServer__DataSourceInfo_EA__Internet__HTTPServer__DataSourceInfo___EA__Internet__HTTPServer__DataSourceInfo___, eastl::list_EA__Internet__HTTPServer__DataSourceInfo_eastl__allocator_ *);
        void swap(eastl::list_EA__Internet__HTTPServer__DataSourceInfo_eastl__allocator_ *);
        void merge(eastl::list_EA__Internet__HTTPServer__DataSourceInfo_eastl__allocator_ *);
        void unique();
        void sort();
        bool8 validate();
        int validate_iterator(eastl::ListIterator<EA::Internet::HTTPServer_DataSourceInfo,EA::Internet::HTTPServer_DataSourceInfo const *,EA::Internet::HTTPServer_DataSourceInfo const &>);
    protected:
        eastl::ListNode_EA__Internet__HTTPServer__DataSourceInfo_ * DoCreateNode(const EA::Internet::HTTPServer_DataSourceInfo *);
        eastl::ListNode_EA__Internet__HTTPServer__DataSourceInfo_ * DoCreateNode();
        void DoAssignValues(unsigned int, const EA::Internet::HTTPServer_DataSourceInfo *);
        void DoInsertValues(eastl::ListNodeBase *, unsigned int, const EA::Internet::HTTPServer_DataSourceInfo *);
        void DoInsertValue(eastl::ListNodeBase *, const EA::Internet::HTTPServer_DataSourceInfo *);
        void DoErase(eastl::ListNodeBase *);
    public:
        ~list_EA__Internet__HTTPServer__DataSourceInfo_eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(list_EA__Internet__HTTPServer__DataSourceInfo_eastl__allocator_) == 0xc, "eastl::list_EA__Internet__HTTPServer__DataSourceInfo_eastl__allocator_ size mismatch vs pre-release PDB");
}
