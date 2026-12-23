int __stdcall sub_1028F750(
        void (__stdcall *a1)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD),
        int a2,
        wchar_t *Destination,
        int a4,
        int a5)
{
  int v5; // edi
  void (__stdcall *v6)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // esi
  int v7; // ebx
  int v8; // esi
  int v9; // ebx
  unsigned __int16 *v10; // edi
  void *v11; // esi
  int (__stdcall *v12)(unsigned __int16 *, void *, unsigned int); // edx
  int v13; // eax
  int v14; // esi
  void (__stdcall *v15)(int); // eax
  void *v17; // [esp-4h] [ebp-1Ch]
  int v18; // [esp-4h] [ebp-1Ch]
  int (__stdcall *v19)(int, int, _DWORD, void (__stdcall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD), unsigned __int16 *, int *); // [esp+Ch] [ebp-Ch]
  int v20; // [esp+10h] [ebp-8h] BYREF
  int v21; // [esp+14h] [ebp-4h] BYREF

  if ( a1 == nullptr )
    return 0;
  if ( a2 == 0 )
    return 0;
  if ( a4 == 0 )
    return 0;
  v5 = sub_1028EF30((_WORD **)&a1);
  if ( v5 == 0 )
    return 0;
  v6 = a1;
  v7 = 9;
  v21 = 0;
  if ( a1 == nullptr )
    return 0;
  a1 = (void (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))sub_10276820();
  if ( a1 == nullptr )
    return 0;
  if ( sub_10293890() != 0 )
    v7 = 265;
  a1(v5, v6, 0, v7, &v21);
  v8 = v21;
  v9 = v21;
  if ( v21 == 0 )
    return 0;
  a1 = nullptr;
  v19 = (int (__stdcall *)(int, int, _DWORD, void (__stdcall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD), unsigned __int16 *, int *))sub_102769E0();
  if ( v19 == nullptr )
    goto LABEL_25;
  v10 = Destination;
  if ( Destination == nullptr )
    goto LABEL_25;
  memset(Destination, 0, 2 * a4);
  v20 = 2 * a4 - 2;
  if ( v19(v8, a2, 0, &a1, v10, &v20) != 0 )
    goto LABEL_25;
  if ( a1 == (void (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))1 )
  {
LABEL_22:
    v18 = a5;
    v10[a4 - 1] = 0;
    v14 = sub_1028EDD0(v10, v18);
    goto LABEL_26;
  }
  if ( a1 == (void (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))2 )
  {
    v11 = malloc(2 * a4);
    if ( v11 == nullptr )
      goto LABEL_25;
    memset(v11, 0, 2 * a4);
    v12 = (int (__stdcall *)(unsigned __int16 *, void *, unsigned int))sub_102718A0();
    if ( v12 != nullptr && (v13 = v12(v10, v11, (unsigned int)(2 * a4 - 2) >> 1)) != 0 )
    {
      v17 = v11;
      if ( 2 * v13 <= (unsigned int)(2 * a4) )
      {
        sub_1027ACC0(v10, 2 * a4 - 2, (wchar_t *)v11);
        free(v11);
        goto LABEL_22;
      }
    }
    else
    {
      v17 = v11;
    }
    free(v17);
    goto LABEL_25;
  }
  if ( a1 == (void (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))7 )
    goto LABEL_22;
LABEL_25:
  v14 = 0;
LABEL_26:
  v15 = (void (__stdcall *)(int))sub_102764A0();
  if ( v15 != nullptr )
  {
    v15(v9);
    return v14;
  }
  return 0;
}
