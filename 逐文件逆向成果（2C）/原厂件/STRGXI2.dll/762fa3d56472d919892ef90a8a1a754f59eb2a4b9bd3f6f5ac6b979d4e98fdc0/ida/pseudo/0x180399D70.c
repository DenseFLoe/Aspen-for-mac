DName *__fastcall UnDecorator::getArgumentTypes(DName *this)
{
  const char *v2; // rdx
  const char *v3; // rdx
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  if ( *qword_1805508C0 == 88 )
  {
    v3 = "void";
    ++qword_1805508C0;
LABEL_17:
    DName::DName(this, v3);
    return this;
  }
  if ( *qword_1805508C0 == 90 )
  {
    v3 = "<ellipsis>";
    ++qword_1805508C0;
    if ( (dword_1805508DC & 0x40000) == 0 )
      v3 = "...";
    goto LABEL_17;
  }
  UnDecorator::getArgumentList((DName *)&v5);
  if ( BYTE8(v5) != 0 || *qword_1805508C0 == 0 )
    goto LABEL_11;
  if ( *qword_1805508C0 == 64 )
  {
    ++qword_1805508C0;
LABEL_11:
    *(_OWORD *)this = v5;
    return this;
  }
  if ( *qword_1805508C0 == 90 )
  {
    v2 = ",<ellipsis>";
    ++qword_1805508C0;
    if ( (dword_1805508DC & 0x40000) == 0 )
      v2 = ",...";
    DName::operator+=((DName *)&v5, v2);
    goto LABEL_11;
  }
  DName::DName(this, (DNameStatus)2);
  return this;
}
