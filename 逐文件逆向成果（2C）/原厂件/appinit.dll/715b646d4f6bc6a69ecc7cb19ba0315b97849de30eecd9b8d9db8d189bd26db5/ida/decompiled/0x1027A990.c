void __stdcall sub_1027A990(unsigned __int16 *C)
{
  int v2; // ecx
  unsigned __int16 *v3; // eax
  __int16 v4; // cx
  wint_t *v5; // esi
  char *v6; // ecx
  wint_t v7; // di
  unsigned int v8; // eax
  unsigned __int16 *v9; // esi
  unsigned int v10; // ecx
  unsigned __int16 *v11; // edi
  char *v12; // [esp+4h] [ebp-8h]
  int v13; // [esp+8h] [ebp-4h]
  wint_t Ca; // [esp+14h] [ebp+8h]

  if ( C != nullptr )
  {
    v2 = *C;
    v3 = C;
    if ( (_WORD)v2 != 0 && v2 == 34 )
    {
      while ( 1 )
      {
        v4 = *(unsigned __int16 *)((char *)v3++ + (char *)L"\"" - (char *)C + 2);
        if ( v4 == 0 )
          break;
        if ( *v3 == 0 || *v3 != v4 )
          return;
      }
      if ( v3 != nullptr && wcslen(C) != 0 )
      {
        v13 = 0;
        v5 = &C[wcslen(C) - 1];
        v6 = (char *)((char *)L"\"" - (char *)v5);
        v12 = (char *)((char *)L"\"" - (char *)v5);
        while ( 1 )
        {
          v7 = *(wint_t *)((char *)v5 + (_DWORD)v6);
          Ca = *v5;
          if ( iswctype(*v5, 1u) != 0 )
            Ca = towlower(Ca);
          if ( iswctype(v7, 1u) != 0 )
            v7 = towlower(v7);
          if ( Ca != v7 )
            break;
          --v5;
          v6 = v12;
          if ( ++v13 != 0 )
          {
            v8 = 0;
            if ( *C != 0 )
            {
              do
                ++v8;
              while ( C[v8] != 0 );
              if ( v8 >= 2 )
              {
                if ( v8 == 2 )
                {
                  *(_DWORD *)C = 32;
                }
                else
                {
                  v9 = C + 1;
                  v10 = v8 - 2;
                  v11 = C;
                  while ( v10 != 0 )
                  {
                    *v11++ = *v9++;
                    --v10;
                  }
                  C[v8 - 2] = 0;
                }
              }
            }
            return;
          }
        }
      }
    }
  }
}
