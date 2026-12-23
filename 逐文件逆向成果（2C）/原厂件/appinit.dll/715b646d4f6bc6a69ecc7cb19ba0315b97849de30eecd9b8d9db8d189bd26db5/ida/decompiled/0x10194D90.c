int __cdecl sub_10194D90(unsigned int *a1, int *a2, _DWORD *a3, _DWORD *a4, int a5, _DWORD *a6, void **a7)
{
  int result; // eax
  int v8; // edi

  if ( sub_10185CF0(a1, a1, a4, a2, a6, a7) == 0 )
    return -1;
  if ( sub_10153570((int)a1) )
    return 0;
  result = sub_10153220(a1, a3);
  if ( result != 0 )
  {
    v8 = a5 - 1;
    if ( a5 == 1 )
    {
      return 1;
    }
    else
    {
      while ( sub_101857A0((int)a1, (int)a1, (int)a1, (int)a2, a6) != 0 )
      {
        if ( sub_10153570((int)a1) )
          return 1;
        if ( sub_10153220(a1, a3) == 0 )
          return 0;
        if ( --v8 == 0 )
          return 1;
      }
      return -1;
    }
  }
  return result;
}
