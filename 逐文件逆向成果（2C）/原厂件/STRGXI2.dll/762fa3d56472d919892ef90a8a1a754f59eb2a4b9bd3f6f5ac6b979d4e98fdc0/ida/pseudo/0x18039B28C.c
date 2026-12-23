DName *__fastcall UnDecorator::getDispatchTarget(DName *this)
{
  char *v2; // rcx
  unsigned int v3; // eax

  v2 = qword_1805508C0;
  if ( *qword_1805508C0 == 95
    && qword_1805508C0[1] == 95
    && (qword_1805508C0 += 2, v3 = v2[2] - 65, qword_1805508C0 = v2 + 3, v3 > 3) )
  {
    DName::DName(this, (DNameStatus)2);
  }
  else
  {
    *(_QWORD *)this = 0;
    *((_BYTE *)this + 8) = 0;
    *((_DWORD *)this + 2) &= 0xFFFF00FF;
  }
  return this;
}
