size_t __stdcall sub_1028EC50(void (__stdcall *a1)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD), int a2)
{
  int v2; // edi
  void (__stdcall *v3)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // esi
  int v4; // ebx
  int v5; // edi
  int v6; // esi
  void (__stdcall *v7)(int); // ebx
  void *v8; // eax
  void *v9; // edi
  int (__stdcall *v10)(void *, _DWORD, _DWORD); // eax
  int v12; // [esp+Ch] [ebp-Ch] BYREF
  int v13; // [esp+10h] [ebp-8h] BYREF
  size_t Size; // [esp+14h] [ebp-4h] BYREF

  Size = 0;
  v13 = 0;
  if ( a1 != nullptr && a2 != 0 )
  {
    v2 = sub_1028EF30(&a1);
    if ( v2 != 0 )
    {
      v3 = a1;
      v4 = 9;
      v12 = 0;
      if ( a1 != nullptr )
      {
        a1 = (void (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))sub_10276820();
        if ( a1 != nullptr )
        {
          if ( sub_10293890() != 0 )
            v4 = 265;
          a1(v2, v3, 0, v4, &v12);
          v5 = v12;
          v6 = v12;
          if ( v12 != 0 )
          {
            a1 = (void (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))sub_102769E0();
            if ( a1 != nullptr )
            {
              v7 = (void (__stdcall *)(int))sub_102764A0();
              if ( v7 != nullptr )
              {
                if ( ((int (__stdcall *)(int, int, _DWORD, int *, _DWORD, size_t *))a1)(v5, a2, 0, &v13, 0, &Size) == 0
                  && (v13 == 1 || v13 == 2 || v13 == 7) )
                {
                  Size = 2 * Size + 6;
                  v8 = malloc(Size);
                  v9 = v8;
                  if ( v8 != nullptr )
                  {
                    memset(v8, 0, Size);
                    if ( ((int (__stdcall *)(int, int, _DWORD, int *, void *, size_t *))a1)(v6, a2, 0, &v13, v9, &Size) == 0 )
                    {
                      if ( v13 != 2 )
                        return Size;
                      v10 = (int (__stdcall *)(void *, _DWORD, _DWORD))sub_102718A0();
                      if ( v10 != nullptr )
                      {
                        a1 = (void (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))v10(v9, 0, 0);
                        if ( a1 != nullptr )
                        {
                          free(v9);
                          Size = (size_t)a1;
                          v7(v6);
                          return Size;
                        }
                      }
                    }
                    free(v9);
                  }
                }
                v7(v6);
              }
            }
          }
        }
      }
    }
  }
  return 0;
}
