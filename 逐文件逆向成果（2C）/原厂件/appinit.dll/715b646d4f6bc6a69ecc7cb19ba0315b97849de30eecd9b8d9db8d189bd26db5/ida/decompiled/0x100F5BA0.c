_DWORD *sub_100F5BA0()
{
  _DWORD *v0; // eax
  _DWORD *v1; // esi
  int v3; // eax

  v0 = sub_100F4840(0x28u);
  v1 = v0;
  if ( v0 != nullptr )
  {
    *v0 = 0;
    v0[1] = 0;
    v0[2] = 1;
    v0[7] = 1;
    v3 = sub_10147FF0();
    v1[9] = v3;
    if ( v3 != 0 )
    {
      return v1;
    }
    else
    {
      sub_100F7360(6, 106, 65, "crypto\\evp\\p_lib.c", 154);
      sub_100F4610(v1);
      return nullptr;
    }
  }
  else
  {
    sub_100F7360(6, 106, 65, "crypto\\evp\\p_lib.c", 145);
    return nullptr;
  }
}
