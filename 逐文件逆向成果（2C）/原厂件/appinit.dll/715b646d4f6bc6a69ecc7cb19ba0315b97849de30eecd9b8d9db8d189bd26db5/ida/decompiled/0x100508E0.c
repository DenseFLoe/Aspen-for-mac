int __cdecl sub_100508E0(int *a1, char *Source, int a3, int a4, int a5)
{
  int v5; // eax

  sub_100149D8(2, off_10405DC8[0], 1868, "Entered ..");
  if ( Source != nullptr && *Source != 0 )
  {
    v5 = sub_10050DF9(Source);
    *a1 = v5;
    if ( v5 > 4999800 || sub_1004FD09(Source) == 0 )
    {
      sub_100149D8(2, off_10405DC8[0], 1880, "Usage file exceeded max limit, now performing rollover.");
      if ( sub_100505F8(Source, a3, 14, a5) != 0 )
        sub_100149D8(2, off_10405DC8[0], 1883, "Usage file rollover failed.");
    }
    return 0;
  }
  else
  {
    sub_100149D8(2, off_10405DC8[0], 1872, "Invalid usage file name");
    return -2;
  }
}
