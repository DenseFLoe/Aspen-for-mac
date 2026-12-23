void *__fastcall _HeapManager::getMemory(_HeapManager *this, __int64 a2, int a3)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v6; // rax
  _QWORD *Memory; // rax
  _QWORD *v8; // rcx

  v4 = (a2 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( a3 != 0 )
    return (*(void *(__fastcall **)(unsigned __int64))this)((a2 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
  if ( v4 == 0 )
    v4 = 8;
  v6 = *((_QWORD *)this + 4);
  if ( v6 >= v4 )
  {
    *((_QWORD *)this + 4) = v6 - v4;
  }
  else
  {
    if ( v4 > 0x1000 )
      return nullptr;
    Memory = _HeapManager::getMemory((_HeapManager *)&qword_1805508E8, 0x1008u, 1);
    if ( Memory == nullptr )
      return nullptr;
    *Memory = 0;
    v8 = *((_QWORD **)this + 3);
    if ( v8 != nullptr )
      *v8 = Memory;
    else
      *((_QWORD *)this + 2) = Memory;
    *((_QWORD *)this + 3) = Memory;
    *((_QWORD *)this + 4) = 4096 - v4;
  }
  return (void *)(*((_QWORD *)this + 3) + *((_QWORD *)this + 4) + 8LL);
}
