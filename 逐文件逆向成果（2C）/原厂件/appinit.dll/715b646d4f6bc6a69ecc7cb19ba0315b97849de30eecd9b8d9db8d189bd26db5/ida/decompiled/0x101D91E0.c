int __cdecl sub_101D91E0(int a1)
{
  _DWORD *v1; // esi
  void *v3; // eax

  v1 = sub_100F4840(0x1140u);
  if ( v1 != nullptr )
  {
    v3 = sub_10167430();
    v1[5] = v3;
    if ( v3 != nullptr )
    {
      v1[2] = 1;
      v1[4] = 1;
      v1[6] = v1 + 80;
      v1[7] = v1 + 80;
      sub_10148AA0(a1, (int)v1);
      sub_10148AC0(a1, 1);
      return 1;
    }
    else
    {
      sub_100F4610(v1);
      return 0;
    }
  }
  else
  {
    sub_100F7360(6, 199, 65, (int)"crypto\\evp\\bio_enc.c", 69);
    return 0;
  }
}
