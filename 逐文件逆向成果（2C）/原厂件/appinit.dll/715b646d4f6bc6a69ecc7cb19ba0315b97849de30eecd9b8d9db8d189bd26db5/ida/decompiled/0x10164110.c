int __cdecl sub_10164110(int a1, int a2)
{
  int v2; // edx
  int v3; // ecx
  int result; // eax

  v2 = a2;
  v3 = *(_DWORD *)(a1 + 12);
  result = ((_BYTE)v3 - 1) & 0xF;
  *(_DWORD *)(a1 + 12) = v3 - a2;
  while ( v2 != 0 )
  {
    --v2;
    if ( result != 0 )
    {
      --result;
    }
    else
    {
      result = 15;
      *(_DWORD *)(a1 + 4) = *(_DWORD *)(*(_DWORD *)(a1 + 4) + 320);
    }
  }
  return result;
}
