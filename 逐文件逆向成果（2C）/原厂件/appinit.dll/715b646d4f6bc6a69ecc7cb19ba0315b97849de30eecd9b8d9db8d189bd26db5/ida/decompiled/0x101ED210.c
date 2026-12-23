int __cdecl sub_101ED210(int a1)
{
  _DWORD *v1; // eax
  _DWORD *v2; // esi
  void *v4; // eax

  v1 = sub_100F4840(0xA00u);
  v2 = v1;
  if ( v1 != nullptr )
  {
    v1[6] = 1;
    v1[5] = 1;
    v4 = sub_101E7FF0();
    v2[7] = v4;
    if ( v4 != nullptr )
    {
      sub_10148AA0(a1, (int)v2);
      sub_10148AC0(a1, 1);
      return 1;
    }
    else
    {
      sub_100F4610(v2);
      return 0;
    }
  }
  else
  {
    sub_100F7360(6, 198, 65, (int)"crypto\\evp\\bio_b64.c", 74);
    return 0;
  }
}
