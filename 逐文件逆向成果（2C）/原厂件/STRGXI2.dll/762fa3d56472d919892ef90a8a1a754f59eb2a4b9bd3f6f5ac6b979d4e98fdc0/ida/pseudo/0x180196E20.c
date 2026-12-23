__int64 __fastcall sub_180196E20(__int64 a1, unsigned int a2, __int64 a3)
{
  char *v3; // r15
  __int64 v5; // rbx
  unsigned int v6; // edi
  __int64 v8; // r12
  __int64 v9; // rsi
  __int64 v10; // rax
  int v11; // r14d
  char *v12; // rax
  char *v13; // rbp
  __int64 v14; // rax
  int v15; // r14d
  char *v16; // rax
  char *v17; // rbp
  __int64 v18; // rax
  int v19; // r14d
  char *v20; // rax
  char *v21; // rbp
  int v22; // ebp
  char *v23; // rax
  char *v24; // rsi
  char *v25; // [rsp+20h] [rbp-58h]
  __int64 v26; // [rsp+28h] [rbp-50h] BYREF
  _BYTE *v27; // [rsp+30h] [rbp-48h] BYREF
  char *Block; // [rsp+90h] [rbp+18h]
  char *v30; // [rsp+98h] [rbp+20h]

  v3 = nullptr;
  v5 = (int)a2;
  v26 = 0;
  v27 = nullptr;
  Block = nullptr;
  v30 = nullptr;
  v25 = nullptr;
  if ( a3 == 0 )
  {
    v6 = 3501;
LABEL_3:
    free(Block);
    free(v3);
    free(v30);
    free(v25);
    return v6;
  }
  if ( (unsigned int)a1 > 3 )
  {
    v6 = 3518;
    goto LABEL_3;
  }
  if ( a2 - 1 > 0xA )
  {
    v6 = 3519;
    goto LABEL_3;
  }
  v6 = sub_18019A160(a1, a2, &v26, &v27);
  if ( v6 != 0 )
    goto LABEL_3;
  v8 = v26;
  if ( v26 == 0 )
  {
    v6 = 3525;
    goto LABEL_3;
  }
  if ( v27 == nullptr || (*v27 & 0x10) == 0 )
    return 3526;
  if ( *(_DWORD *)(a3 + 3076) != 0 )
  {
    if ( *(_DWORD *)(v26 + 4 * v5) != 0 )
      goto LABEL_21;
  }
  else if ( *(_DWORD *)(v26 + 4 * v5) == 0 && *(_BYTE *)(a3 + 3080) == 0 )
  {
LABEL_21:
    v9 = -1;
    v6 = 0;
    if ( a3 == -4 )
      goto LABEL_30;
    v10 = -1;
    do
      ++v10;
    while ( *(_BYTE *)(a3 + 4 + v10) != 0 );
    if ( (int)v10 >= 1024 )
    {
LABEL_30:
      v6 = 3501;
    }
    else if ( (int)v10 <= 0 )
    {
      v6 = 3537;
    }
    else
    {
      v11 = v10 + 2;
      v12 = (char *)sub_18019E280((unsigned int)(v10 + 2));
      v13 = v12;
      if ( v12 != nullptr )
      {
        strncpy(v12, (const char *)(a3 + 4), v11);
        Block = v13;
        goto LABEL_32;
      }
      v6 = 3509;
    }
    free(nullptr);
LABEL_32:
    if ( v6 != 0 )
      goto LABEL_3;
    v6 = 0;
    if ( a3 == -1028 )
      goto LABEL_42;
    v14 = -1;
    do
      ++v14;
    while ( *(_BYTE *)(a3 + 1028 + v14) != 0 );
    if ( (int)v14 >= 1024 )
    {
LABEL_42:
      v6 = 3501;
    }
    else if ( (int)v14 <= 0 )
    {
      v6 = 3537;
    }
    else
    {
      v15 = v14 + 2;
      v16 = (char *)sub_18019E280((unsigned int)(v14 + 2));
      v17 = v16;
      if ( v16 != nullptr )
      {
        strncpy(v16, (const char *)(a3 + 1028), v15);
        v30 = v17;
        goto LABEL_44;
      }
      v6 = 3509;
    }
    free(nullptr);
LABEL_44:
    if ( v6 != 0 )
      goto LABEL_3;
    v6 = 0;
    if ( a3 == -2052 )
      goto LABEL_54;
    v18 = -1;
    do
      ++v18;
    while ( *(_BYTE *)(a3 + 2052 + v18) != 0 );
    if ( (int)v18 >= 1024 )
    {
LABEL_54:
      v6 = 3501;
    }
    else if ( (int)v18 <= 0 )
    {
      v6 = 3537;
    }
    else
    {
      v19 = v18 + 2;
      v20 = (char *)sub_18019E280((unsigned int)(v18 + 2));
      v21 = v20;
      if ( v20 != nullptr )
      {
        strncpy(v20, (const char *)(a3 + 2052), v19);
        v25 = v21;
        goto LABEL_56;
      }
      v6 = 3509;
    }
    free(nullptr);
LABEL_56:
    if ( v6 != 0 )
      goto LABEL_3;
    if ( *(_DWORD *)(a3 + 3076) == 0 )
    {
LABEL_69:
      free(*(void **)(v8 + 8LL * (int)a2 + 240));
      *(_QWORD *)(v8 + 8LL * (int)a2 + 240) = Block;
      free(*(void **)(v8 + 8LL * (int)a2 + 336));
      *(_QWORD *)(v8 + 8LL * (int)a2 + 336) = v3;
      free(*(void **)(v8 + 8LL * (int)a2 + 432));
      *(_QWORD *)(v8 + 8LL * (int)a2 + 432) = v30;
      free(*(void **)(v8 + 8LL * (int)a2 + 528));
      *(_QWORD *)(v8 + 8LL * (int)a2 + 528) = v25;
      return v6;
    }
    v6 = 0;
    if ( a3 == -3080 )
      goto LABEL_66;
    do
      ++v9;
    while ( *(_BYTE *)(a3 + 3080 + v9) != 0 );
    if ( (int)v9 >= 1024 )
    {
LABEL_66:
      v6 = 3501;
    }
    else if ( (int)v9 <= 0 )
    {
      v6 = 3537;
    }
    else
    {
      v22 = v9 + 2;
      v23 = (char *)sub_18019E280((unsigned int)(v9 + 2));
      v24 = v23;
      if ( v23 != nullptr )
      {
        strncpy(v23, (const char *)(a3 + 3080), v22);
        v3 = v24;
        goto LABEL_68;
      }
      v6 = 3509;
    }
    free(nullptr);
LABEL_68:
    if ( v6 != 0 )
      goto LABEL_3;
    goto LABEL_69;
  }
  return 3536;
}
