int sub_10024F69()
{
  void *v0; // esi

  while ( !sub_100224D0(dword_10500350) )
  {
    v0 = (void *)sub_10022532(dword_10500350);
    sub_100225B3((void **)&dword_10500350, (int)v0);
    if ( v0 != nullptr )
      free(v0);
  }
  return 0;
}
