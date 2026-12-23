BOOL __stdcall sub_1028EBB0(int a1, int a2)
{
  int (__stdcall *v2)(int, int, _DWORD, int *, _DWORD, _DWORD); // esi
  int v3; // ebx
  bool v4; // zf
  int v5; // eax
  int v7; // [esp+8h] [ebp-Ch] BYREF
  void (__stdcall *v8)(int, int, _DWORD, int, int *); // [esp+Ch] [ebp-8h]
  int v9; // [esp+10h] [ebp-4h] BYREF

  v7 = 0;
  v2 = (int (__stdcall *)(int, int, _DWORD, int *, _DWORD, _DWORD))sub_102769E0();
  if ( v2 == nullptr )
    return false;
  v3 = sub_1028EF30(&a1);
  if ( v3 == 0 )
    return false;
  v9 = 0;
  if ( a1 == 0 )
    return false;
  v8 = (void (__stdcall *)(int, int, _DWORD, int, int *))sub_10276820();
  if ( v8 == nullptr )
    return false;
  v4 = sub_10293890() == 0;
  v5 = 9;
  if ( !v4 )
    v5 = 265;
  v8(v3, a1, 0, v5, &v9);
  return v9 != 0 && a2 != 0 && v2(v9, a2, 0, &v7, 0, 0) == 0;
}
