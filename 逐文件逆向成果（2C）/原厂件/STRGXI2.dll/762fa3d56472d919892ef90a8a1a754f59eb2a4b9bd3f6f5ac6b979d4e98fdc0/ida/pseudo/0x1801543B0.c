__int64 __fastcall sub_1801543B0(__int64 a1)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  bool v5; // zf
  _BYTE *v6; // rax
  _BYTE *v7; // rsi
  __int64 v8; // r8
  char v9; // cl
  _BYTE *v10; // rdx
  _BYTE v11[208]; // [rsp+20h] [rbp-E8h] BYREF

  if ( a1 == 0 )
    return 1;
  v3 = -1;
  v4 = -1;
  do
    v5 = *(_BYTE *)(a1 + v4++ + 1) == 0;
  while ( !v5 );
  v6 = sub_180145A10((unsigned int)(v4 + 1));
  v7 = v6;
  if ( v6 != nullptr )
  {
    v8 = -1;
    do
      ++v8;
    while ( *(_BYTE *)(a1 + v8) != 0 );
    sub_180154A30(v6, a1, v8 + 1);
    sub_18014B6D0(v7);
    if ( *v7 == 48 && v7[1] == 88 )
    {
      sub_180154A30(v11, v7 + 2, 200);
      do
        v5 = *(_BYTE *)(a1 + v3++ + 1) == 0;
      while ( !v5 );
      sub_180154A30(v7, v11, v3 + 1);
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
