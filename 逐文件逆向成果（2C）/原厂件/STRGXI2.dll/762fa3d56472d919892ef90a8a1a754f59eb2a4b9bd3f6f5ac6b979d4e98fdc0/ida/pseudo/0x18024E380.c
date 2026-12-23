// Microsoft VisualC v7/14 64bit runtime
_BYTE *__fastcall unknown_libname_198(__int64 a1, _BYTE *a2, _BYTE *a3, __int16 a4)
{
  char v5; // [rsp+0h] [rbp-18h]
  char v6; // [rsp+1h] [rbp-17h]
  char v7; // [rsp+2h] [rbp-16h]
  int v8; // [rsp+4h] [rbp-14h]
  _BYTE *v9; // [rsp+8h] [rbp-10h]
  char *v10; // [rsp+8h] [rbp-10h]
  _BYTE *v11; // [rsp+8h] [rbp-10h]

  *a2 = 37;
  v9 = a2 + 1;
  if ( (a4 & 0x20) != 0 )
  {
    *v9 = 43;
    v9 = a2 + 2;
  }
  if ( (a4 & 8) != 0 )
    *v9++ = 35;
  if ( *a3 == 76 )
  {
    *v9 = 73;
    v11 = v9 + 1;
    *v11 = 54;
    v9 = v11 + 1;
    *v9 = 52;
  }
  else
  {
    *v9 = *a3;
  }
  v10 = v9 + 1;
  v8 = a4 & 0xE00;
  if ( v8 == 1024 )
  {
    v7 = 111;
  }
  else
  {
    if ( v8 == 2048 )
    {
      if ( (a4 & 4) != 0 )
        v5 = 88;
      else
        v5 = 120;
      v6 = v5;
    }
    else
    {
      v6 = a3[1];
    }
    v7 = v6;
  }
  *v10 = v7;
  v10[1] = 0;
  return a2;
}
