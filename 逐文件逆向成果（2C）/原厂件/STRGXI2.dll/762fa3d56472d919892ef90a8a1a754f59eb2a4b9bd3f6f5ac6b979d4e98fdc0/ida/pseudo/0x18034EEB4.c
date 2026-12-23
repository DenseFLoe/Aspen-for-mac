// Microsoft VisualC v7/14 64bit runtime
_BYTE *__fastcall unknown_libname_939(__int64 a1, _BYTE *a2, char a3, __int16 a4)
{
  _BYTE *v5; // r10
  char *v6; // r10
  int v7; // edx
  char v8; // al
  char v9; // cl
  char v10; // cl

  *a2 = 37;
  v5 = a2 + 1;
  if ( (a4 & 0x20) != 0 )
  {
    *v5 = 43;
    v5 = a2 + 2;
  }
  if ( (a4 & 0x10) != 0 )
    *v5++ = 35;
  *(_WORD *)v5 = 10798;
  v6 = v5 + 2;
  if ( a3 != 0 )
    *v6++ = a3;
  v7 = a4 & 0x3000;
  if ( (a4 & 4) != 0 )
  {
    v8 = 71;
    if ( v7 == 4096 )
      v8 = 69;
    v9 = 65;
  }
  else
  {
    v8 = 103;
    if ( v7 == 4096 )
      v8 = 101;
    v9 = 97;
  }
  if ( v7 == 12288 )
    v8 = v9;
  v10 = v8;
  if ( v7 == 0x2000 )
    v10 = 102;
  *v6 = v10;
  v6[1] = 0;
  return a2;
}
