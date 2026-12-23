DName *__fastcall DName::DName(DName *this, DNameStatus a2)
{
  char v3; // r8
  DNameStatusNode *v4; // rax

  *((_DWORD *)this + 2) &= 0xFFFF00FF;
  v3 = a2;
  *(_QWORD *)this = 0;
  if ( (unsigned int)(a2 - 2) > 1 )
    v3 = 0;
  *((_BYTE *)this + 8) = v3;
  if ( a2 == 1 )
  {
    v4 = DNameStatusNode::make((DNameStatus)1);
    *(_QWORD *)this = v4;
    if ( v4 == nullptr )
      *((_BYTE *)this + 8) = 3;
  }
  return this;
}
