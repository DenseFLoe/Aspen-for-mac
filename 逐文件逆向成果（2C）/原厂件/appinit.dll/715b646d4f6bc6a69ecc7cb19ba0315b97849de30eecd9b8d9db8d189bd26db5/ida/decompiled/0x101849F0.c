void sub_101849F0()
{
  _DWORD *v0; // eax
  _DWORD *v1; // esi

  v0 = sub_1015C030();
  v1 = v0;
  if ( v0 != nullptr )
  {
    if ( sub_10184920(v0) )
    {
      sub_1015B5F0(v1);
      sub_1015BFB0(v1);
      sub_100F6CB0();
    }
    else
    {
      sub_1015BFB0(v1);
    }
  }
}
