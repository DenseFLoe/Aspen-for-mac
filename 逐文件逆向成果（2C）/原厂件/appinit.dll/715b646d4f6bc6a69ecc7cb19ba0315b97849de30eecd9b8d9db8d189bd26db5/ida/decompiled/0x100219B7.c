int sub_100219B7()
{
  _DWORD *v0; // esi

  v0 = dword_104FE3EC;
  if ( dword_104FE3EC != nullptr )
  {
    if ( *(_DWORD *)dword_104FE3EC != 0 )
    {
      free(*(void **)dword_104FE3EC);
      *v0 = 0;
    }
    free(v0);
    dword_104FE3EC = nullptr;
  }
  dword_104FE3F0 = 0;
  dword_104FE3F4 = 0;
  sub_1005BB98();
  return 0;
}
