// Microsoft VisualC v7/14 64bit runtime
_BYTE *__fastcall unknown_libname_945(__int64 a1, _BYTE *a2, _BYTE *a3, __int16 a4)
{
  _BYTE *v4; // rax
  char *v5; // rax
  int v6; // ecx
  char v7; // r9

  *a2 = 37;
  v4 = a2 + 1;
  if ( (a4 & 0x20) != 0 )
  {
    *v4 = 43;
    v4 = a2 + 2;
  }
  if ( (a4 & 8) != 0 )
    *v4++ = 35;
  if ( *a3 == 76 )
  {
    *(_WORD *)v4 = 13897;
    v4[2] = 52;
    v5 = v4 + 3;
  }
  else
  {
    *v4 = *a3;
    v5 = v4 + 1;
  }
  v6 = a4 & 0xE00;
  if ( v6 == 1024 )
  {
    v7 = 111;
  }
  else if ( v6 == 2048 )
  {
    v7 = ~(8 * a4) & 0x20 | 0x58;
  }
  else
  {
    v7 = a3[1];
  }
  *v5 = v7;
  v5[1] = 0;
  return a2;
}
