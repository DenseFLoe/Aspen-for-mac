_DWORD *__cdecl sub_101F3890(_DWORD *a1, int *a2)
{
  int v2; // ecx
  int v3; // eax
  _DWORD *v5; // [esp+8h] [ebp-8h] BYREF

  v5 = a1;
  v2 = *a2;
  v5 = nullptr;
  v3 = (*(int (__stdcall **)(int, _DWORD **))(*(_DWORD *)v2 + 24))(v2, &v5);
  if ( v3 < 0 )
    sub_101F2A30(v3);
  *a1 = v5;
  return a1;
}
