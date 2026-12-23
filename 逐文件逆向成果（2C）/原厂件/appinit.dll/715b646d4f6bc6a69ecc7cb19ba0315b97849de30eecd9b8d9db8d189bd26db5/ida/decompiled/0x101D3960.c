int __cdecl sub_101D3960(int a1, int a2)
{
  int v3; // [esp-8h] [ebp-14h]
  _DWORD v4[3]; // [esp+0h] [ebp-Ch] BYREF

  if ( a1 == 0 || a2 == 0 )
    return 0;
  v4[0] = a2;
  v3 = *(_DWORD *)(a1 + 8);
  v4[1] = 0;
  return sub_101548E0(v3, (int)v4);
}
