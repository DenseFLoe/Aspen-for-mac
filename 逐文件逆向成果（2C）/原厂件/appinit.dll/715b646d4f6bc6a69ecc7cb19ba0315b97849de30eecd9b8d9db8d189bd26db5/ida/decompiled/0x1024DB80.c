void __cdecl sub_1024DB80(const unsigned __int16 *a1)
{
  size_t v1; // edi
  wchar_t *v2; // eax
  unsigned __int16 *v3; // ebx
  unsigned int i; // esi
  wchar_t *v5; // eax
  signed int v6; // esi
  int v7; // eax
  int v8; // edi
  char *v9; // edi
  unsigned __int16 *v10; // ecx
  __int16 v11; // ax
  _DWORD Block[14]; // [esp+4h] [ebp-70h] BYREF
  _DWORD v13[14]; // [esp+3Ch] [ebp-38h]

  if ( a1 != nullptr )
  {
    v1 = wcslen(a1) - 50;
    if ( wcslen(a1) >= 0x32 )
    {
      v2 = (wchar_t *)malloc(2 * v1 + 2);
      v3 = v2;
      if ( v2 != nullptr )
      {
        wcsncpy(v2, a1 + 30, v1);
        v3[v1] = 0;
        if ( dword_103D7374 != 0 )
        {
          if ( dword_103D7374 == 1 )
          {
            v6 = wcslen(v3);
            if ( v6 != 0 && v6 % 4 == 0 )
            {
              v7 = v6 - 3;
              v8 = 0;
              if ( v6 - 3 <= 0 )
              {
LABEL_24:
                v9 = (char *)&v3[v7];
                if ( (sub_10254040(*v9) != 0 || *v9 == 61)
                  && (sub_10254040(v3[v6 - 2]) != 0 || LOBYTE(v3[v6 - 2]) == 61)
                  && (sub_10254040(v3[v6 - 1]) != 0 || LOBYTE(v3[v6 - 1]) == 61) )
                {
                  byte_103D73F9 = 1;
                }
              }
              else
              {
                while ( sub_10254040(v3[v8]) != 0 )
                {
                  ++v8;
                  v7 = v6 - 3;
                  if ( v8 >= v6 - 3 )
                    goto LABEL_24;
                }
              }
            }
            lpWideCharStr = _wcsdup(v3);
          }
        }
        else
        {
          qmemcpy(v13, sub_10249C00(Block, (__int16 *)v3), sizeof(v13));
          if ( LOBYTE(v13[0]) == 0 && (byte_103D73F8 != 0 || dword_103D7428 != nullptr && v13[12] == 0) )
          {
            qmemcpy(&byte_103D73F8, v13, 56);
            if ( v13[12] == 0 )
            {
              if ( dword_103D742C == 1 )
              {
                if ( dword_103D740C != 0 )
                  sub_10238190();
                sub_10235710((int)&dword_103D73BC, 1);
                sub_10235970(&dword_103D73BC);
                for ( i = 0; i < dword_103D741C; ++i )
                {
                  v5 = _wcsdup(*(const wchar_t **)(dword_103D7418 + 4 * i));
                  sub_102353C0((int)&dword_103D73BC, (int)v5);
                }
                sub_10237F80();
                byte_103D739C = byte_103D7400;
                sub_10237F50();
              }
              if ( dword_103D742C == 0 )
              {
                dword_103D73A4 = dword_103D7404;
                sub_10238000();
              }
            }
          }
        }
        v10 = v3;
        do
          v11 = *v10++;
        while ( v11 != 0 );
        memset(v3, 0, 2 * (v10 - (v3 + 1)));
        free(v3);
      }
    }
  }
}
