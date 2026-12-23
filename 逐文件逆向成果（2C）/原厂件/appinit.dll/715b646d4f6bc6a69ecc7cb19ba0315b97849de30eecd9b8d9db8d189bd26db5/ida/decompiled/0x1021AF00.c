int __thiscall Concurrency::details::SchedulingNode::Cleanup(Concurrency::details::SchedulingNode *this)
{
  *((_DWORD *)this + 1) = 0;
  sub_1021BC20((char *)this + 8);
  *(_BYTE *)this = 0;
  return sub_1021BB70((char *)this + 32);
}
