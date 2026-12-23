DName *__fastcall DName::operator+=(DName *this, const char *a2)
{
  struct DNameNode *v4; // rbx
  pcharNode *Memory; // rax
  const char *v6; // rcx
  unsigned int i; // r8d

  if ( *((char *)this + 8) <= 1 )
  {
    v4 = nullptr;
    if ( a2 != nullptr && *a2 != 0 )
    {
      if ( *(_QWORD *)this != 0 )
      {
        Memory = (pcharNode *)_HeapManager::getMemory((_HeapManager *)&qword_1805508E8, 0x18u, 0);
        if ( Memory != nullptr )
        {
          v6 = a2;
          for ( i = 0; *v6 != 0; ++i )
            ++v6;
          v4 = pcharNode::pcharNode(Memory, a2, i);
        }
        DName::append(this, v4);
      }
      else
      {
        DName::operator=(this, a2);
      }
    }
  }
  return this;
}
