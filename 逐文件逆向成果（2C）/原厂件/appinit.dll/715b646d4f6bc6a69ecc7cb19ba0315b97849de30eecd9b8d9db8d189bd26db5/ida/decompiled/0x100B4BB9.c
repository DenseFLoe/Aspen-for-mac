int __thiscall sub_100B4BB9(void *this)
{
  void **v1; // esi
  int v3; // [esp+0h] [ebp-4h] BYREF

  v3 = (int)this;
  if ( dword_10539D80 != 0 )
  {
    v3 = dword_10539D80;
    while ( !sub_100224D0(v3) )
    {
      v1 = (void **)sub_10022532(v3);
      sub_100225B3((void **)&v3, (int)v1);
      sub_100B424C(v1);
    }
    dword_10539D80 = 0;
  }
  return 0;
}
