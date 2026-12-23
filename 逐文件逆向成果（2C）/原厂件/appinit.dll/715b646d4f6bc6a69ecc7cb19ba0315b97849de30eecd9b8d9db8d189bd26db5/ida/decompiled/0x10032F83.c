int __cdecl sub_10032F83(_DWORD *a1, int a2, int a3, int a4, int a5, int *a6)
{
  int result; // eax
  int v7; // ecx

  result = sub_10031C26(a1, a2, a3, a4, a5, a6);
  if ( result == 0 )
  {
    if ( (_BYTE)a3 == 0 )
    {
      v7 = a6[3];
      if ( v7 != a6[4] && *(_BYTE *)(v7 - 1) == 32 )
        a6[3] = v7 - 1;
    }
    if ( a6[3] != a6[2] || sub_10031698(a6) != 0 )
    {
      *(_BYTE *)a6[3]++ = 0;
      return 0;
    }
    else
    {
      return 1;
    }
  }
  return result;
}
