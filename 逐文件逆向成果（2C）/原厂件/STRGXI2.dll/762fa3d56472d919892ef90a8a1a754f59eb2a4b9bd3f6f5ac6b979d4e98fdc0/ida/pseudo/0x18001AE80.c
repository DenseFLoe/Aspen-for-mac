__int64 sub_18001AE80()
{
  unsigned int v1; // ebx
  int v2; // eax
  unsigned int v3; // eax

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  sub_180025630(2, off_180477A20[0], 670, aVoid_3);
  if ( (unsigned int)sub_180008F80() == 0 )
  {
    if ( (unsigned int)sub_1800099E0() == 0 )
    {
      if ( (unsigned int)sub_180026E20() == -1 )
        goto LABEL_7;
      if ( (unsigned int)sub_18001D520() == 0 )
        sub_180045E00(0, 0);
      v2 = sub_18001B2F0();
      if ( v2 == 11 )
      {
LABEL_7:
        v1 = sub_180026340(11, 0);
        goto LABEL_18;
      }
      if ( v2 == 0 )
      {
        v3 = sub_1800268D0();
        if ( v3 != 0 )
        {
          v1 = sub_180026340(v3, 0);
          goto LABEL_18;
        }
      }
      sub_18002A270();
      if ( (unsigned int)sub_18000A5A0() != 0 )
      {
        v1 = 225;
        sub_180026340(225, 0);
        goto LABEL_18;
      }
      sub_180009A70(1u);
    }
    v1 = 0;
    goto LABEL_18;
  }
  v1 = 0xC8001007;
LABEL_18:
  if ( dword_1804F2CF0 != 0 )
    v1 = 0xC8001007;
  sub_180025580(1);
  return v1;
}
