__int64 __fastcall sub_18015B640(char *a1, __int64 a2, int *a3)
{
  int v6; // edi
  int v7; // esi
  __int64 v8; // rbx
  __int64 v9; // rsi
  int v10; // esi
  wchar_t *v11; // rax
  wchar_t *v12; // r12
  wchar_t **v13; // r8
  wchar_t *v14; // rax
  wchar_t *v15; // rbx
  unsigned int v16; // ebx
  __int64 result; // rax
  __int64 v18; // rax
  wchar_t **v19; // r8
  wchar_t *v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rax
  wchar_t **v23; // r8
  wchar_t *v24; // rax
  const wchar_t *v25; // rbx
  __int64 v26; // rax
  __int64 v27; // rax
  wchar_t **v28; // r8
  wchar_t *v29; // rax
  wchar_t *v30; // rax
  __int64 v31; // rbx
  __int64 v32; // rax
  size_t v33; // r9
  wchar_t *v34; // rbx
  wchar_t *v35; // rax
  wchar_t *v36; // rax
  wchar_t **v37; // r8
  wchar_t *v38; // rsi
  __int64 v39; // rbx
  __int64 v40; // rax
  wchar_t **v41; // r8
  unsigned __int64 v42; // rax
  wchar_t *v43; // rax
  wchar_t *v44; // rsi
  __int64 v45; // rax
  wchar_t **v46; // r8
  char *v47; // rdx
  char *v48; // rdx
  signed __int64 v49; // r15
  char v50; // cl
  wchar_t *Block; // [rsp+20h] [rbp-E0h]
  int v52; // [rsp+28h] [rbp-D8h]
  wchar_t Delimiter; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t v54; // [rsp+38h] [rbp-C8h] BYREF
  char String[16]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t v56[8]; // [rsp+50h] [rbp-B0h] BYREF
  char Source[80]; // [rsp+60h] [rbp-A0h] BYREF
  char v58[32]; // [rsp+B0h] [rbp-50h] BYREF
  char Destination[80]; // [rsp+D0h] [rbp-30h] BYREF
  char v60[1024]; // [rsp+120h] [rbp+20h] BYREF

  v6 = 0;
  v52 = 0;
  memset(v60, 0, sizeof(v60));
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
  v52 = 1;
  v7 = 0;
  if ( *a3 > 0 )
  {
    v8 = a2 + 63;
    do
    {
      *(_DWORD *)(v8 + 5) = 3;
      strncpy((char *)(a2 + 72LL * v7), byte_1805437A8, 0x3Fu);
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
  Block = (wchar_t *)sub_180145A10((unsigned int)(2 * v10));
  v11 = (wchar_t *)sub_180145A10((unsigned int)(2 * v10));
  v12 = v11;
  if ( Block == nullptr || v11 == nullptr )
  {
    v16 = 0xC8001007;
    goto LABEL_57;
  }
  sub_180147BB0(Block, v10, a1, v10);
  sub_180147BB0(v12, v10, v60, v10);
  sub_180147BB0(&Delimiter, 2u, asc_1804B80A8, 2u);
  sub_180147BB0(v56, 3u, asc_1804B80AC, 3u);
  sub_180147BB0(&v54, 2u, asc_1804B80B0, 2u);
  v14 = j_wcstok_0(Block, &Delimiter, v13);
  v15 = v14;
  if ( v14 == nullptr )
    goto LABEL_13;
  v18 = sub_180147E50((__int64)v14);
  sub_180147BD0(Source, 0x41u, v15, v18 + 1);
  if ( (unsigned int)sub_18015BDF0(Source) != 0 )
  {
    sub_180147BB0(Block, v10, a1, v10);
    v35 = sub_180147D80(Block, v10, 0x7Eu, 0);
    if ( v35 == nullptr )
    {
      v16 = 0xC800100F;
      goto LABEL_57;
    }
    do
    {
      v36 = sub_180147D80(v35, v10, 0x2Cu, 0);
      if ( v36 == nullptr )
        break;
      *v36 = 94;
      v35 = sub_180147D80(v36, v10, 0x7Eu, 0);
    }
    while ( v35 != nullptr );
    v34 = Block;
LABEL_30:
    sub_180147BD0(a1, v10, v34, v10);
    sub_180147BB0(&Delimiter, 3u, asc_1804B80B4, 3u);
    v38 = j_wcstok_0(v34, &Delimiter, v37);
    if ( v38 == nullptr )
    {
LABEL_51:
      free(v34);
      if ( v52 != 1 )
        return 0;
      *a3 = v6;
      result = sub_18015BC80(a2, (unsigned int)v6, v60, 1024);
      v48 = v60;
      v49 = a1 - v60;
      do
      {
        v50 = *v48++;
        v48[v49 - 1] = v50;
      }
      while ( v50 != 0 );
      return result;
    }
    v39 = a2 - 9;
    while ( 1 )
    {
      v40 = sub_180147E50((__int64)v38);
      sub_180147BD0(Source, 0x41u, v38, v40 + 1);
      v42 = -1;
      do
        ++v42;
      while ( Source[v42] != 0 );
      if ( v42 == 0 )
        goto LABEL_13;
      if ( v42 > 0x40 )
        goto LABEL_13;
      v43 = j_wcstok_0(nullptr, &Delimiter, v41);
      v44 = v43;
      if ( v43 == nullptr )
        goto LABEL_13;
      v45 = sub_180147E50((__int64)v43);
      sub_180147BD0(String, 0xAu, v44, v45 + 1);
      sub_18014B330(String);
      if ( (unsigned int)sub_18014B650(String) != 0 )
        goto LABEL_13;
      strncpy(Destination, Source, 0x3Fu);
      ++v6;
      v39 += 72;
      Destination[63] = 0;
      if ( v52 == 1 && *a3 >= v6 )
        break;
LABEL_49:
      v38 = j_wcstok_0(nullptr, &Delimiter, v46);
      if ( v38 == nullptr )
      {
        v34 = Block;
        goto LABEL_51;
      }
    }
    if ( (unsigned int)sub_18015BDF0(Source) != 0 )
    {
      if ( (unsigned int)sub_1801592C0(Destination) != 0 )
      {
        if ( (unsigned int)sub_18015B400(Source, v58, 32) == 0 )
        {
          *(_DWORD *)(v39 + 5) = 1;
          v47 = v58;
LABEL_48:
          strncpy((char *)(a2 + 72 * (v6 - 1LL)), v47, 0x3Fu);
          *(_BYTE *)v39 = 0;
          *(_DWORD *)(v39 + 1) = atoi(String);
          goto LABEL_49;
        }
        *(_DWORD *)(v39 + 5) = 3;
      }
      else
      {
        *(_DWORD *)(v39 + 5) = 1;
      }
    }
    else
    {
      *(_DWORD *)(v39 + 5) = 2;
    }
    v47 = Source;
    goto LABEL_48;
  }
  sub_180147BB0(Block, v10, a1, v10);
  v20 = j_wcstok_0(Block, &Delimiter, v19);
  if ( v20 == nullptr )
  {
LABEL_20:
    v29 = sub_180147D80(v12, v10, 0x23u, 0);
    if ( v29 == nullptr )
    {
      v16 = 0xC800100F;
      goto LABEL_57;
    }
    do
    {
      v30 = sub_180147D80(v29, v10, 0x23u, 0);
      if ( v30 == nullptr )
        break;
      *v30 = 94;
      v29 = sub_180147D80(v30, v10, 0x23u, 0);
    }
    while ( v29 != nullptr );
    v31 = sub_180147E50((__int64)v12);
    v32 = sub_180147E50((__int64)Block);
    v33 = v31 + 1;
    v34 = Block;
    sub_180147DE0(Block, v32 + 1, v12, v33);
    free(v12);
    v12 = nullptr;
    goto LABEL_30;
  }
  while ( 1 )
  {
    v21 = sub_180147E50((__int64)v20);
    sub_180147D30(v12, v20, v21 + 1);
    v22 = sub_180147E50((__int64)&Delimiter);
    sub_180147D30(v12, &Delimiter, v22 + 1);
    v24 = j_wcstok_0(nullptr, v56, v23);
    v25 = v24;
    if ( v24 == nullptr )
      break;
    v26 = sub_180147E50((__int64)v24);
    sub_180147D30(v12, v25, v26 + 1);
    v27 = sub_180147E50((__int64)&v54);
    sub_180147D30(v12, &v54, v27 + 1);
    v20 = j_wcstok_0(nullptr, &Delimiter, v28);
    if ( v20 == nullptr )
      goto LABEL_20;
  }
LABEL_13:
  v16 = 0xC800100F;
LABEL_57:
  if ( Block != nullptr )
    free(Block);
  if ( v12 != nullptr )
    free(v12);
  return v16;
}
