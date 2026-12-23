int __cdecl sub_101A09E0(int a1, int a2, int a3, unsigned int a4)
{
  int v4; // ecx
  unsigned int v6; // ebp
  int v8; // esi
  int v9; // esi
  int v11; // [esp-Ch] [ebp-20h]
  int v12; // [esp-Ch] [ebp-20h]
  int v13; // [esp-8h] [ebp-1Ch]
  int v14; // [esp-8h] [ebp-1Ch]
  unsigned int v15; // [esp+10h] [ebp-4h]

  v4 = a1;
  v6 = a4;
  if ( a4 >= 0x40000000 )
  {
    v15 = a4 >> 30;
    do
    {
      v8 = sub_100F6140(v4);
      v13 = sub_10141F90(a1);
      v11 = sub_10141F70(a1);
      if ( v8 != 0 )
        ((void (__cdecl *)(int, int, int, int, int, int (__cdecl *)(int, int, int)))loc_101BCE30)(
          a3,
          a2,
          0x40000000,
          v11,
          v13,
          sub_101C1380);
      else
        ((void (__cdecl *)(int, int, int, int, int, int (__cdecl *)(int, int, int)))loc_101BCB90)(
          a3,
          a2,
          0x40000000,
          v11,
          v13,
          sub_101C1380);
      v4 = a1;
      v6 -= 0x40000000;
      a3 += 0x40000000;
      a2 += 0x40000000;
      --v15;
    }
    while ( v15 != 0 );
  }
  if ( v6 != 0 )
  {
    v9 = sub_100F6140(v4);
    v14 = sub_10141F90(a1);
    v12 = sub_10141F70(a1);
    if ( v9 != 0 )
    {
      ((void (__cdecl *)(int, int, unsigned int, int, int, int (__cdecl *)(int, int, int)))loc_101BCE30)(
        a3,
        a2,
        v6,
        v12,
        v14,
        sub_101C1380);
      return 1;
    }
    ((void (__cdecl *)(int, int, unsigned int, int, int, int (__cdecl *)(int, int, int)))loc_101BCB90)(
      a3,
      a2,
      v6,
      v12,
      v14,
      sub_101C1380);
  }
  return 1;
}
