int __cdecl sub_1006E913(int a1, unsigned __int8 *a2, unsigned __int8 *a3, _DWORD *a4)
{
  unsigned __int8 *v4; // ecx
  char v6; // al

  v4 = a2;
  if ( a2 != a3 )
  {
    if ( *a2 == 120 )
      return sub_1006ECA9(a1, a2 + 1, a3, a4);
    if ( *(_BYTE *)(*a2 + a1 + 72) != 25 )
    {
LABEL_5:
      *a4 = v4;
      return 0;
    }
    while ( ++v4 != a3 )
    {
      v6 = *(_BYTE *)(*v4 + a1 + 72);
      if ( v6 == 18 )
      {
        *a4 = v4 + 1;
        return 10;
      }
      if ( v6 != 25 )
        goto LABEL_5;
    }
  }
  return -1;
}
