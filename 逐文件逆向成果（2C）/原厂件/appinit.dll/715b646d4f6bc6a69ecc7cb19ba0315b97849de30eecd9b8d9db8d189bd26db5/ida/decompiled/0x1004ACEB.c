int __cdecl sub_1004ACEB(int a1, int a2)
{
  int v3; // edx
  unsigned int v4; // eax

  if ( a1 == 0 )
    return -1;
  v3 = sub_10022532(a1);
  v4 = *(_DWORD *)(v3 + 36);
  if ( v4 < -1 - a2 )
    *(_DWORD *)(v3 + 36) = a2 + v4;
  else
    *(_DWORD *)(v3 + 36) = -1;
  return 0;
}
