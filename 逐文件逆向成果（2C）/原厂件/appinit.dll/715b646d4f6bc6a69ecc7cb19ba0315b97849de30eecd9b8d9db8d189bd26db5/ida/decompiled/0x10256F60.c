char __cdecl sub_10256F60(const unsigned __int16 *a1)
{
  int v1; // ebx
  wchar_t *v2; // edi
  wchar_t *v3; // esi
  wchar_t *v4; // ecx
  wchar_t *v5; // edx
  __int16 v6; // ax
  wchar_t *v7; // ecx
  wchar_t v8; // dx
  wchar_t v9; // ax
  __int16 v10; // ax
  wchar_t *v11; // ecx
  __int16 v12; // ax
  __int16 v14; // ax
  wchar_t *Context; // [esp+Ch] [ebp-4h] BYREF

  if ( a1 != nullptr )
  {
    v1 = 0;
    v2 = (wchar_t *)calloc(wcslen(a1) + 1, 2u);
    if ( v2 != nullptr )
    {
      Context = nullptr;
      v3 = wcstok_s(v2, Delimiter, &Context);
      if ( v3 != nullptr )
      {
        while ( 1 )
        {
          v7 = v3;
          if ( *v3 != 0 )
          {
            v8 = *v3;
            while ( (unsigned __int16)(v8 - 48) <= 9u )
            {
              v9 = v7[1];
              ++v7;
              v8 = v9;
              if ( v9 == 0 )
                goto LABEL_11;
            }
            v4 = v2;
            v5 = v2 + 1;
            do
              v10 = *v4++;
            while ( v10 != 0 );
            goto LABEL_24;
          }
LABEL_11:
          if ( (unsigned int)_wtol(v3) > 0xFF )
          {
            v4 = v2;
            v5 = v2 + 1;
            do
              v14 = *v4++;
            while ( v14 != 0 );
            goto LABEL_24;
          }
          v3 = wcstok_s(nullptr, Delimiter, &Context);
          if ( v3 == nullptr )
            break;
          ++v1;
        }
        v11 = v2;
        do
          v12 = *v11++;
        while ( v12 != 0 );
        memset(v2, 0, 2 * (v11 - (v2 + 1)));
        free(v2);
        if ( v1 == 3 && a1[wcslen(a1) - 1] != 46 )
          return 1;
      }
      else
      {
        v4 = v2;
        v5 = v2 + 1;
        do
          v6 = *v4++;
        while ( v6 != 0 );
LABEL_24:
        memset(v2, 0, 2 * (v4 - v5));
        free(v2);
      }
    }
  }
  return 0;
}
