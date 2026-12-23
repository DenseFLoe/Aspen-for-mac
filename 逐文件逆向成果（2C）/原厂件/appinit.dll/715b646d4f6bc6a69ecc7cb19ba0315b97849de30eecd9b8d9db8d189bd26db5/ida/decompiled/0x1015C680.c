int __cdecl sub_1015C680(_DWORD *a1, int a2)
{
  int v2; // ecx
  int result; // eax
  int v4; // edi

  v2 = a1[1];
  if ( v2 != 0 )
  {
    if ( a2 == 0 )
    {
      sub_101538B0((int)a1, 0);
      return 1;
    }
    v4 = sub_1018C280(*a1, *a1, v2, a2);
    if ( v4 != 0 )
    {
      result = (int)sub_10153D90((int)a1, a1[1] + 1);
      if ( result == 0 )
        return result;
      *(_DWORD *)(*a1 + 4 * a1[1]++) = v4;
    }
  }
  return 1;
}
