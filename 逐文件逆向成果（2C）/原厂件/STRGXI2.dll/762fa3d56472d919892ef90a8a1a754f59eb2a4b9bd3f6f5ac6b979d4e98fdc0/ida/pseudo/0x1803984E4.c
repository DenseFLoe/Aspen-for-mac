DName *__fastcall DName::operator=(DName *this, DName *a2)
{
  DName *v2; // rdi
  _QWORD *Memory; // rax

  v2 = a2;
  *((_BYTE *)this + 8) = 0;
  *((_DWORD *)this + 2) &= 0xFFFF00FF;
  *(_QWORD *)this = 0;
  if ( a2 != nullptr )
  {
    Memory = _HeapManager::getMemory((_HeapManager *)&qword_1805508E8, 0x10u, 0);
    if ( Memory != nullptr )
    {
      *Memory = &pDNameNode::`vftable';
      if ( (unsigned __int8)(*((_BYTE *)v2 + 8) - 2) <= 1u )
        v2 = nullptr;
      Memory[1] = v2;
    }
    else
    {
      Memory = nullptr;
    }
    *(_QWORD *)this = Memory;
    if ( Memory == nullptr )
      *((_BYTE *)this + 8) = 3;
  }
  else
  {
    *((_BYTE *)this + 8) = 3;
  }
  return this;
}
