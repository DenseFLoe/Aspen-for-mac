__int64 __fastcall sub_18012AC90(int a1)
{
  if ( a1 > 0 )
  {
    if ( a1 >= 1000 )
    {
      dword_1804B008C = a1;
      dword_1804B0164 = a1 / 10;
      return 0;
    }
    else
    {
      sub_180025630(
        2u,
        off_1804B0010[0],
        217,
        " %s error: Invalid value %ld for usage-log-file-size.\n Minimum usage-log-file-size should be %d.\n",
        aSentinelRmsLic,
        a1,
        1000);
      return 4294967294LL;
    }
  }
  else
  {
    dword_1804B008C = 5000000;
    dword_1804B0164 = 500000;
    return 0;
  }
}
