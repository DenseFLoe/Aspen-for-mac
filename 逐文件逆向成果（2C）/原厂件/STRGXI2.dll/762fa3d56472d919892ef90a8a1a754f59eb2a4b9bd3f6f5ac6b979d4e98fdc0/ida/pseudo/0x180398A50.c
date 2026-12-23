DName *__fastcall DName::operator+=(DName *this, DName *a2)
{
  DName *v2; // rdi
  unsigned __int8 v4; // al
  struct DNameNode *Memory; // rax

  v2 = a2;
  if ( *((char *)this + 8) <= 1 && a2 != nullptr )
  {
    if ( *(_QWORD *)this != 0 )
    {
      v4 = *((_BYTE *)a2 + 8);
      if ( v4 <= 1u )
      {
        Memory = (struct DNameNode *)_HeapManager::getMemory((_HeapManager *)&qword_1805508E8, 0x10u, 0);
        if ( Memory != nullptr )
        {
          *(_QWORD *)Memory = &pDNameNode::`vftable';
          if ( (unsigned __int8)(*((_BYTE *)v2 + 8) - 2) <= 1u )
            v2 = nullptr;
          *((_QWORD *)Memory + 1) = v2;
        }
        else
        {
          Memory = nullptr;
        }
        DName::append(this, Memory);
      }
      else
      {
        DName::operator+=(this, (DNameStatus)(char)v4);
      }
    }
    else
    {
      DName::operator=(this, a2);
    }
  }
  return this;
}
