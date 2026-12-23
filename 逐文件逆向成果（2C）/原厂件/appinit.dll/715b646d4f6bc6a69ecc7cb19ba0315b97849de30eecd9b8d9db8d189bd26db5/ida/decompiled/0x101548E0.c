int __cdecl sub_101548E0(int a1, int a2)
{
  int v2; // esi
  int *v3; // eax
  int result; // eax
  int v5; // [esp-8h] [ebp-Ch]

  v2 = a1;
  v5 = a2;
  *(_DWORD *)(a1 + 92) = 0;
  v3 = *(int **)sub_10154B60(v2, v5, &a1);
  if ( v3 != nullptr )
  {
    result = *v3;
    _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 80), 1u);
  }
  else
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 84), 1u);
    return 0;
  }
  return result;
}
