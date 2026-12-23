void __cdecl sub_1025D340(int a1, _DWORD *a2, int a3, const char *a4, const char *a5, int a6)
{
  wchar_t *v6; // esi
  char *v7; // ebx
  wchar_t *v8; // ecx
  wchar_t *v9; // edx
  __int16 v10; // ax
  _DWORD *v11; // eax
  unsigned int v12; // edi
  wchar_t *v13; // eax
  wchar_t *v14; // esi
  char *v15; // ecx
  __int16 v16; // ax
  char *v17; // eax
  __int16 v18; // cx
  char *v19; // ecx
  __int16 v20; // ax
  char *v21; // ecx
  __int16 v22; // ax
  __int16 v23; // ax
  wchar_t *v24; // [esp+4h] [ebp-4h]

  v6 = (wchar_t *)sub_1023AB30(a4);
  v24 = v6;
  if ( v6 != nullptr )
  {
    v7 = nullptr;
    if ( a5 == nullptr || (v7 = (char *)sub_1023AB30(a5)) != nullptr )
    {
      v11 = a2;
      if ( a2 != nullptr && a2[1] != 0 )
      {
        v12 = 0;
        do
        {
          v13 = sub_1025D2C0(*(wchar_t **)(*v11 + 4 * v12), v6);
          v14 = v13;
          if ( v13 != nullptr )
          {
            sub_1025D580(a1, a3, (LPCWSTR)v7, v13, a6, HKEY_USERS);
            v15 = (char *)v14;
            do
            {
              v16 = *(_WORD *)v15;
              v15 += 2;
            }
            while ( v16 != 0 );
            memset(v14, 0, 2 * ((v15 - (char *)(v14 + 1)) >> 1));
            v17 = (char *)v14;
            do
            {
              v18 = *(_WORD *)v17;
              v17 += 2;
            }
            while ( v18 != 0 );
            memset(v14, 0, 2 * ((v17 - (char *)(v14 + 1)) >> 1));
            free(v14);
          }
          v11 = a2;
          ++v12;
          v6 = v24;
        }
        while ( v12 < a2[1] );
      }
      else
      {
        sub_1025D580(a1, a3, (LPCWSTR)v7, v6, a6, HKEY_CURRENT_USER);
      }
      if ( v7 != nullptr )
      {
        v19 = v7;
        do
        {
          v20 = *(_WORD *)v19;
          v19 += 2;
        }
        while ( v20 != 0 );
        memset(v7, 0, 2 * ((v19 - (v7 + 2)) >> 1));
        v21 = v7;
        do
        {
          v22 = *(_WORD *)v21;
          v21 += 2;
        }
        while ( v22 != 0 );
        memset(v7, 0, 2 * ((v21 - (v7 + 2)) >> 1));
        free(v7);
      }
      v8 = v6;
      v9 = v6 + 1;
      do
        v23 = *v8++;
      while ( v23 != 0 );
    }
    else
    {
      v8 = v6;
      v9 = v6 + 1;
      do
        v10 = *v8++;
      while ( v10 != 0 );
    }
    memset(v6, 0, 2 * (v8 - v9));
    free(v6);
  }
}
