int __cdecl sub_10022554(_DWORD *a1, int a2)
{
  _DWORD *v3; // eax

  if ( a2 == 0 )
  {
    sub_100149D8(4, off_10405888[0], 140, (const char *)0x5E);
    return 94;
  }
  v3 = sub_10014645(8u);
  if ( v3 == nullptr )
  {
    sub_100149D8(4, off_10405888[0], 147, (const char *)0x12);
    return 18;
  }
  *v3 = a2;
  v3[1] = *a1;
  *a1 = v3;
  return 0;
}
