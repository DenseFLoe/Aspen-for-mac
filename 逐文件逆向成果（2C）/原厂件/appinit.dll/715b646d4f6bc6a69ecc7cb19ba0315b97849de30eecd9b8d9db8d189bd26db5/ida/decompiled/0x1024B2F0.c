unsigned __int16 *__cdecl sub_1024B2F0(_DWORD *a1, char a2, char a3)
{
  _DWORD *v3; // ecx
  int v4; // esi
  unsigned int v5; // ebx
  int v6; // edi
  const wchar_t *v7; // ecx
  wchar_t *v8; // eax
  wchar_t *v9; // ecx
  wchar_t *v10; // edx
  __int16 v11; // ax
  __int16 *v12; // ecx
  int v13; // edx
  _WORD *v14; // esi
  __int16 v15; // ax
  const wchar_t *v16; // edx
  wchar_t v17; // ax
  __int16 *v18; // eax
  _WORD *v19; // edx
  __int16 v20; // cx
  unsigned __int16 *v21; // eax
  unsigned __int16 *v22; // ecx
  _DWORD *v23; // eax
  int v24; // ebx
  char *v25; // edx
  _BYTE *v26; // esi
  __int16 v27; // ax
  unsigned int v28; // edx
  unsigned __int16 *v29; // edi
  unsigned __int16 v30; // ax
  unsigned __int16 *v31; // edi
  unsigned __int16 v32; // ax
  LPCWCH v33; // edx
  CHAR *v34; // eax
  char *v35; // ebx
  char *v36; // eax
  const char *v37; // esi
  unsigned int v38; // ecx
  size_t v39; // ecx
  const char *v40; // eax
  char *v41; // edi
  unsigned __int16 *v42; // eax
  unsigned __int16 *v43; // ebx
  WCHAR *v44; // ebx
  _DWORD *v45; // esi
  WCHAR *v46; // ecx
  __int16 v47; // ax
  char *v48; // ecx
  __int16 v49; // ax
  char *v50; // edx
  __int16 v51; // ax
  unsigned int v52; // edx
  unsigned __int16 *v53; // edi
  unsigned __int16 v54; // ax
  void *v55; // eax
  LPCWCH v56; // esi
  __int16 v57; // ax
  unsigned int v58; // edx
  unsigned __int16 *v59; // edi
  unsigned __int16 v60; // ax
  bool v61; // cf
  char *v63; // [esp+Ch] [ebp-1Ch]
  size_t Size; // [esp+10h] [ebp-18h]
  const char *v65; // [esp+14h] [ebp-14h]
  const unsigned __int16 *Block; // [esp+18h] [ebp-10h]
  unsigned int v67; // [esp+1Ch] [ebp-Ch]
  void *Src; // [esp+20h] [ebp-8h] BYREF
  unsigned __int16 *v69; // [esp+24h] [ebp-4h]

  v3 = a1;
  if ( a1 == nullptr )
    return nullptr;
  v4 = 0;
  if ( a1[1] == 0 )
    return nullptr;
  v5 = 0;
  do
  {
    v6 = *(_DWORD *)(*v3 + 4 * v5);
    v7 = *(const wchar_t **)v6;
    if ( a2 != 0 )
    {
      v8 = wcschr(v7, 0x40u);
      v9 = v8;
      if ( v8 != nullptr )
      {
        v10 = v8 + 1;
        do
          v11 = *v9++;
        while ( v11 != 0 );
        v4 += v9 - v10;
      }
      v12 = *(__int16 **)(v6 + 8);
      v13 = v4 + 55;
      v4 += 55;
      if ( v12 != nullptr && a3 != 0 )
      {
        v14 = v12 + 1;
        do
          v15 = *v12++;
        while ( v15 != 0 );
        v4 = v13 + v12 - v14 + 1;
      }
    }
    else
    {
      v16 = v7 + 1;
      do
        v17 = *v7++;
      while ( v17 != 0 );
      v18 = *(__int16 **)(v6 + 8);
      v4 += v7 - v16 + 11;
      if ( v18 != nullptr && a3 != 0 )
      {
        v19 = v18 + 1;
        do
          v20 = *v18++;
        while ( v20 != 0 );
        v4 += v18 - v19 + 1;
      }
    }
    v3 = a1;
    ++v5;
  }
  while ( v5 < a1[1] );
  if ( v4 == 0 )
    return nullptr;
  v21 = (unsigned __int16 *)malloc(2 * v4 - 20);
  v22 = v21;
  v69 = v21;
  if ( v21 != nullptr )
  {
    *v21 = 0;
    v67 = 0;
    v23 = a1;
    if ( a1[1] != 0 )
    {
      while ( 1 )
      {
        v24 = *(_DWORD *)(*v23 + 4 * v67);
        v25 = *(char **)(v24 + 8);
        if ( v25 != nullptr )
        {
          if ( a3 != 0 )
          {
            v26 = *(_BYTE **)(v24 + 8);
            do
            {
              v27 = *(_WORD *)v25;
              v25 += 2;
            }
            while ( v27 != 0 );
            v28 = v25 - v26;
            v29 = v22 - 1;
            do
            {
              v30 = v29[1];
              ++v29;
            }
            while ( v30 != 0 );
            qmemcpy(v29, v26, v28);
            v22 = v69;
            v31 = v69 - 1;
            do
            {
              v32 = v31[1];
              ++v31;
            }
            while ( v32 != 0 );
            *(_DWORD *)v31 = 124;
          }
        }
        else if ( a3 != 0 )
        {
          goto LABEL_78;
        }
        v33 = *(LPCWCH *)v24;
        if ( a2 != 0 )
          break;
        v56 = *(LPCWCH *)v24;
        do
          v57 = *v33++;
        while ( v57 != 0 );
        v58 = (char *)v33 - (char *)v56;
        v59 = v22 - 1;
        do
        {
          v60 = v59[1];
          ++v59;
        }
        while ( v60 != 0 );
        qmemcpy(v59, v56, v58);
        v45 = a1;
        if ( v67 < a1[1] - 1 )
        {
          sub_1023B370((int)v69, "vg~z$~c}itt");
          v22 = v69;
          goto LABEL_79;
        }
LABEL_70:
        v22 = v69;
LABEL_79:
        v61 = ++v67 < v45[1];
        v23 = a1;
        if ( !v61 )
          return v22;
      }
      v34 = sub_1023A8D0(*(LPCWCH *)v24);
      v35 = v34;
      v63 = v34;
      if ( v34 == nullptr )
      {
        v22 = v69;
LABEL_78:
        v45 = a1;
        goto LABEL_79;
      }
      v36 = strchr(v34, 64);
      Src = nullptr;
      v37 = v36;
      v38 = strlen(v35);
      if ( v37 != nullptr )
        v39 = sub_102537D0(v35, v38 - strlen(v37), &Src);
      else
        v39 = sub_102537D0(v35, v38, &Src);
      Size = v39;
      if ( Src == nullptr )
      {
        v45 = a1;
LABEL_69:
        memset(v35, 0, strlen(v35));
        free(v35);
        goto LABEL_70;
      }
      v40 = (const char *)sub_10253BE0(Src, v39);
      v41 = (char *)v40;
      v65 = v40;
      if ( v40 == nullptr )
      {
        v45 = a1;
LABEL_64:
        v55 = Src;
        if ( Src != nullptr )
        {
          if ( Size != 0 )
          {
            memset(Src, 0, Size);
            v55 = Src;
          }
          free(v55);
          Src = nullptr;
        }
        goto LABEL_69;
      }
      v42 = sub_10239010((int)v40, strlen(v40) + 1);
      v43 = v42;
      Block = v42;
      if ( v42 == nullptr )
      {
        v45 = a1;
LABEL_62:
        memset(v41, 0, strlen(v41));
        free(v41);
        v35 = v63;
        goto LABEL_64;
      }
      if ( v37 != nullptr )
      {
        v44 = sub_1023A870(v37);
        if ( v44 == nullptr )
        {
          v43 = (unsigned __int16 *)Block;
          v45 = a1;
LABEL_51:
          v48 = (char *)v43;
          do
          {
            v49 = *(_WORD *)v48;
            v48 += 2;
          }
          while ( v49 != 0 );
          memset(v43, 0, 2 * ((v48 - (char *)(v43 + 1)) >> 1));
          free(v43);
          goto LABEL_62;
        }
        wcscat(v69, Block);
        wcscat(v69, v44);
        v45 = a1;
        if ( v67 < a1[1] - 1 )
          sub_1023B370((int)v69, "vg~z$~c}itt");
        v46 = v44;
        do
          v47 = *v46++;
        while ( v47 != 0 );
        memset(v44, 0, 2 * (v46 - (v44 + 1)));
        free(v44);
        v43 = (unsigned __int16 *)Block;
      }
      else
      {
        v50 = (char *)v42;
        do
        {
          v51 = *(_WORD *)v50;
          v50 += 2;
        }
        while ( v51 != 0 );
        v52 = v50 - (char *)v43;
        v53 = v69 - 1;
        do
        {
          v54 = v53[1];
          ++v53;
        }
        while ( v54 != 0 );
        qmemcpy(v53, v43, v52);
        v45 = a1;
        if ( v67 < a1[1] - 1 )
          sub_1023B370((int)v69, "vg~z$~c}itt");
      }
      v41 = (char *)v65;
      goto LABEL_51;
    }
  }
  return v22;
}
