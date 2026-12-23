int __stdcall sub_100B8280(int a1)
{
  int v1; // esi
  unsigned __int16 v2; // cx
  unsigned __int16 v3; // ax

  v1 = a1;
  if ( a1 == 0 )
  {
    v1 = ((int (*)(void))loc_100F36B0)();
    if ( v1 == 0 )
      v1 = 218575417;
    a1 = v1;
  }
  sub_10097480(&a1, 4, 1u);
  v2 = 11149 * (a1 ^ HIWORD(v1));
  v3 = (v2 + 10181) * (v1 ^ HIWORD(a1));
  if ( v2 != 0 || v3 != 0 )
    return v2 | (v3 << 16);
  else
    return 667233165;
}
