DName *__fastcall DName::operator+=(DName *this, char a2)
{
  struct DNameNode *Memory; // rax
  char v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *((char *)this + 8) <= 1 && a2 != 0 )
  {
    if ( *(_QWORD *)this != 0 )
    {
      Memory = (struct DNameNode *)_HeapManager::getMemory((_HeapManager *)&qword_1805508E8, 0x10u, 0);
      if ( Memory != nullptr )
      {
        *((_BYTE *)Memory + 8) = a2;
        *(_QWORD *)Memory = &charNode::`vftable';
      }
      DName::append(this, Memory);
    }
    else
    {
      *(_QWORD *)this = 0;
      v6 = a2;
      *((_BYTE *)this + 8) = 0;
      *((_DWORD *)this + 2) &= 0xFFFF00FF;
      DName::doPchar(this, &v6, 1);
    }
  }
  return this;
}
