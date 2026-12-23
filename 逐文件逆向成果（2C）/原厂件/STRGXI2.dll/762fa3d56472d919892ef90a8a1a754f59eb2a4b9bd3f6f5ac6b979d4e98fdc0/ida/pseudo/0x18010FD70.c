__int64 __fastcall sub_18010FD70(_BYTE *a1)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  bool v5; // zf
  char *v6; // rax
  char *v7; // rsi
  __int64 v8; // r8
  char v9; // cl
  char *v10; // rdx
  _BYTE v11[208]; // [rsp+20h] [rbp-E8h] BYREF

  if ( a1 == nullptr )
    return 1;
  v3 = -1;
  v4 = -1;
  do
    v5 = a1[++v4] == 0;
  while ( !v5 );
  v6 = (char *)sub_180025470((unsigned int)(v4 + 1));
  v7 = v6;
  if ( v6 != nullptr )
  {
    v8 = -1;
    do
      ++v8;
    while ( a1[v8] != 0 );
    sub_18002F740(v6, a1, v8 + 1);
    sub_180028560(v7);
    if ( *v7 == 48 && v7[1] == 88 )
    {
      sub_18002F740(v11, v7 + 2, 200);
      do
        v5 = a1[++v3] == 0;
      while ( !v5 );
      sub_18002F740(v7, v11, v3 + 1);
    }
    v9 = *v7;
    if ( *v7 != 0 )
    {
      v10 = v7;
      while ( (unsigned __int8)(v9 - 65) <= 5u || (unsigned __int8)(v9 - 48) <= 9u )
      {
        v9 = *++v10;
        if ( v9 == 0 )
        {
          free(v7);
          return 0;
        }
      }
    }
    free(v7);
  }
  return 1;
}
