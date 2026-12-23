_DWORD *sub_10181730()
{
  _DWORD *v0; // esi

  v0 = sub_100F45E0(76);
  if ( v0 != nullptr )
  {
    *v0 = 0;
    sub_10153D60((int)(v0 + 1));
    sub_10153D60((int)(v0 + 6));
    sub_10153D60((int)(v0 + 11));
    v0[17] = 0;
    v0[16] = 0;
    v0[18] = 1;
    return v0;
  }
  else
  {
    sub_100F7360(3, 149, 65, (int)"crypto\\bn\\bn_mont.c", 233);
    return nullptr;
  }
}
