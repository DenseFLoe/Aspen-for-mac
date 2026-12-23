int __cdecl sub_1014C9B0(int a1, char a2, _DWORD *a3, int a4, int a5)
{
  int v5; // ecx
  int v6; // edi
  int v7; // eax
  int result; // eax

  v5 = *(_DWORD *)(a1 + 20);
  v6 = *(_DWORD *)(*(_DWORD *)(a1 + 8) + 24);
  if ( *(_DWORD *)(v5 + 20) != 0 )
  {
    v7 = sub_101425F0(*(_DWORD *)(v5 + 20));
    if ( a5 != v7 )
      return 0;
  }
  result = sub_10169830(0, a4, a5, a2, &a1, v6);
  if ( result > 0 )
  {
    *a3 = a1;
    return 1;
  }
  return result;
}
