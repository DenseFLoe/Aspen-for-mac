char *__fastcall DName::getString(DName *this, char *a2, int a3)
{
  __int64 (__fastcall ***v4)(_QWORD); // rcx
  char *Memory; // rbx
  char *v7; // rax

  v4 = *(__int64 (__fastcall ****)(_QWORD))this;
  Memory = a2;
  if ( v4 != nullptr )
  {
    if ( a2 != nullptr
      || (a3 = (**v4)(v4) + 1,
          (Memory = (char *)_HeapManager::getMemory((_HeapManager *)&qword_1805508E8, a3, 0)) != nullptr) )
    {
      if ( *(_QWORD *)this != 0 )
        v7 = (char *)(*(__int64 (__fastcall **)(_QWORD, char *, char *))(**(_QWORD **)this + 16LL))(
                       *(_QWORD *)this,
                       Memory,
                       &Memory[a3 - 1]);
      else
        v7 = Memory;
      *v7 = 0;
    }
  }
  else if ( a2 != nullptr )
  {
    *a2 = 0;
  }
  return Memory;
}
