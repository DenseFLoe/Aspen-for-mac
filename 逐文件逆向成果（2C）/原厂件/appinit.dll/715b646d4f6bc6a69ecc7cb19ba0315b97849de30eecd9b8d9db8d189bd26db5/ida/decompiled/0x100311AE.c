int __cdecl sub_100311AE(_DWORD *a1, char *a2)
{
  char v3; // al
  int result; // eax

  while ( a1[3] != a1[2] || (unsigned __int8)sub_10031698(a1) != 0 )
  {
    *(_BYTE *)a1[3]++ = *a2;
    v3 = *a2++;
    if ( v3 == 0 )
    {
      result = a1[4];
      a1[4] = a1[3];
      return result;
    }
  }
  return 0;
}
