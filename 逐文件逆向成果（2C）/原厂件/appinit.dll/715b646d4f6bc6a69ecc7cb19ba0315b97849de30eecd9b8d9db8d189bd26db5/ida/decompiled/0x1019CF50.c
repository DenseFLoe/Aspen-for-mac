int __cdecl sub_1019CF50(int a1, int a2, int a3, unsigned int a4)
{
  int v4; // edi
  int v5; // eax
  int v7; // ebx
  int v8; // ebp
  unsigned int v9; // esi
  int v10; // eax
  int v11; // eax
  int v12; // [esp-Ch] [ebp-18h]
  int v13; // [esp-Ch] [ebp-18h]
  unsigned int v14; // [esp+8h] [ebp-4h]

  v4 = sub_10141F70(a1);
  if ( *(_DWORD *)(v4 + 384) != 0 )
  {
    v5 = sub_10141F90(a1);
    (*(void (__cdecl **)(int, int, unsigned int, int, int))(v4 + 384))(a3, a2, a4, v4, v5);
    return 1;
  }
  else
  {
    v7 = a3;
    v8 = a2;
    v9 = a4;
    if ( a4 >= 0x40000000 )
    {
      v14 = a4 >> 30;
      do
      {
        v12 = sub_100F6140(a1);
        v10 = sub_10141F90(a1);
        sub_101B28C0(v7, v8, 0x40000000, v4, v4 + 128, v4 + 256, v10, v12);
        v9 -= 0x40000000;
        v7 += 0x40000000;
        v8 += 0x40000000;
        --v14;
      }
      while ( v14 != 0 );
    }
    if ( v9 != 0 )
    {
      v13 = sub_100F6140(a1);
      v11 = sub_10141F90(a1);
      sub_101B28C0(v7, v8, v9, v4, v4 + 128, v4 + 256, v11, v13);
    }
    return 1;
  }
}
