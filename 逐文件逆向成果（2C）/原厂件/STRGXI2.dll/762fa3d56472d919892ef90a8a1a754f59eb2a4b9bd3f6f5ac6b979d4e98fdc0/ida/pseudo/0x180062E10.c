__int64 __fastcall sub_180062E10(__int64 *a1, _BYTE *a2, _BYTE *a3, unsigned int a4, int a5, int a6)
{
  _DWORD *v10; // rax
  _DWORD *v11; // rdi
  int v13; // eax
  int v14; // r15d
  __int64 v15; // rdx
  __int64 v16; // rsi
  __int64 v17; // rbx
  unsigned int v18; // eax
  int v19; // eax
  bool v20; // cc
  const char *v21; // rdx
  const char *v22; // rcx
  __int64 v23[7]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v24; // [rsp+60h] [rbp+8h] BYREF

  v24 = 0;
  v23[0] = 0;
  if ( a1 != nullptr && a2 != nullptr && a3 != nullptr )
  {
    v10 = sub_180025470(0x90u);
    v11 = v10;
    if ( v10 == nullptr )
      return 0xFFFFFFFFLL;
    memset(v10, 0, 0x90u);
    sub_18002F740(v11, a2, 64);
    sub_18002F740((char *)v11 + 65, a3, 12);
    v13 = a6;
    v14 = a5;
    v11[34] = a5;
    v11[35] = v13;
    v11[33] = a4;
    v24 = *a1;
    if ( sub_180024DA0(v24) )
    {
      v15 = (__int64)v11;
      goto LABEL_8;
    }
    v16 = *a1;
    v23[0] = 0;
    if ( sub_180024DA0(v16) )
    {
LABEL_18:
      v15 = (__int64)v11;
      if ( v23[0] != 0 )
      {
        if ( (unsigned int)sub_180024EE0((__int64)v23, (__int64)v11) == 0 )
          return 0;
LABEL_20:
        free(v11);
        return 0xFFFFFFFFLL;
      }
LABEL_8:
      if ( (unsigned int)sub_180024E40(&v24, v15) == 0 )
      {
        *a1 = v24;
        return 0;
      }
      goto LABEL_20;
    }
    while ( 1 )
    {
      v17 = sub_180024DB0(v16);
      if ( strncmp((const char *)v17, (const char *)v11, 0x40u) != 0 )
        break;
      if ( strncmp((const char *)(v17 + 65), (const char *)v11 + 65, 0x40u) != 0 )
      {
        v21 = (char *)v11 + 65;
        v22 = (const char *)(v17 + 65);
LABEL_23:
        v20 = strncmp(v22, v21, 0x40u) <= 0;
LABEL_24:
        if ( !v20 )
          goto LABEL_18;
        goto LABEL_25;
      }
      v18 = *(_DWORD *)(v17 + 132);
      if ( v18 == a4 )
      {
        v19 = *(_DWORD *)(v17 + 136);
        v20 = v19 <= v14;
        if ( v19 == v14 )
        {
          free(v11);
          return 4294967294LL;
        }
        goto LABEL_24;
      }
      if ( v18 > a4 )
        goto LABEL_18;
LABEL_25:
      v23[0] = v16;
      v16 = sub_180024DF0(v16);
      if ( sub_180024DA0(v16) )
        goto LABEL_18;
    }
    v21 = (const char *)v11;
    v22 = (const char *)v17;
    goto LABEL_23;
  }
  return 0xFFFFFFFFLL;
}
