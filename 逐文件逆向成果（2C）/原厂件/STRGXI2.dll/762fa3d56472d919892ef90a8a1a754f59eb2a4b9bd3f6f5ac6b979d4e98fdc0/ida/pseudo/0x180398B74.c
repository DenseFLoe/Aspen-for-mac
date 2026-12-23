DName *__fastcall DName::operator+=(DName *this, DNameStatus a2)
{
  struct DNameNode *v3; // rax

  if ( *((char *)this + 8) <= 1 )
  {
    if ( *(_QWORD *)this != 0 && (unsigned int)(a2 - 2) > 1 )
    {
      if ( a2 != 0 )
      {
        v3 = DNameStatusNode::make(a2);
        DName::append(this, v3);
      }
    }
    else
    {
      DName::operator=(this, a2);
    }
  }
  return this;
}
