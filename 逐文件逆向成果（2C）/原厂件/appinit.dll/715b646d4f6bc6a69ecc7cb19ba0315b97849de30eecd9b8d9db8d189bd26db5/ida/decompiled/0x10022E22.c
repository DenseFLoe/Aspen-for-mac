int __cdecl sub_10022E22(char a1, int *a2, int *a3)
{
  int v3; // ecx
  int v4; // edx
  int result; // eax

  v3 = (*a3 + 1) % 8;
  *a3 = v3;
  if ( v3 != 7 )
    return 1;
  v4 = (*a2 + 1) % (int)strlen("VIMAN");
  result = 0;
  *a2 = v4;
  if ( a1 == aViman[v4] )
    return 2;
  return result;
}
