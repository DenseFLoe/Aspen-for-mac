void __cdecl sub_10239EE0(void **a1)
{
  const unsigned __int16 *v1; // edx
  unsigned int v2; // esi
  int v3; // ecx
  int v4; // ebx
  int v5; // eax
  int v6; // eax
  unsigned int v7; // ecx
  int v8; // edi
  const unsigned __int16 *v9; // edx
  int v10; // eax
  rsize_t v11; // esi
  wchar_t *v12; // edi
  char *v13; // ecx
  __int16 v14; // ax

  if ( a1 != nullptr )
  {
    v1 = (const unsigned __int16 *)*a1;
    if ( *a1 != nullptr )
    {
      v2 = wcslen(v1);
      if ( v2 != 0 )
      {
        v3 = 0;
        v4 = 0;
        if ( *v1 != 0 )
        {
          v5 = 0;
          do
          {
            v6 = v1[v5];
            if ( v6 != 32 && v6 != 9 && v6 != 10 && v6 != 13 && v6 != 12 && v6 != 11 )
              break;
            ++v3;
            ++v4;
            v5 = v3;
          }
          while ( v1[v3] != 0 );
        }
        v7 = v2 - 1;
        v8 = 0;
        if ( v2 != 1 )
        {
          v9 = &v1[v7];
          do
          {
            v10 = *v9;
            if ( v10 != 32 && v10 != 9 && v10 != 10 && v10 != 13 && v10 != 12 && v10 != 11 )
              break;
            ++v8;
            --v9;
            --v7;
          }
          while ( v7 != 0 );
        }
        if ( (v4 != 0 || v8 != 0) && v2 > v8 + v4 )
        {
          v11 = v2 - v8 - v4;
          v12 = (wchar_t *)calloc(v11 + 1, 2u);
          if ( v12 != nullptr )
          {
            wcsncpy_s(v12, v11 + 1, (const wchar_t *)*a1 + v4, v11);
            v12[v11] = 0;
            if ( *a1 != nullptr )
            {
              v13 = (char *)*a1;
              do
              {
                v14 = *(_WORD *)v13;
                v13 += 2;
              }
              while ( v14 != 0 );
              memset(*a1, 0, 2 * ((v13 - ((_BYTE *)*a1 + 2)) >> 1));
              free(*a1);
            }
            *a1 = v12;
          }
        }
      }
    }
  }
}
