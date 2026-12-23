pcharNode *__fastcall pcharNode::pcharNode(pcharNode *this, const char *a2, unsigned int a3)
{
  _BYTE *Memory; // rax
  _BYTE *v7; // rcx
  const char *v8; // rsi
  __int64 i; // rdx

  *(_QWORD *)this = &pcharNode::`vftable';
  if ( a3 != 0 && a2 != nullptr )
  {
    Memory = _HeapManager::getMemory((_HeapManager *)&qword_1805508E8, (int)a3, 0);
    *((_DWORD *)this + 4) = a3;
    v7 = Memory;
    *((_QWORD *)this + 1) = Memory;
    if ( Memory != nullptr )
    {
      if ( a3 != 0 )
      {
        v8 = (const char *)(a2 - Memory);
        for ( i = a3; i != 0; --i )
        {
          *v7 = v7[(_QWORD)v8];
          ++v7;
        }
      }
    }
    else
    {
      *((_DWORD *)this + 4) = 0;
    }
  }
  else
  {
    *((_QWORD *)this + 1) = 0;
    *((_DWORD *)this + 4) = 0;
  }
  return this;
}
