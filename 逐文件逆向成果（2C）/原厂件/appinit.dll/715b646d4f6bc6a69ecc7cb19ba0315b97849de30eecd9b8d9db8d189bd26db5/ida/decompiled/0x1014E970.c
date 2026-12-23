int __cdecl sub_1014E970(int a1, int a2, _DWORD *a3)
{
  int v4; // [esp+8h] [ebp-8h] BYREF
  int v5; // [esp+Ch] [ebp-4h] BYREF

  if ( sub_1014F2E0(a1, a2, a3, &v5, &v4) == 0 || a2 != 0 && sub_1016E2B0(a2, v5, v4) == 0 )
    return 0;
  *a3 = 32;
  return 1;
}
