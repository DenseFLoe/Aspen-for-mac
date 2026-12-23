int __cdecl sub_10154B60(int a1, int a2, unsigned int *a3)
{
  unsigned int v4; // ebp
  unsigned int v5; // edx
  _DWORD *v6; // esi
  int v7; // edi
  volatile signed __int32 *v8; // ecx
  int (__cdecl *v10)(_DWORD, int); // [esp+14h] [ebp+4h]

  v4 = (*(int (__cdecl **)(int))(a1 + 8))(a2);
  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 56), 1u);
  *a3 = v4;
  v5 = v4 % *(_DWORD *)(a1 + 24);
  if ( v5 < *(_DWORD *)(a1 + 20) )
    v5 = v4 % *(_DWORD *)(a1 + 16);
  v10 = *(int (__cdecl **)(_DWORD, int))(a1 + 4);
  v6 = *(_DWORD **)(*(_DWORD *)a1 + 4 * v5);
  v7 = *(_DWORD *)a1 + 4 * v5;
  if ( v6 != nullptr )
  {
    v8 = (volatile signed __int32 *)(a1 + 88);
    do
    {
      _InterlockedExchangeAdd(v8, 1u);
      if ( v6[2] == v4 )
      {
        _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 60), 1u);
        if ( v10(*v6, a2) == 0 )
          return v7;
        v8 = (volatile signed __int32 *)(a1 + 88);
      }
      v7 = (int)(v6 + 1);
      v6 = (_DWORD *)v6[1];
    }
    while ( v6 != nullptr );
  }
  return v7;
}
