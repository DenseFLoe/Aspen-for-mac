int __cdecl sub_10183DE0(_BYTE *a1, int a2, int a3)
{
  int v3; // edi
  _BYTE *v4; // esi
  int v5; // ebp

  v3 = 0;
  v4 = nullptr;
  v5 = sub_101A4520(0);
  if ( v5 == 0 )
    goto LABEL_11;
  if ( a1 != nullptr )
  {
    v4 = a1;
    goto LABEL_6;
  }
  v4 = sub_10183BF0();
  if ( v4 != nullptr )
  {
LABEL_6:
    if ( (int)sub_101A44F0(v5) > 0 )
    {
      v3 = sub_10183D30(v5, a2, a3);
    }
    else if ( (a3 & 0x10) != 0 && (sub_100F7230() & 0xFFF) == 0x72 )
    {
      sub_100F6CB0();
      v3 = 1;
    }
LABEL_11:
    if ( a1 != nullptr )
      goto LABEL_13;
  }
  sub_100F4610(v4);
LABEL_13:
  sub_101A42F0(v5);
  if ( (a3 & 2) != 0 )
    return 1;
  return v3;
}
