__int64 __fastcall sub_180013970(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  unsigned int v4; // esi
  __int64 v5; // rax
  char *v6; // rbx
  char v8; // al
  char *v9; // rdx
  _BYTE v10[208]; // [rsp+20h] [rbp-E8h] BYREF

  memset(v10, 0, 0xC8u);
  v2 = -1;
  v3 = -1;
  do
    ++v3;
  while ( *(_BYTE *)(v3 + a1) != 0 );
  v4 = v3 + 1;
  v5 = sub_180025470(v4);
  v6 = (char *)v5;
  if ( v5 == 0 )
    return 1;
  sub_18002F740(v5, a1, v4);
  sub_180028560(v6);
  if ( *v6 == 48 && v6[1] == 88 )
  {
    sub_18002F740(v10, v6 + 2, 200);
    sub_18002F740(v6, v10, v4);
  }
  do
    ++v2;
  while ( v6[v2] != 0 );
  if ( v2 == 0 )
  {
LABEL_9:
    free(v6);
    return 1;
  }
  v8 = *v6;
  if ( *v6 != 0 )
  {
    v9 = v6;
    while ( (unsigned __int8)(v8 - 65) <= 5u || (unsigned __int8)(v8 - 48) <= 9u )
    {
      v8 = *++v9;
      if ( v8 == 0 )
        goto LABEL_16;
    }
    goto LABEL_9;
  }
LABEL_16:
  free(v6);
  return 0;
}
