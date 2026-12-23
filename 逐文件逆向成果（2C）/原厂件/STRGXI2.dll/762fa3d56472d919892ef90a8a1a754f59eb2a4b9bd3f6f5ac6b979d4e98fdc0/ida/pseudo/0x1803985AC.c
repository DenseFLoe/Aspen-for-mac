DName *__fastcall DName::operator=(DName *this, DNameStatus a2)
{
  DNameStatusNode *v3; // rax

  *((_DWORD *)this + 2) &= 0xFFFF00FF;
  *((_BYTE *)this + 8) = a2;
  if ( a2 == 1 )
  {
    v3 = DNameStatusNode::make((DNameStatus)1);
    *(_QWORD *)this = v3;
    if ( v3 == nullptr )
      *((_BYTE *)this + 8) = 3;
  }
  else
  {
    *(_QWORD *)this = 0;
  }
  return this;
}
