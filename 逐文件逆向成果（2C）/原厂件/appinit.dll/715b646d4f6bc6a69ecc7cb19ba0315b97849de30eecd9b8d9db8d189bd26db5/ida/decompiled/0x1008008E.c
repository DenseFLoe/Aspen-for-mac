int __cdecl sub_1008008E(int a1, _DWORD *a2)
{
  int v2; // eax

  sub_100149D8(2, off_10408B64[0], 1595, "Entered!!");
  if ( a1 == 0 || a2 == nullptr || *(_DWORD *)(a1 + 92) != 1 )
    return 5003;
  if ( *(_QWORD *)(a1 + 40) != 0
    || (v2 = *(_DWORD *)(a1 + 68) | *(_DWORD *)(a1 + 64), *(_QWORD *)(a1 + 64) != 0)
    || *(_DWORD *)(a1 + 72) != v2 )
  {
    *a2 = 1;
  }
  else
  {
    *a2 &= v2;
  }
  if ( *(_DWORD *)(a1 + 80) == 1 )
    *a2 = 2;
  sub_100149D8(2, off_10408B64[0], 1618, "leaving!!");
  return 0;
}
