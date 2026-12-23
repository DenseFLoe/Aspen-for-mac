_BYTE *__fastcall sub_18002F8E0(__int64 j, unsigned int a2, _BYTE *a3)
{
  __int64 v3; // r10
  __int64 i; // r9
  char v5; // al
  bool v6; // zf
  _BYTE *result; // rax

  v3 = j;
  *(_BYTE *)j = 0;
  for ( i = 1; i <= 11; *(_BYTE *)(i + j - 1) = (v5 & 7) + 48 )
  {
    v5 = a2;
    ++i;
    a2 >>= 3;
  }
  *(_BYTE *)(j + 11) &= 0x33u;
  v6 = *(_BYTE *)(j + 11) == 48;
  result = (_BYTE *)(j + 11);
  LODWORD(j) = 11;
  if ( v6 )
  {
    do
    {
      --result;
      LODWORD(j) = j - 1;
    }
    while ( *result == 48 );
    if ( (_DWORD)j == 0 )
      LODWORD(j) = 1;
  }
  for ( j = (int)j; j >= 0; *a3++ = (_BYTE)result )
  {
    result = (_BYTE *)*(unsigned __int8 *)(j + v3);
    --j;
  }
  return result;
}
