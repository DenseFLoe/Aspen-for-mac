void __fastcall DName::doPchar(DName *this, const char *a2, unsigned int a3)
{
  pcharNode *v6; // rax
  pcharNode *Memory; // rax

  if ( *(_QWORD *)this != 0 )
  {
    *((_DWORD *)this + 2) &= 0xFFFF00FF;
    *(_QWORD *)this = 0;
    *((_BYTE *)this + 8) = 3;
  }
  else if ( a2 != nullptr && a3 != 0 )
  {
    if ( a3 == 1 )
    {
      Memory = (pcharNode *)_HeapManager::getMemory((_HeapManager *)&qword_1805508E8, 0x10u, 0);
      if ( Memory != nullptr )
      {
        *((_BYTE *)Memory + 8) = *a2;
        *(_QWORD *)Memory = &charNode::`vftable';
      }
      else
      {
        Memory = nullptr;
      }
    }
    else
    {
      v6 = (pcharNode *)_HeapManager::getMemory((_HeapManager *)&qword_1805508E8, 0x18u, 0);
      if ( v6 != nullptr )
        Memory = pcharNode::pcharNode(v6, a2, a3);
      else
        Memory = nullptr;
    }
    *(_QWORD *)this = Memory;
    if ( Memory == nullptr )
      *((_BYTE *)this + 8) = 3;
  }
  else
  {
    *((_BYTE *)this + 8) = 2;
  }
}
