int __stdcall sub_1028F640(
        void (__stdcall *a1)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD),
        int a2,
        unsigned __int16 *a3,
        int a4,
        int a5)
{
  unsigned __int16 *v5; // ebx
  void (__stdcall *v6)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // esi
  int v7; // edi
  int v8; // esi
  int v9; // edi
  int v10; // esi
  int v12; // [esp+Ch] [ebp-4h] BYREF

  v12 = a4 - 1;
  if ( a1 == nullptr )
    return 0;
  v5 = a3;
  if ( a3 == nullptr )
    return 0;
  if ( a4 == 0 )
    return 0;
  memset(a3, 0, 2 * a4);
  a3 = (unsigned __int16 *)sub_1028EF30((_WORD **)&a1);
  if ( a3 == nullptr )
    return 0;
  v6 = a1;
  v7 = 9;
  a4 = 0;
  if ( a1 == nullptr )
    return 0;
  a1 = (void (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))sub_10276820();
  if ( a1 == nullptr )
    return 0;
  if ( sub_10293890() != 0 )
    v7 = 265;
  a1(a3, v6, 0, v7, &a4);
  v8 = a4;
  v9 = a4;
  if ( a4 == 0 )
    return 0;
  a1 = (void (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))sub_10276660();
  if ( a1 == nullptr )
    return 0;
  a3 = (unsigned __int16 *)sub_102764A0();
  if ( a3 == nullptr )
    return 0;
  v10 = ((int (__stdcall *)(int, int, unsigned __int16 *, int *, _DWORD, _DWORD, _DWORD, _DWORD))a1)(
          v8,
          a2,
          v5,
          &v12,
          0,
          0,
          0,
          0);
  ((void (__stdcall *)(int))a3)(v9);
  if ( v10 == 259 )
    return a5 == 0;
  if ( v10 == 0 )
    return sub_1028EDD0(v5, a5);
  else
    return 0;
}
