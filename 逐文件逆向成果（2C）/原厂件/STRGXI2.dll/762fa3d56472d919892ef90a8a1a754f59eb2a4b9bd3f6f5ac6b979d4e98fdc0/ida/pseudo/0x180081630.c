__int64 __fastcall sub_180081630(_DWORD *a1)
{
  if ( a1 != nullptr )
  {
    *a1 = 0;
    if ( (unsigned int)sub_1800803B0() == 0 )
    {
      if ( (unsigned int)sub_180080BB0(a1) == 0 && *a1 == 1 )
      {
        sub_180025630(2u, off_18049E638, 1669, a0x01);
        return 0;
      }
      if ( (unsigned int)sub_180081110(a1) == 0 && *a1 == 1 )
      {
        sub_180025630(2u, off_18049E638, 1676, a0x02);
        return 0;
      }
      if ( (unsigned int)sub_1800811C0(a1) == 0 && *a1 == 1 )
      {
        sub_180025630(2u, off_18049E638, 1685, a0x03);
        return 0;
      }
      if ( (unsigned int)sub_180081420(a1) == 0 && *a1 == 1 )
      {
        sub_180025630(2u, off_18049E638, 1718, a0x06);
        return 0;
      }
    }
  }
  return 1;
}
