BOOL __cdecl sub_10161720(int a1, int a2)
{
  int v3; // eax
  char *v4; // eax
  int v5; // eax
  unsigned int v6; // [esp+0h] [ebp-4h] BYREF

  if ( a2 == 0 || sub_1015E1B0(a2, &v6, &a2) == 0 )
    return false;
  if ( a2 != 946 )
  {
    if ( a2 == 947 )
    {
      v3 = 1;
      goto LABEL_8;
    }
    return false;
  }
  v3 = 0;
LABEL_8:
  if ( sub_100F5EF0(a1, 408, 1024, 4099, v3, 0) > 0
    && sub_100F5EF0(a1, 408, 1024, 4100, 2, 0) > 0
    && (v4 = sub_10142EE0(v6), (v5 = sub_10143920((int)v4)) != 0) )
  {
    return sub_100F5EF0(a1, 408, 1024, 4101, 0, v5) > 0;
  }
  else
  {
    return false;
  }
}
