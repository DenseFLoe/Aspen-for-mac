__int64 __fastcall sub_18012FB50(unsigned int a1, __int64 a2)
{
  __int64 v2; // r8
  int v4; // r11d
  __int64 v5; // r9
  __int64 v6; // rcx
  unsigned int v7; // eax
  _BYTE *v8; // rcx
  char v9; // al
  _BYTE v11[9]; // [rsp+1Fh] [rbp-19h]

  v2 = 0;
  v4 = 0;
  v5 = 0;
  do
  {
    ++v5;
    ++v4;
    v6 = a1 / 0x5F;
    v7 = a1 % 0x5F;
    a1 = v6;
    v11[v5] = v7 + 32;
  }
  while ( (_DWORD)v6 != 0 );
  if ( (unsigned __int64)v4 >= 6 )
    _report_rangecheckfailure(v6, v4);
  v11[v4 + 1] = 0;
  if ( v5 > 0 )
  {
    v8 = (_BYTE *)(v5 + a2 - 1);
    do
    {
      v9 = v11[++v2];
      *v8-- = v9;
    }
    while ( v2 < v5 );
  }
  *(_BYTE *)(v4 + a2) = 0;
  return 0;
}
