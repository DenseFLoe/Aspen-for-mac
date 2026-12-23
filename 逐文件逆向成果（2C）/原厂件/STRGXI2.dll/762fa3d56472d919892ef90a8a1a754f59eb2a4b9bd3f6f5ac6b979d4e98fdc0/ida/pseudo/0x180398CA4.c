void __fastcall DName::append(DName *this, struct DNameNode *a2)
{
  _DWORD *Memory; // rax
  __int64 v5; // rdx

  if ( a2 != nullptr )
  {
    Memory = _HeapManager::getMemory((_HeapManager *)&qword_1805508E8, 0x20u, 0);
    if ( Memory != nullptr )
    {
      v5 = *(_QWORD *)this;
      Memory[6] = -1;
      *((_QWORD *)Memory + 1) = v5;
      *(_QWORD *)Memory = &pairNode::`vftable';
      *((_QWORD *)Memory + 2) = a2;
    }
    *(_QWORD *)this = Memory;
    if ( Memory == nullptr )
      *((_BYTE *)this + 8) = 3;
  }
  else
  {
    *((_BYTE *)this + 8) = 3;
  }
}
