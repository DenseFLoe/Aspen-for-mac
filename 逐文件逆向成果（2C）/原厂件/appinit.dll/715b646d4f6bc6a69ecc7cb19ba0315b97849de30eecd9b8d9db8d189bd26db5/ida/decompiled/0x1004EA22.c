int __cdecl sub_1004EA22(_DWORD *a1)
{
  if ( a1 == nullptr )
    return 1;
  *a1 = 0;
  if ( sub_1004EAC3() != 0 )
    return 1;
  if ( sub_1004E58D(a1) == 0 && *a1 == 1 )
  {
    sub_100149D8(2, off_10405D90, 1601, "0x01");
    return 0;
  }
  if ( sub_1004E317(a1) == 0 && *a1 == 1 )
  {
    sub_100149D8(2, off_10405D90, 1608, "0x02");
    return 0;
  }
  if ( sub_1004EF25(a1) == 0 && *a1 == 1 )
  {
    sub_100149D8(2, off_10405D90, 1617, "0x03");
    return 0;
  }
  if ( sub_1004E3DB(a1) == 0 && *a1 == 1 )
  {
    sub_100149D8(2, off_10405D90, 1624, "0x06");
    return 0;
  }
  return 1;
}
