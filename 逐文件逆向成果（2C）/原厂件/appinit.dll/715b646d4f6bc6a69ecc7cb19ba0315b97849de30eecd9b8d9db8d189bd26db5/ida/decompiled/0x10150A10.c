int __cdecl sub_10150A10(int a1)
{
  _DWORD *v1; // ebx
  int v3; // ebp
  int v4; // eax
  int v5; // esi
  int v6; // edi
  int v7; // [esp+4h] [ebp-8h] BYREF
  int v8; // [esp+8h] [ebp-4h] BYREF

  v1 = *(_DWORD **)(a1 + 20);
  if ( **(_DWORD **)a1 != 912 )
    return 0;
  v3 = *(_DWORD *)(*(_DWORD *)(a1 + 8) + 24);
  v4 = *(_DWORD *)(v3 + 52);
  if ( v4 != 0 )
  {
    if ( sub_10163430(v4, &a1, &v8, &v7) == 0 )
      return 0;
    v5 = sub_101425F0(a1);
    v6 = sub_1017DA10(v3) - v5;
    if ( (sub_1017D870(v3) & 7) == 1 )
      --v6;
    if ( v7 > v6 )
    {
      sub_100F7360(4, 165, 150, (int)"crypto\\rsa\\rsa_pmeth.c", 820);
      return 0;
    }
    v1[9] = v7;
    v1[6] = a1;
    v1[7] = v8;
    v1[8] = v7;
  }
  return 1;
}
