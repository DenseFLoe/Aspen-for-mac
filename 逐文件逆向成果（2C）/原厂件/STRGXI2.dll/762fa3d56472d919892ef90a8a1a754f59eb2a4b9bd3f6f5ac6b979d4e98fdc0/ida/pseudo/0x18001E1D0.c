__int64 __fastcall sub_18001E1D0(_BYTE *a1, __int64 a2, int *a3)
{
  int v6; // edi
  int v7; // esi
  __int64 v8; // rbx
  __int64 v9; // rsi
  int v10; // esi
  __int64 v11; // rax
  wchar_t *v12; // rbx
  void *v13; // r12
  wchar_t **v14; // r8
  wchar_t *v15; // rax
  wchar_t *v16; // rbx
  unsigned int v17; // ebx
  __int64 result; // rax
  __int64 v19; // rax
  wchar_t **v20; // r8
  wchar_t *v21; // rbx
  __int64 v22; // rax
  __int64 v23; // rax
  wchar_t **v24; // r8
  wchar_t *v25; // rax
  wchar_t *v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rax
  wchar_t **v29; // r8
  __int64 v30; // rax
  _WORD *v31; // rax
  __int64 v32; // rbx
  __int64 v33; // rax
  __int64 v34; // r9
  wchar_t *v35; // rbx
  __int64 v36; // rax
  _WORD *v37; // rax
  wchar_t **v38; // r8
  wchar_t *v39; // rsi
  __int64 v40; // rbx
  __int64 v41; // rax
  wchar_t **v42; // r8
  unsigned __int64 v43; // rax
  wchar_t *v44; // rax
  wchar_t *v45; // rsi
  __int64 v46; // rax
  wchar_t **v47; // r8
  char *v48; // rdx
  char *v49; // rdx
  __int64 v50; // r15
  char v51; // cl
  wchar_t *Block; // [rsp+20h] [rbp-E0h]
  int Blocka; // [rsp+20h] [rbp-E0h]
  int Blockb; // [rsp+20h] [rbp-E0h]
  int Blockc; // [rsp+20h] [rbp-E0h]
  int Blockd; // [rsp+20h] [rbp-E0h]
  int v57; // [rsp+28h] [rbp-D8h]
  wchar_t Delimiter; // [rsp+30h] [rbp-D0h] BYREF
  char v59[8]; // [rsp+38h] [rbp-C8h] BYREF
  char String[16]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t v61[8]; // [rsp+50h] [rbp-B0h] BYREF
  char Source[80]; // [rsp+60h] [rbp-A0h] BYREF
  char v63[32]; // [rsp+B0h] [rbp-50h] BYREF
  char Destination[80]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v65[1024]; // [rsp+120h] [rbp+20h] BYREF

  v6 = 0;
  v57 = 0;
  memset(v65, 0, sizeof(v65));
  if ( a1 == nullptr || *a1 == 0 )
    return 3355447311LL;
  if ( a2 == 0 )
  {
    if ( a3 == nullptr )
      goto LABEL_8;
    return 3355447311LL;
  }
  if ( a3 == nullptr )
    return 3355447311LL;
  v57 = 1;
  v7 = 0;
  if ( *a3 > 0 )
  {
    v8 = a2 + 63;
    do
    {
      *(_DWORD *)(v8 + 5) = 3;
      strncpy((char *)(a2 + 72LL * v7), byte_1804F0F69, 0x3Fu);
      *(_BYTE *)v8 = 0;
      *(_DWORD *)(v8 + 1) = 0;
      ++v7;
      v8 += 72;
    }
    while ( v7 < *a3 );
  }
LABEL_8:
  v9 = -1;
  do
    ++v9;
  while ( a1[v9] != 0 );
  v10 = v9 + 1;
  Block = (wchar_t *)sub_180025470((unsigned int)(2 * v10));
  v11 = sub_180025470((unsigned int)(2 * v10));
  v12 = Block;
  v13 = (void *)v11;
  if ( Block == nullptr || v11 == 0 )
  {
    v17 = 0xC8001007;
    goto LABEL_57;
  }
  sub_180027150(Block, v10, a1, v10, (_DWORD)Block);
  sub_180027150(v13, v10, v65, v10, Blocka);
  sub_180027150(&Delimiter, 2, asc_180477D08, 2, Blockb);
  sub_180027150(v61, 3, asc_180477D0C, 3, Blockc);
  sub_180027150(v59, 2, asc_180477D10, 2, Blockd);
  v15 = j_wcstok(v12, &Delimiter, v14);
  v16 = v15;
  if ( v15 == nullptr )
    goto LABEL_13;
  v19 = sub_1800273F0(v15);
  sub_180027170(Source, 65, v16, v19 + 1);
  if ( (unsigned int)sub_18001E980(Source) != 0 )
  {
    sub_180027150(Block, v10, a1, v10, (_DWORD)Block);
    v36 = sub_180027320(Block, v10, 126, 0);
    if ( v36 == 0 )
    {
      v17 = 0xC800100F;
      goto LABEL_57;
    }
    do
    {
      v37 = (_WORD *)sub_180027320(v36, v10, 44, 0);
      if ( v37 == nullptr )
        break;
      *v37 = 94;
      v36 = sub_180027320(v37, v10, 126, 0);
    }
    while ( v36 != 0 );
    v35 = Block;
LABEL_30:
    sub_180027170(a1, v10, v35, v10);
    sub_180027150(&Delimiter, 3, asc_180477D14, 3, (_DWORD)Block);
    v39 = j_wcstok(v35, &Delimiter, v38);
    if ( v39 == nullptr )
    {
LABEL_51:
      free(v35);
      if ( v57 != 1 )
        return 0;
      *a3 = v6;
      result = sub_18001E810(a2, (unsigned int)v6, v65, 1024);
      v49 = v65;
      v50 = a1 - v65;
      do
      {
        v51 = *v49++;
        v49[v50 - 1] = v51;
      }
      while ( v51 != 0 );
      return result;
    }
    v40 = a2 - 9;
    while ( 1 )
    {
      v41 = sub_1800273F0(v39);
      sub_180027170(Source, 65, v39, v41 + 1);
      v43 = -1;
      do
        ++v43;
      while ( Source[v43] != 0 );
      if ( v43 == 0 )
        goto LABEL_13;
      if ( v43 > 0x40 )
        goto LABEL_13;
      v44 = j_wcstok(nullptr, &Delimiter, v42);
      v45 = v44;
      if ( v44 == nullptr )
        goto LABEL_13;
      v46 = sub_1800273F0(v44);
      sub_180027170(String, 10, v45, v46 + 1);
      sub_1800281C0(String);
      if ( (unsigned int)sub_1800284E0(String) != 0 )
        goto LABEL_13;
      strncpy(Destination, Source, 0x3Fu);
      ++v6;
      v40 += 72;
      Destination[63] = 0;
      if ( v57 == 1 && *a3 >= v6 )
        break;
LABEL_49:
      v39 = j_wcstok(nullptr, &Delimiter, v47);
      if ( v39 == nullptr )
      {
        v35 = Block;
        goto LABEL_51;
      }
    }
    if ( (unsigned int)sub_18001E980(Source) != 0 )
    {
      if ( (unsigned int)sub_18001C500(Destination) != 0 )
      {
        if ( (unsigned int)sub_18001DF90(Source, v63, 32) == 0 )
        {
          *(_DWORD *)(v40 + 5) = 1;
          v48 = v63;
LABEL_48:
          strncpy((char *)(a2 + 72 * (v6 - 1LL)), v48, 0x3Fu);
          *(_BYTE *)v40 = 0;
          *(_DWORD *)(v40 + 1) = atoi(String);
          goto LABEL_49;
        }
        *(_DWORD *)(v40 + 5) = 3;
      }
      else
      {
        *(_DWORD *)(v40 + 5) = 1;
      }
    }
    else
    {
      *(_DWORD *)(v40 + 5) = 2;
    }
    v48 = Source;
    goto LABEL_48;
  }
  sub_180027150(Block, v10, a1, v10, (_DWORD)Block);
  v21 = j_wcstok(Block, &Delimiter, v20);
  if ( v21 == nullptr )
  {
LABEL_20:
    v30 = sub_180027320(v13, v10, 35, 0);
    if ( v30 == 0 )
    {
      v17 = 0xC800100F;
      goto LABEL_57;
    }
    do
    {
      v31 = (_WORD *)sub_180027320(v30, v10, 35, 0);
      if ( v31 == nullptr )
        break;
      *v31 = 94;
      v30 = sub_180027320(v31, v10, 35, 0);
    }
    while ( v30 != 0 );
    v32 = sub_1800273F0(v13);
    v33 = sub_1800273F0(Block);
    v34 = v32 + 1;
    v35 = Block;
    sub_180027380(Block, v33 + 1, v13, v34);
    free(v13);
    v13 = nullptr;
    goto LABEL_30;
  }
  while ( 1 )
  {
    v22 = sub_1800273F0(v21);
    sub_1800272D0(v13, v21, v22 + 1);
    v23 = sub_1800273F0(&Delimiter);
    sub_1800272D0(v13, &Delimiter, v23 + 1);
    v25 = j_wcstok(nullptr, v61, v24);
    v26 = v25;
    if ( v25 == nullptr )
      break;
    v27 = sub_1800273F0(v25);
    sub_1800272D0(v13, v26, v27 + 1);
    v28 = sub_1800273F0(v59);
    sub_1800272D0(v13, v59, v28 + 1);
    v21 = j_wcstok(nullptr, &Delimiter, v29);
    if ( v21 == nullptr )
      goto LABEL_20;
  }
LABEL_13:
  v17 = 0xC800100F;
LABEL_57:
  if ( Block != nullptr )
    free(Block);
  if ( v13 != nullptr )
    free(v13);
  return v17;
}
