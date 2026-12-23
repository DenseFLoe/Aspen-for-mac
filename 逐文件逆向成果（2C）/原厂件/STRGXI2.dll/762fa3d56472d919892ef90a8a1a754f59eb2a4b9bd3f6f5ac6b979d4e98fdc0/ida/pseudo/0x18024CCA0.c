// Microsoft VisualC v7/14 64bit runtime
_BYTE *__fastcall unknown_libname_195(__int64 a1, _BYTE *a2, char a3, __int16 a4)
{
  char v5; // [rsp+0h] [rbp-28h]
  char v6; // [rsp+1h] [rbp-27h]
  char v7; // [rsp+2h] [rbp-26h]
  char v8; // [rsp+3h] [rbp-25h]
  char v9; // [rsp+4h] [rbp-24h]
  char v10; // [rsp+5h] [rbp-23h]
  int v11; // [rsp+8h] [rbp-20h]
  _BYTE *v12; // [rsp+10h] [rbp-18h]
  _BYTE *v13; // [rsp+10h] [rbp-18h]
  char *v14; // [rsp+10h] [rbp-18h]
  _BYTE *v15; // [rsp+10h] [rbp-18h]

  *a2 = 37;
  v12 = a2 + 1;
  if ( (a4 & 0x20) != 0 )
  {
    *v12 = 43;
    v12 = a2 + 2;
  }
  if ( (a4 & 0x10) != 0 )
    *v12++ = 35;
  *v12 = 46;
  v13 = v12 + 1;
  *v13 = 42;
  v14 = v13 + 1;
  if ( a3 != 0 )
    *v14++ = a3;
  v11 = a4 & 0x3000;
  if ( (a4 & 4) != 0 )
  {
    if ( v11 == 0x2000 )
    {
      v7 = 102;
    }
    else
    {
      if ( v11 == 12288 )
      {
        v6 = 65;
      }
      else
      {
        if ( v11 == 4096 )
          v5 = 69;
        else
          v5 = 71;
        v6 = v5;
      }
      v7 = v6;
    }
    *v14 = v7;
    v15 = v14 + 1;
  }
  else
  {
    if ( v11 == 0x2000 )
    {
      v10 = 102;
    }
    else
    {
      if ( v11 == 12288 )
      {
        v9 = 97;
      }
      else
      {
        if ( v11 == 4096 )
          v8 = 101;
        else
          v8 = 103;
        v9 = v8;
      }
      v10 = v9;
    }
    *v14 = v10;
    v15 = v14 + 1;
  }
  *v15 = 0;
  return a2;
}
