void __cdecl sub_10163CB0(int a1)
{
  int v1; // edi
  int (__cdecl *v2)(int, _DWORD, int *, _DWORD); // eax
  int v3; // ebx
  int i; // esi
  void *Block; // [esp+4h] [ebp-4h] BYREF

  v1 = a1;
  v2 = *(int (__cdecl **)(int, _DWORD, int *, _DWORD))(a1 + 40);
  if ( v2 != nullptr )
  {
    v3 = v2(a1, 0, &a1, 0);
    for ( i = 0; i < v3; ++i )
    {
      if ( (*(int (__cdecl **)(int, void **, _DWORD, _DWORD))(v1 + 40))(v1, &Block, 0, *(_DWORD *)(a1 + 4 * i)) != 0 )
        sub_1014A320((void **)Block);
    }
  }
}
