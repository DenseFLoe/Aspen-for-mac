__int64 __fastcall sub_180181B20(__int64 a1)
{
  unsigned int v3; // ebx
  __int64 v4; // rax
  unsigned int v5; // eax

  if ( a1 == 0 )
    return 11;
  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  sub_180025630(2u, off_1804D82A0[0], 319, aVoid_10);
  if ( (unsigned int)sub_1800099E0() != 0 )
  {
    v4 = sub_180008EF0();
    if ( v4 != 0 )
    {
      v5 = sub_180181BD0(a1, v4);
      v3 = v5;
      if ( v5 != 0 )
        v3 = sub_180026340(v5, 0);
    }
    else
    {
      v3 = 4;
    }
  }
  else
  {
    v3 = 131;
  }
  if ( dword_1804F2CF0 != 0 )
    v3 = 0xC8001007;
  sub_180025580(1);
  return v3;
}
