_WORD *__cdecl sub_1024AC30(int *a1, char a2)
{
  int *v2; // ebx
  _WORD *result; // eax
  unsigned int v4; // ecx
  int v5; // eax
  char *v6; // esi
  const WCHAR **v7; // edi
  const WCHAR *v8; // eax
  CHAR *v9; // eax
  CHAR *v10; // esi
  int v11; // eax
  const WCHAR *v12; // ecx
  __int16 v13; // ax
  size_t v14; // eax
  size_t v15; // ebx
  const CHAR *v16; // eax
  CHAR *v17; // edi
  WCHAR *v18; // eax
  WCHAR *v19; // esi
  char *v20; // eax
  __int16 v21; // cx
  void *v22; // eax
  unsigned __int16 *v23; // eax
  const WCHAR *v24; // edi
  unsigned __int16 *v25; // ebx
  unsigned int v26; // edx
  char *v27; // ecx
  char *v28; // esi
  __int16 v29; // ax
  int v30; // ecx
  char *v31; // esi
  __int16 v32; // ax
  int v33; // edi
  unsigned __int16 *v34; // esi
  int v35; // edi
  _WORD *v36; // ebx
  __int16 v37; // ax
  char *v38; // ebx
  unsigned __int16 *v39; // edx
  unsigned __int16 *v40; // esi
  __int16 v41; // ax
  unsigned int v42; // edx
  char *v43; // edi
  __int16 v44; // ax
  const WCHAR *v45; // edx
  const WCHAR *v46; // esi
  __int16 v47; // ax
  unsigned int v48; // edx
  char *v49; // edi
  __int16 v50; // ax
  unsigned __int16 *v51; // ecx
  __int16 v52; // ax
  void *v53; // ebx
  void *v54; // [esp+4h] [ebp-1Ch]
  CHAR *v55; // [esp+8h] [ebp-18h]
  unsigned __int16 *v56; // [esp+8h] [ebp-18h]
  unsigned int v57; // [esp+Ch] [ebp-14h]
  const WCHAR **v58; // [esp+10h] [ebp-10h]
  void *Block; // [esp+14h] [ebp-Ch] BYREF
  void *v60; // [esp+18h] [ebp-8h]
  void *v61; // [esp+1Ch] [ebp-4h]

  v2 = a1;
  if ( a1 == nullptr )
    return nullptr;
  result = malloc(2u);
  v4 = 0;
  v60 = result;
  v57 = 0;
  *result = 0;
  if ( a1[1] != 0 )
  {
    while ( 1 )
    {
      v5 = *v2;
      v6 = nullptr;
      v61 = nullptr;
      v7 = *(const WCHAR ***)(v5 + 4 * v4);
      v58 = v7;
      if ( a2 != 0 )
      {
        v8 = *v7;
        Block = nullptr;
        if ( v8 != nullptr )
        {
          v9 = sub_1023A8D0(v8);
          v10 = v9;
          v55 = v9;
          if ( v9 != nullptr )
          {
            v11 = strcmp(v9, &byte_102D48B1);
            if ( v11 != 0 )
              v11 = v11 < 0 ? -1 : 1;
            if ( v11 != 0 )
            {
              v12 = *v7;
              do
                v13 = *v12++;
              while ( v13 != 0 );
              v14 = sub_102537D0(v10, v12 - (*v7 + 1), &Block);
              v15 = v14;
              if ( Block != nullptr )
              {
                v16 = (const CHAR *)sub_10253BE0(Block, v14);
                v17 = (CHAR *)v16;
                if ( v16 != nullptr )
                {
                  v18 = sub_1023A870(v16);
                  v19 = v18;
                  if ( v18 != nullptr )
                  {
                    v61 = sub_10239E70(v18, 47);
                    v20 = (char *)v19;
                    do
                    {
                      v21 = *(_WORD *)v20;
                      v20 += 2;
                    }
                    while ( v21 != 0 );
                    memset(v19, 0, 2 * ((v20 - (char *)(v19 + 1)) >> 1));
                    free(v19);
                  }
                  memset(v17, 0, strlen(v17));
                  free(v17);
                  v10 = v55;
                }
                v22 = Block;
                if ( Block != nullptr )
                {
                  if ( v15 != 0 )
                  {
                    memset(Block, 0, v15);
                    v22 = Block;
                  }
                  free(v22);
                  Block = nullptr;
                }
                v7 = v58;
              }
            }
            memset(v10, 0, strlen(v10));
            free(v10);
          }
          v6 = (char *)v61;
        }
      }
      else
      {
        v6 = (char *)sub_10253E60(*v7);
        v61 = v6;
      }
      v23 = (unsigned __int16 *)sub_10252A00(v7[2]);
      v24 = v7[1];
      v25 = v23;
      v56 = v23;
      if ( v24 != nullptr && v23 != nullptr )
      {
        v54 = v60;
        v26 = wcslen((const unsigned __int16 *)v60);
        if ( v6 != nullptr )
        {
          v27 = v6;
          v28 = v6 + 2;
          do
          {
            v29 = *(_WORD *)v27;
            v27 += 2;
          }
          while ( v29 != 0 );
          v30 = (v27 - v28) >> 1;
        }
        else
        {
          v30 = 0;
        }
        v31 = (char *)(v24 + 1);
        do
          v32 = *v24++;
        while ( v32 != 0 );
        v33 = (char *)v24 - v31;
        v34 = v25;
        v35 = v33 >> 1;
        v36 = v25 + 1;
        do
          v37 = *v34++;
        while ( v37 != 0 );
        v38 = (char *)realloc(v60, 2 * (v26 + v30 + v34 - v36 + v35) + 8);
        v60 = v38;
        if ( v38 == nullptr )
          return v54;
        v39 = (unsigned __int16 *)v61;
        if ( v61 == nullptr )
          v39 = word_103CAAF4;
        v40 = v39;
        do
          v41 = *v39++;
        while ( v41 != 0 );
        v42 = (char *)v39 - (char *)v40;
        v43 = v38 - 2;
        do
        {
          v44 = *((_WORD *)v43 + 1);
          v43 += 2;
        }
        while ( v44 != 0 );
        qmemcpy(v43, v40, v42);
        sub_1023B370((int)v38, "!");
        v45 = v58[1];
        v46 = v45;
        do
          v47 = *v45++;
        while ( v47 != 0 );
        v48 = (char *)v45 - (char *)v46;
        v49 = v38 - 2;
        do
        {
          v50 = *((_WORD *)v49 + 1);
          v49 += 2;
        }
        while ( v50 != 0 );
        qmemcpy(v49, v46, v48);
        sub_1023B370((int)v38, "!");
        wcscat((unsigned __int16 *)v60, v56);
        sub_1023B370((int)v60, "\"");
        v51 = v56;
        do
          v52 = *v51++;
        while ( v52 != 0 );
        memset(v56, 0, 2 * (v51 - (v56 + 1)));
        free(v56);
      }
      v53 = v61;
      if ( v61 != nullptr )
      {
        memset(v61, 0, 2 * wcslen((const unsigned __int16 *)v61));
        free(v53);
      }
      v2 = a1;
      v4 = v57 + 1;
      v57 = v4;
      if ( v4 >= a1[1] )
        return v60;
    }
  }
  return result;
}
