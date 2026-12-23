__int64 __fastcall sub_180008580(unsigned int a1)
{
  unsigned int v3; // eax
  unsigned int v4; // ebx

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  if ( a1 <= 1 )
  {
    v3 = sub_18000A8A0(a1);
    v4 = v3;
    if ( v3 != 0 )
      v4 = sub_180026340(v3, 0);
    if ( dword_1804F2CF0 != 0 )
      v4 = 0xC8001007;
    sub_180025580(1);
    return v4;
  }
  else
  {
    sub_180025580(1);
    return 11;
  }
}
