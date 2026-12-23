int __cdecl sub_1014F710(int a1)
{
  int result; // eax
  int v2; // edx
  int v3; // ecx

  result = (int)sub_100F4840(0x34u);
  if ( result != 0 )
  {
    *(_DWORD *)result = 1024;
    *(_DWORD *)(result + 8) = 2;
    v2 = 1;
    if ( **(_DWORD **)a1 == 912 )
      v2 = 6;
    *(_DWORD *)(result + 20) = v2;
    *(_DWORD *)(result + 32) = -2;
    *(_DWORD *)(result + 36) = -1;
    *(_DWORD *)(a1 + 20) = result;
    v3 = result + 12;
    *(_DWORD *)(a1 + 32) = v3;
    *(_DWORD *)(a1 + 36) = 2;
    return 1;
  }
  return result;
}
