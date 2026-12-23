DName *__fastcall UnDecorator::getRestrictionSpec(DName *this)
{
  char *v1; // rax
  DName *v2; // rbx
  unsigned int v3; // esi
  const char *v4; // rdx
  const char *v5; // rdx
  _QWORD v7[2]; // [rsp+20h] [rbp-18h] BYREF

  v1 = qword_1805508C0;
  v2 = this;
  if ( *qword_1805508C0 != 95 )
  {
    *(_QWORD *)this = 0;
    *((_BYTE *)this + 8) = 0;
    *((_DWORD *)this + 2) &= 0xFFFF00FF;
    return v2;
  }
  ++qword_1805508C0;
  v3 = v1[1] - 65;
  qword_1805508C0 = v1 + 2;
  if ( v3 > 3 )
    goto LABEL_14;
  v7[0] = 0;
  LODWORD(v7[1]) &= 0xFFFF0000;
  if ( (~((unsigned int)dword_1805508DC >> 1) & 1) == 0 )
    goto LABEL_16;
  DName::operator+=((DName *)v7, " ");
  v4 = "restrict(";
  if ( (dword_1805508DC & 1) != 0 )
    v4 = "strict(";
  DName::operator+=((DName *)v7, v4);
  if ( v3 == 0 )
  {
LABEL_15:
    DName::operator+=((DName *)v7, 41);
LABEL_16:
    *(_OWORD *)v2 = *(_OWORD *)v7;
    return v2;
  }
  while ( (v3 & -v3) == 1 )
  {
    v5 = "cpu";
LABEL_11:
    DName::operator+=((DName *)v7, v5);
    v3 &= ~(v3 & -v3);
    if ( v3 == 0 )
      goto LABEL_15;
    DName::operator+=((DName *)v7, ", ");
  }
  if ( (v3 & -v3) == 2 )
  {
    v5 = "amp";
    goto LABEL_11;
  }
  this = v2;
LABEL_14:
  DName::DName(this, (DNameStatus)2);
  return v2;
}
