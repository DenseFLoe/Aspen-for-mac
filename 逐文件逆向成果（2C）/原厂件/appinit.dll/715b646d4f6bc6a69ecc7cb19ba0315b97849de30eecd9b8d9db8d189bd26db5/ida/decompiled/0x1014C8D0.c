int __cdecl sub_1014C8D0(_DWORD *a1)
{
  int result; // eax

  result = (int)sub_100F45E0(24);
  if ( result != 0 )
  {
    *(_DWORD *)result = 1024;
    *(_DWORD *)(result + 4) = 160;
    *(_DWORD *)(result + 8) = 0;
    *(_DWORD *)(result + 20) = 0;
    a1[5] = result;
    a1[8] = result + 12;
    a1[9] = 2;
    return 1;
  }
  return result;
}
