int sub_101845D0()
{
  _DWORD *i; // esi

  for ( i = sub_1015B890(); i != nullptr; i = (_DWORD *)sub_1015B900(i) )
  {
    if ( (i[19] & 8) == 0 )
    {
      sub_10194220(i);
      sub_10142690((int)i);
      sub_10156F20((int)i);
      sub_101671F0(i);
      sub_101668D0(i);
      sub_10193AE0(i);
      sub_10199DB0(i);
      sub_1014BAE0((int)i);
      sub_10163C10(i);
    }
  }
  return 1;
}
