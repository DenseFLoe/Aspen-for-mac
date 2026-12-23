void __thiscall Concurrency::details::SchedulingNode::~SchedulingNode(Concurrency::details::SchedulingNode *this)
{
  Concurrency::details::SchedulingNode::Cleanup(this);
  Concurrency::details::ListArray<Concurrency::details::VirtualProcessor>::~ListArray<Concurrency::details::VirtualProcessor>((Concurrency::details::SchedulingNode *)((char *)this + 32));
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>((_DWORD *)this + 2);
}
