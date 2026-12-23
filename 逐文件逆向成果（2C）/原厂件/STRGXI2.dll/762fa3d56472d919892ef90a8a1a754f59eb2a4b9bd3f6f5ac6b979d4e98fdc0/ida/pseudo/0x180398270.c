DName *__fastcall DName::DName(DName *this, unsigned __int64 a2)
{
  const char *v4; // r9
  int v5; // esp
  char v7; // [rsp+34h] [rbp-14h] BYREF

  *((_BYTE *)this + 8) = 0;
  *((_DWORD *)this + 2) &= 0xFFFF00FF;
  v4 = &v7;
  *(_QWORD *)this = 0;
  v7 = 0;
  do
  {
    *--v4 = a2 % 0xA + 48;
    a2 /= 0xAu;
  }
  while ( a2 != 0 );
  DName::doPchar(this, v4, v5 + 52 - (_DWORD)v4);
  return this;
}
