_DWORD *sub_1014B6A0()
{
  _DWORD *v0; // esi
  int v2; // eax

  v0 = sub_100F45E0(136);
  if ( v0 != nullptr )
  {
    v2 = sub_10167430();
    *v0 = v2;
    if ( v2 != 0 )
    {
      v0[33] = -1;
      return v0;
    }
    else
    {
      sub_100F4610(v0);
      return nullptr;
    }
  }
  else
  {
    sub_100F7360(15, 120, 65, (int)"crypto\\cmac\\cmac.c", 51);
    return nullptr;
  }
}
