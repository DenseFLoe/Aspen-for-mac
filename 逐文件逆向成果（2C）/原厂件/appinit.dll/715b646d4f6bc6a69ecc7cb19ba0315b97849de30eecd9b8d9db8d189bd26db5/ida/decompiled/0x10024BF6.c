int __cdecl sub_10024BF6(__int64 a1, __int64 a2)
{
  signed __int64 v4; // 0:esi.4,4:edi.4

  if ( a1 <= 0 )
  {
    if ( a2 <= 0 )
      return 10005;
    else
      return 10004;
  }
  else
  {
    HIDWORD(v4) = HIDWORD(a2);
    if ( a2 < 0 )
      return 10003;
    LODWORD(v4) = a2;
    if ( a2 <= 0 )
    {
      return 10003;
    }
    else
    {
      sub_10001000(&a1);
      if ( a1 > v4 )
        return 10002;
      else
        return 0;
    }
  }
}
