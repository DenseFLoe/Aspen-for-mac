int __cdecl sub_100311EC(_DWORD *a1, int a2)
{
  bool v2; // zf
  int result; // eax

  v2 = a1[1] == *a1;
  result = a2;
  *a1 = a2;
  if ( v2 )
    a1[1] = a2;
  return result;
}
