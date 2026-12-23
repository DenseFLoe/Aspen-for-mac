int __cdecl sub_1014BED0(_DWORD *a1)
{
  _DWORD *v1; // eax

  v1 = sub_100F4840(0x40u);
  if ( v1 != nullptr )
  {
    *v1 = 1024;
    v1[3] = -1;
    v1[1] = 2;
    *((_BYTE *)v1 + 40) = 1;
    a1[5] = v1;
    a1[8] = v1 + 8;
    a1[9] = 2;
    return 1;
  }
  else
  {
    sub_100F7360(5, 125, 65, (int)"crypto\\dh\\dh_pmeth.c", 54);
    return 0;
  }
}
