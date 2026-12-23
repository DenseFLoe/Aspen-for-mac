int __cdecl sub_1001A7F8(_DWORD *a1, int a2)
{
  int v2; // ecx

  ++a1[3];
  *(_DWORD *)(a2 + 16) = a1;
  if ( a1[5] != 0 )
  {
    v2 = a1[8];
    *(_DWORD *)(v2 + 28) = a2;
    *(_DWORD *)(a2 + 24) = v2;
  }
  else
  {
    a1[5] = a2;
  }
  a1[8] = a2;
  return a2;
}
