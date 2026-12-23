int __cdecl sub_101D39A0(int a1, int a2)
{
  int v2; // eax
  int v4; // [esp-8h] [ebp-14h]
  _DWORD v5[3]; // [esp+0h] [ebp-Ch] BYREF

  if ( a1 != 0 && a2 != 0 && (v5[0] = a2, v4 = *(_DWORD *)(a1 + 8), v5[1] = 0, (v2 = sub_101548E0(v4, (int)v5)) != 0) )
    return *(_DWORD *)(v2 + 8);
  else
    return 0;
}
