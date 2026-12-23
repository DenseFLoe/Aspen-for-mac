__int64 __fastcall sub_1802293B0(_BYTE *a1, _DWORD *a2)
{
  int v2; // r14d
  int v3; // ebp
  int v5; // r13d
  __int64 v6; // rax
  bool v7; // zf
  char *v8; // r15
  __int64 v9; // rax
  char *v11; // rsi
  int i; // ebx
  size_t v13; // r8
  const char *v14; // rdx
  int v15; // edi
  int v16; // ebx
  __int64 v17; // rax
  int v18; // [rsp+20h] [rbp-68h] BYREF
  int v19; // [rsp+24h] [rbp-64h] BYREF
  _DWORD *v20; // [rsp+28h] [rbp-60h]
  _BYTE Src[16]; // [rsp+30h] [rbp-58h] BYREF

  v2 = 0;
  v3 = 0;
  v20 = a2;
  v5 = 1;
  v19 = 0;
  if ( a1 == nullptr || a2 == nullptr )
    return 4294967294LL;
  v6 = -1;
  do
    v7 = a1[++v6] == 0;
  while ( !v7 );
  v8 = (char *)sub_18019E280((unsigned int)(v6 + 2));
  if ( v8 == nullptr )
    return 4294967294LL;
  v9 = -1;
  do
    v7 = a1[++v9] == 0;
  while ( !v7 );
  if ( (unsigned int)sub_180220290(v8, (int)v9 + 2) != 0 )
  {
    free(v8);
    return 4294967294LL;
  }
  while ( 1 )
  {
    v11 = &a1[v2];
    if ( *v11 == 0 )
      break;
    for ( i = 0; i < 63; ++i )
    {
      v13 = -1;
      v14 = off_1804EA910[i];
      do
        ++v13;
      while ( v14[v13] != 0 );
      if ( strncmp(&a1[v2], v14, v13) == 0 )
      {
        v17 = -1;
        do
          ++v17;
        while ( off_1804EA910[i][v17] != 0 );
        v2 += v17;
        v8[v3] = (i + 1) | 0x80;
        goto LABEL_27;
      }
    }
    v18 = 10;
    if ( (unsigned int)sub_1802298A0(&a1[v2], Src, &v18, &v19) == 0 )
    {
      v15 = v19;
      if ( v19 > 0 )
      {
        v16 = v18;
        memmove(&v8[v3], Src, v18);
        v3 += v16;
        v2 += v15;
        goto LABEL_28;
      }
    }
    if ( (unsigned __int8)*v11 >= 0x80u )
      v5 = 0;
    else
      v8[v3] = *v11;
    ++v2;
LABEL_27:
    ++v3;
LABEL_28:
    if ( v5 != 1 )
    {
      free(v8);
      return 4294967294LL;
    }
  }
  *v20 = v3 + 1;
  memmove(a1, v8, v3 + 1);
  free(v8);
  return 0;
}
