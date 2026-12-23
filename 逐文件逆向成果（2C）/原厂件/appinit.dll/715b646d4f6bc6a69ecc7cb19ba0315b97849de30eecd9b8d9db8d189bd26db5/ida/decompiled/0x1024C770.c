char __cdecl sub_1024C770(int a1, size_t Size)
{
  char v2; // bl
  const WCHAR *v3; // eax
  wchar_t *v4; // edi
  wchar_t *v5; // esi
  char *v6; // ecx
  __int16 v7; // ax
  char *v9; // edx
  char *v10; // ecx
  __int16 v11; // ax
  wchar_t *v12; // ecx
  __int16 v13; // ax
  char *v14; // ecx
  __int16 v15; // ax
  const WCHAR *v16; // eax
  wchar_t *v17; // ecx
  __int16 v18; // ax
  char *v19; // ecx
  __int16 v20; // ax
  unsigned int v21; // eax
  char v22; // bh
  unsigned int v23; // ecx
  WCHAR *v24; // esi
  WCHAR *v25; // ecx
  __int16 v26; // ax
  WCHAR *v27; // eax
  WCHAR *v28; // ecx
  WCHAR *v29; // edi
  __int16 v30; // ax
  WCHAR *v31; // eax
  __int16 v32; // cx
  int v33; // eax
  int v34; // esi
  int v35; // esi
  CHAR *v36; // esi
  bool v37; // bl
  char *v38; // [esp-8h] [ebp-ECh]
  int v39; // [esp-4h] [ebp-E8h]
  CHAR MultiByteStr[200]; // [esp+Ch] [ebp-D8h] BYREF
  int v41; // [esp+D4h] [ebp-10h] BYREF
  int v42; // [esp+D8h] [ebp-Ch] BYREF
  char *v43; // [esp+DCh] [ebp-8h]
  void *Block; // [esp+E0h] [ebp-4h]

  v2 = 0;
  if ( byte_103D7360 == 0 )
  {
    v39 = ::Size;
    v38 = (char *)dword_103D734C;
    v3 = (const WCHAR *)sub_10237790();
    v4 = sub_10244710(v3, v38, v39);
    v42 = 0;
    v5 = nullptr;
    if ( (unsigned __int8)sub_1024E0E0(v4, (int)&v42) != 0 )
    {
      v5 = v4;
      v4 = (wchar_t *)v42;
    }
    if ( v4 != nullptr )
    {
      v9 = (char *)sub_1024DE90(a1, v4);
      Block = v9;
      if ( v9 != nullptr )
      {
        if ( dword_103D7364 == 2 && dword_103D74B4 == 1 || Size == 0 )
        {
          v2 = 0;
        }
        else
        {
          sub_1024CF20(1, (LPCWSTR)v9, (LPVOID)Size, 30000);
          if ( (dword_103D7374 != 0 || byte_103D73F8 != 0) && (dword_103D7374 != 1 || byte_103D73F9 == 0) )
          {
            v9 = (char *)Block;
            v2 = 0;
            dword_103D74A4 = 2;
          }
          else
          {
            v9 = (char *)Block;
            v2 = 1;
            dword_103D74A4 = 0;
          }
        }
        v14 = v9;
        v43 = v9 + 2;
        do
        {
          v15 = *(_WORD *)v14;
          v14 += 2;
        }
        while ( v15 != 0 );
        memset(v9, 0, 2 * ((v14 - v43) >> 1));
        free(Block);
        if ( v2 == 0 )
        {
          v16 = v5;
          if ( v5 == nullptr )
            v16 = v4;
          sub_10238040(v16, 0, 1);
        }
        v17 = v4;
        do
          v18 = *v17++;
        while ( v18 != 0 );
        memset(v4, 0, 2 * (v17 - (v4 + 1)));
        free(v4);
        if ( v5 != nullptr )
        {
          v19 = (char *)v5;
          do
          {
            v20 = *(_WORD *)v19;
            v19 += 2;
          }
          while ( v20 != 0 );
          memset(v5, 0, 2 * ((v19 - (char *)(v5 + 1)) >> 1));
          free(v5);
        }
        goto LABEL_71;
      }
      if ( v5 != nullptr )
      {
        v10 = (char *)v5;
        do
        {
          v11 = *(_WORD *)v10;
          v10 += 2;
        }
        while ( v11 != 0 );
        memset(v5, 0, 2 * ((v10 - (char *)(v5 + 1)) >> 1));
        free(v5);
      }
      v12 = v4;
      do
        v13 = *v12++;
      while ( v13 != 0 );
      memset(v4, 0, 2 * (v12 - (v4 + 1)));
      free(v4);
      return 0;
    }
    else
    {
      if ( v5 != nullptr )
      {
        v6 = (char *)v5;
        do
        {
          v7 = *(_WORD *)v6;
          v6 += 2;
        }
        while ( v7 != 0 );
        memset(v5, 0, 2 * ((v6 - (char *)(v5 + 1)) >> 1));
        free(v5);
      }
      return 0;
    }
  }
  v21 = 0;
  v22 = 0;
  v43 = nullptr;
  if ( dword_103D7368 != 0 )
  {
    while ( 1 )
    {
      if ( v22 != 0 )
        goto LABEL_71;
      v23 = 0;
      Block = nullptr;
      if ( dword_103D73AC == 0 )
        goto LABEL_70;
      do
      {
        if ( v22 != 0 )
          break;
        v24 = sub_10244710(**(LPCWCH **)(dword_103D73A8 + 4 * v23), (char *)dword_103D734C, ::Size);
        v41 = 0;
        if ( (unsigned __int8)sub_1024E0E0(v24, (int)&v41) != 0 )
        {
          if ( v24 != nullptr )
          {
            v25 = v24;
            do
              v26 = *v25++;
            while ( v26 != 0 );
            memset(v24, 0, 2 * (v25 - (v24 + 1)));
            free(v24);
          }
          v24 = (WCHAR *)v41;
        }
        if ( v24 == nullptr )
          break;
        v27 = (WCHAR *)sub_1024DE90(a1, v24);
        v28 = v24;
        v29 = v27;
        do
          v30 = *v28++;
        while ( v30 != 0 );
        memset(v24, 0, 2 * (v28 - (v24 + 1)));
        free(v24);
        if ( v29 == nullptr )
          break;
        if ( (dword_103D7364 != 2 || dword_103D74B4 != 1) && Size != 0 )
        {
          sub_1024CF20(1, v29, (LPVOID)Size, dword_103D736C);
          if ( dword_103D7374 == 0 && byte_103D73F8 == 0 || dword_103D7374 == 1 && byte_103D73F9 != 0 )
          {
            v2 = 1;
            dword_103D74A4 = 0;
            goto LABEL_64;
          }
          dword_103D74A4 = 2;
        }
        v2 = 0;
LABEL_64:
        v31 = v29;
        do
          v32 = *v31++;
        while ( v32 != 0 );
        memset(v29, 0, 2 * (v31 - (v29 + 1)));
        free(v29);
        if ( v2 != 0 )
          v22 = 1;
        v23 = (unsigned int)Block + 1;
        Block = (void *)v23;
      }
      while ( v23 < dword_103D73AC );
      v21 = (unsigned int)v43;
LABEL_70:
      v43 = (char *)++v21;
      if ( v21 >= dword_103D7368 )
      {
LABEL_71:
        if ( v2 == 0 )
          break;
        return v2;
      }
    }
  }
  if ( dword_103D7374 != 0 || dword_103D7364 == 0 || dword_103D74A0 == 0 )
    return v2;
  v33 = sub_10242B30();
  v34 = v33 != 0xFFFF ? v33 : 0;
  memset(MultiByteStr, 0, sizeof(MultiByteStr));
  v35 = v34 + 1;
  sub_1023AC20((int)MultiByteStr, 200, aHciIhjoLuihoyl, dword_103D749C, v35);
  if ( byte_103D7430 != 0 )
    sub_1023D4E0(0, "x", MultiByteStr);
  if ( v35 < dword_103D749C )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(0, (int)"x", "cfo-fp-}t-z~cm");
    sub_10243BF0(v35);
    return v2;
  }
  if ( byte_103D7430 != 0 )
    sub_1023D330(0, (int)"x", aBbYfLuiNfnc);
  v36 = (CHAR *)sub_1024A090(Size);
  v37 = sub_1023FEF0(v36) == 0;
  if ( v36 != nullptr )
  {
    memset(v36, 0, strlen(v36));
    free(v36);
  }
  sub_10243BF0(0);
  return v37;
}
