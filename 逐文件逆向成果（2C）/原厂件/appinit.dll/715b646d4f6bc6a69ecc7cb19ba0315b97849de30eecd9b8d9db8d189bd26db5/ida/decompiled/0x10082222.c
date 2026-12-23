int __cdecl sub_10082222(int a1)
{
  int result; // eax
  int v2; // ecx

  sub_100149D8(2, off_10408B9C[0], 1217, "Entered");
  if ( a1 == 0 || *(_DWORD *)(a1 + 36) == 0 )
    return 1;
  v2 = *(_DWORD *)(a1 + 56);
  if ( v2 == 0 )
    return 0;
  result = 1;
  if ( *(_DWORD *)(v2 + 80) != 1 )
    return 0;
  return result;
}
