DName *__fastcall DName::DName(DName *this, __int64 a2)
{
  unsigned __int64 v2; // r8
  const char *v4; // r9
  char v5; // r10
  int v6; // esp
  char v8; // [rsp+35h] [rbp-13h] BYREF

  v2 = a2;
  *((_BYTE *)this + 8) = 0;
  *((_DWORD *)this + 2) &= 0xFFFF00FF;
  v4 = &v8;
  *(_QWORD *)this = 0;
  v8 = 0;
  v5 = 0;
  if ( a2 < 0 )
  {
    v5 = 1;
    v2 = -a2;
  }
  do
  {
    *--v4 = v2 % 0xA + 48;
    v2 /= 0xAu;
  }
  while ( v2 != 0 );
  if ( v5 != 0 )
    *--v4 = 45;
  DName::doPchar(this, v4, v6 + 53 - (_DWORD)v4);
  return this;
}
