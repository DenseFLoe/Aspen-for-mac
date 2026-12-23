struct Concurrency::details::WorkItem *__thiscall Concurrency::details::WorkItem::WorkItem(
        Concurrency::details::WorkItem *this)
{
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  return this;
}
