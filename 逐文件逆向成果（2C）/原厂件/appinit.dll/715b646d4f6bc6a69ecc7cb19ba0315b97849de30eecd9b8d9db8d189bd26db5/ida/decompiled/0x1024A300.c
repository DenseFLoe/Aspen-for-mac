char *__cdecl sub_1024A300(char *a1, char a2)
{
  char *result; // eax
  char *v3; // edi
  unsigned int v4; // ecx
  int v5; // esi
  unsigned __int16 *v6; // ebx
  CHAR *v7; // edi
  const WCHAR *v8; // ecx
  __int16 v9; // ax
  size_t v10; // eax
  size_t v11; // esi
  const CHAR *v12; // eax
  CHAR *v13; // edi
  WCHAR *v14; // eax
  WCHAR *v15; // esi
  unsigned __int16 *v16; // eax
  char *v17; // ecx
  __int16 v18; // ax
  void *v19; // eax
  unsigned int v20; // ecx
  unsigned int v21; // edx
  char *v22; // eax
  unsigned __int16 *v23; // ecx
  int v24; // edx
  unsigned __int16 v25; // ax
  char *v26; // eax
  char *v27; // ecx
  unsigned __int16 *v28; // edx
  unsigned __int16 *v29; // esi
  __int16 v30; // ax
  unsigned int v31; // edx
  char *v32; // edi
  __int16 v33; // ax
  unsigned __int16 *v34; // ecx
  __int16 v35; // ax
  const WCHAR *v36; // [esp-Ch] [ebp-24h]
  CHAR *v37; // [esp+4h] [ebp-14h]
  int v38; // [esp+4h] [ebp-14h]
  size_t v39; // [esp+8h] [ebp-10h]
  int v40; // [esp+Ch] [ebp-Ch]
  char *v41; // [esp+10h] [ebp-8h]
  void *Block; // [esp+14h] [ebp-4h] BYREF

  result = a1;
  v3 = nullptr;
  v41 = nullptr;
  if ( a1 != nullptr )
  {
    v4 = 0;
    v40 = 0;
    if ( *((_DWORD *)a1 + 1) != 0 )
    {
      while ( 1 )
      {
        v5 = *(_DWORD *)(*(_DWORD *)result + 4 * v4);
        if ( *(_BYTE *)(v5 + 12) != 0 )
          break;
LABEL_45:
        result = a1;
        v40 = ++v4;
        if ( v4 >= *((_DWORD *)a1 + 1) )
          return v3;
      }
      v6 = nullptr;
      v36 = *(const WCHAR **)v5;
      if ( a2 != 0 )
      {
        Block = nullptr;
        v7 = sub_1023A8D0(v36);
        v37 = v7;
        if ( v7 == nullptr )
          goto LABEL_24;
        v8 = *(const WCHAR **)v5;
        do
          v9 = *v8++;
        while ( v9 != 0 );
        v10 = sub_102537D0(v7, ((int)v8 - *(_DWORD *)v5 - 2) >> 1, &Block);
        v11 = v10;
        v39 = v10;
        if ( Block != nullptr )
        {
          v12 = (const CHAR *)sub_10253BE0(Block, v10);
          v13 = (CHAR *)v12;
          if ( v12 != nullptr )
          {
            v14 = sub_1023A870(v12);
            v15 = v14;
            if ( v14 != nullptr )
            {
              v16 = sub_10239E70(v14, 47);
              v17 = (char *)v15;
              v6 = v16;
              do
              {
                v18 = *(_WORD *)v17;
                v17 += 2;
              }
              while ( v18 != 0 );
              memset(v15, 0, 2 * ((v17 - (char *)(v15 + 1)) >> 1));
              free(v15);
            }
            memset(v13, 0, strlen(v13));
            free(v13);
            v11 = v39;
          }
          v19 = Block;
          if ( Block != nullptr )
          {
            if ( v11 != 0 )
            {
              memset(Block, 0, v11);
              v19 = Block;
            }
            free(v19);
            Block = nullptr;
          }
          v7 = v37;
        }
        memset(v7, 0, strlen(v7));
        free(v7);
        v3 = v41;
      }
      else
      {
        v6 = (unsigned __int16 *)sub_10253E60(v36);
      }
      if ( v6 != nullptr )
      {
        v20 = wcslen(v6);
LABEL_25:
        v21 = v20 + 1;
        if ( v3 != nullptr )
        {
          v26 = (char *)realloc(v3, 2 * (wcslen((const unsigned __int16 *)v3) + v21) + 2);
          v27 = v26;
          v38 = (int)v26;
          if ( v26 != nullptr )
          {
            v41 = v26;
            v28 = v6;
            if ( v6 == nullptr )
              v28 = word_103CAAF4;
            v29 = v28;
            do
              v30 = *v28++;
            while ( v30 != 0 );
            v31 = (char *)v28 - (char *)v29;
            v32 = v27 - 2;
            do
            {
              v33 = *((_WORD *)v32 + 1);
              v32 += 2;
            }
            while ( v33 != 0 );
            qmemcpy(v32, v29, v31);
            sub_1023B370(v38, "\"");
            v3 = v41;
          }
        }
        else
        {
          v22 = (char *)malloc(2 * v21 + 2);
          v3 = v22;
          v41 = v22;
          if ( v22 != nullptr )
          {
            v23 = v6;
            if ( v6 == nullptr )
              v23 = word_103CAAF4;
            v24 = v22 - (char *)v23;
            do
            {
              v25 = *v23++;
              *(unsigned __int16 *)((char *)v23 + v24 - 2) = v25;
            }
            while ( v25 != 0 );
            sub_1023B370((int)v3, "\"");
          }
        }
        if ( v6 != nullptr )
        {
          v34 = v6;
          do
            v35 = *v34++;
          while ( v35 != 0 );
          memset(v6, 0, 2 * (v34 - (v6 + 1)));
          free(v6);
        }
        v4 = v40;
        goto LABEL_45;
      }
LABEL_24:
      v3 = v41;
      v20 = 0;
      goto LABEL_25;
    }
    return v3;
  }
  return result;
}
