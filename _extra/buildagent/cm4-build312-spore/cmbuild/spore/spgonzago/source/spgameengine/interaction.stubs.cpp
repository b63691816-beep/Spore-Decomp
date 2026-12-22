// Методы, объявленные в заголовке, но не найденные в decompile ни с какой arity.
// TODO ниже нужно дописать вручную по смыслу класса.

SP::cInteraction::cInteraction(const SP::cInteraction *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: public: cInteraction(const SP::cInteraction *);
}

SP::cInteraction::cInteraction()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header:  cInteraction();
}

SP::cInteraction::~cInteraction()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: virtual ~cInteraction();
}

void * SP::cInteraction::AsInterface(EA::COM::InterfaceId)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: virtualvoid * AsInterface(EA::COM::InterfaceId);
}

int SP::cInteraction::AddRef()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: virtualint AddRef();
}

int SP::cInteraction::Release()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: virtualint Release();
}

SP::cInteraction * SP::cInteraction::Clone()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: virtualSP::cInteraction * Clone();
}

const char * SP::cInteraction::GetDebugDescription()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: virtualconst char * GetDebugDescription();
}

SP::cInteraction::eActionResults SP::cInteraction::Action()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: virtualSP::cInteraction::eActionResults Action();
}

unsigned int SP::cInteraction::GetInteractionID()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: virtualunsigned int GetInteractionID();
}

void SP::cInteraction::PostAction()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: virtualvoid PostAction();
}

bool8 SP::cInteraction::Check(SP::cInteractionAgent *, SP::cInteractionTarget *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: virtualbool8 Check(SP::cInteractionAgent *, SP::cInteractionTarget *);
}

int SP::cInteraction::Score(SP::cInteractionAgent *, SP::cInteractionTarget *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: virtualint Score(SP::cInteractionAgent *, SP::cInteractionTarget *);
}

bool8 SP::cInteraction::CanJoin(SP::cInteractionAgent *, unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: virtualbool8 CanJoin(SP::cInteractionAgent *, unsigned int);
}

bool8 SP::cInteraction::CanStartInteraction(SP::cInteractionAgent *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: virtualbool8 CanStartInteraction(SP::cInteractionAgent *);
}

void SP::cInteraction::AgentBackFromInterruption(SP::cInteractionAgent *, SP::cInteraction *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: virtualvoid AgentBackFromInterruption(SP::cInteractionAgent *, SP::cInteraction *);
}

bool8 SP::cInteraction::HasAgent(SP::cInteractionAgent *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: virtualbool8 HasAgent(SP::cInteractionAgent *);
}

bool8 SP::cInteraction::AddAgent(SP::cInteractionAgent *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: virtualbool8 AddAgent(SP::cInteractionAgent *);
}

void SP::cInteraction::RemoveAgent(spstl::filter_range<spstl::slot_deque<EA::AutoRefCount<SP::cInteractionAgent>,eastl::allocator,128>,SP::IsAgentActive,0>)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: virtualvoid RemoveAgent(spstl::filter_range<spstl::slot_deque<EA::AutoRefCount<SP::cInteractionAgent>,eastl::allocator,128>,SP::IsAgentActive,0>);
}

bool8 SP::cInteraction::HasTarget(SP::cInteractionTarget *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: virtualbool8 HasTarget(SP::cInteractionTarget *);
}

bool8 SP::cInteraction::AddTarget(SP::cInteractionTarget *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: virtualbool8 AddTarget(SP::cInteractionTarget *);
}

spstl::slot_vector_base<EA::AutoRefCount<SP::cInteractionTarget>,spstl::simple_deque<spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionTarget> >,eastl::allocator,128> >::iterator SP::cInteraction::RemoveTarget(spstl::slot_vector_base<EA::AutoRefCount<SP::cInteractionTarget>,spstl::simple_deque<spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionTarget> >,eastl::allocator,128> >::iterator)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: virtualspstl::slot_vector_base<EA::AutoRefCount<SP::cInteractionTarget>,spstl::simple_deque<spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionTarget> >,eastl::allocator,128> >::iterator RemoveTarget(spstl::slot_vector_base<EA::AutoRefCount<SP::cInteractionTarget>,spstl::simple_deque<spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionTarget> >,eastl::allocator,128> >::iterator);
}

const SP::cInteractionTarget * SP::cInteraction::GetTarget()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: const SP::cInteractionTarget * GetTarget();
}

SP::cInteractionTarget * SP::cInteraction::GetTarget()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: SP::cInteractionTarget * GetTarget();
}

const SP::cInteractionAgent * SP::cInteraction::GetAgent()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: virtualconst SP::cInteractionAgent * GetAgent();
}

SP::cInteractionAgent * SP::cInteraction::GetAgent()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: virtualSP::cInteractionAgent * GetAgent();
}

SP::cInteractionAgent * SP::cInteraction::GetActiveAgent()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: SP::cInteractionAgent * GetActiveAgent();
}

unsigned int SP::cInteraction::GetNumAgents()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: unsigned int GetNumAgents();
}

unsigned int SP::cInteraction::GetNumTargets()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: unsigned int GetNumTargets();
}

const spstl::slot_deque<EA::AutoRefCount<SP::cInteractionAgent>,eastl::allocator,128> * SP::cInteraction::GetInteractionAgents()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: const spstl::slot_deque<EA::AutoRefCount<SP::cInteractionAgent>,eastl::allocator,128> * GetInteractionAgents();
}

spstl::slot_deque<EA::AutoRefCount<SP::cInteractionAgent>,eastl::allocator,128> * SP::cInteraction::GetInteractionAgents()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: spstl::slot_deque<EA::AutoRefCount<SP::cInteractionAgent>,eastl::allocator,128> * GetInteractionAgents();
}

const spstl::slot_deque<EA::AutoRefCount<SP::cInteractionTarget>,eastl::allocator,128> * SP::cInteraction::GetInteractionTargets()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: const spstl::slot_deque<EA::AutoRefCount<SP::cInteractionTarget>,eastl::allocator,128> * GetInteractionTargets();
}

spstl::slot_deque<EA::AutoRefCount<SP::cInteractionTarget>,eastl::allocator,128> * SP::cInteraction::GetInteractionTargets()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: spstl::slot_deque<EA::AutoRefCount<SP::cInteractionTarget>,eastl::allocator,128> * GetInteractionTargets();
}

spstl::filter_range<spstl::slot_deque<EA::AutoRefCount<SP::cInteractionAgent>,eastl::allocator,128>,SP::IsAgentActive,0> SP::cInteraction::GetIteratorForAgent(SP::cInteractionAgent *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: spstl::filter_range<spstl::slot_deque<EA::AutoRefCount<SP::cInteractionAgent>,eastl::allocator,128>,SP::IsAgentActive,0> GetIteratorForAgent(SP::cInteractionAgent *);
}

void SP::cInteraction::SetInteractionDependency(SP::cInteraction::eInteractionDependency)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: void SetInteractionDependency(SP::cInteraction::eInteractionDependency);
}

SP::cInteraction::eInteractionDependency SP::cInteraction::GetInteractionDependency()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: SP::cInteraction::eInteractionDependency GetInteractionDependency();
}

void SP::cInteraction::SetAgentState(SP::cInteractionAgent *, SP::cInteraction::AgentState)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: void SetAgentState(SP::cInteractionAgent *, SP::cInteraction::AgentState);
}

SP::cInteraction::AgentState SP::cInteraction::GetAgentState(SP::cInteractionAgent *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: SP::cInteraction::AgentState GetAgentState(SP::cInteractionAgent *);
}

bool8 SP::cInteraction::GetIsAgentActive(SP::cInteractionAgent *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: bool8 GetIsAgentActive(SP::cInteractionAgent *);
}

void SP::cInteraction::SetAgentSleepTimeOut(SP::cInteractionAgent *, unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: void SetAgentSleepTimeOut(SP::cInteractionAgent *, unsigned int);
}

unsigned int SP::cInteraction::GetAgentSleepTimeOut(SP::cInteractionAgent *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: unsigned int GetAgentSleepTimeOut(SP::cInteractionAgent *);
}

void SP::cInteraction::SetInteractionType(SP::cInteraction::eInteractionType)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: void SetInteractionType(SP::cInteraction::eInteractionType);
}

SP::cInteraction::eInteractionType SP::cInteraction::GetInteractionType()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: SP::cInteraction::eInteractionType GetInteractionType();
}

void SP::cInteraction::SetInteractionState(SP::cInteraction::eActionResults)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: void SetInteractionState(SP::cInteraction::eActionResults);
}

SP::cInteraction::eActionResults SP::cInteraction::GetInteractionState()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: SP::cInteraction::eActionResults GetInteractionState();
}

protected:
        virtual void SP::cInteraction::SetTarget(SP::cInteractionTarget *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: protected:
        virtual void SetTarget(SP::cInteractionTarget *);
}

public:
        void SP::cInteraction::__local_vftable_ctor_closure()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: public:
        void __local_vftable_ctor_closure();
}

void * SP::cInteraction::__vecDelDtor(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteraction header: virtualvoid * __vecDelDtor(unsigned int);
}
