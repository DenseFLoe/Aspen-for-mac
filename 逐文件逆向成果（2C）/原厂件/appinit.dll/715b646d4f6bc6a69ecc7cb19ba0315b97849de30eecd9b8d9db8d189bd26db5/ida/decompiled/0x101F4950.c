int __stdcall sub_101F4950(int a1, const void **a2, _DWORD *a3)
{
  int v3; // ecx
  const void *v4; // eax
  void *v5; // ecx
  const void *v7[2]; // [esp+Ch] [ebp-18h] BYREF

  v3 = a1 != 0 ? a1 - 12 : 0;
  (*(void (__thiscall **)(int, const void **))(*(_DWORD *)v3 + 16))(v3, v7);
  v4 = v7[0];
  if ( v7[0] != nullptr )
  {
    *a2 = v7[0];
    v5 = CoTaskMemAlloc(16 * (_DWORD)v4);
    *a3 = v5;
    if ( v5 == nullptr )
      return -2147024882;
    memmove(v5, v7[1], 16 * (int)v7[0]);
  }
  else
  {
    *a2 = nullptr;
    *a3 = 0;
  }
  return 0;
}
