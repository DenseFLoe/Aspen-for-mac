int __cdecl sub_1019C7F0(int a1, int a2, int a3, unsigned int a4)
{
  int v4; // edi
  int v5; // eax
  unsigned int v7; // edi
  int v8; // ebx
  int v9; // ebp
  int v10; // eax
  int v11; // eax
  int v12; // [esp-10h] [ebp-1Ch]
  int v13; // [esp-10h] [ebp-1Ch]
  int v14; // [esp-Ch] [ebp-18h]
  int v15; // [esp-Ch] [ebp-18h]
  unsigned int v16; // [esp+8h] [ebp-4h]

  v4 = sub_10141F70(a1);
  if ( *(_DWORD *)(v4 + 128) != 0 )
  {
    v5 = sub_10141F90(a1);
    (*(void (__cdecl **)(int, int, unsigned int, int, int))(v4 + 128))(a3, a2, a4, v4, v5);
    return 1;
  }
  else
  {
    v7 = a4;
    v8 = a3;
    v9 = a2;
    if ( a4 >= 0x40000000 )
    {
      v16 = a4 >> 30;
      do
      {
        v14 = sub_100F6140(a1);
        v12 = sub_10141F90(a1);
        v10 = sub_10141F70(a1);
        sub_101B4E90(v8, v9, 0x40000000, v10, v12, v14);
        v7 -= 0x40000000;
        v8 += 0x40000000;
        v9 += 0x40000000;
        --v16;
      }
      while ( v16 != 0 );
    }
    if ( v7 != 0 )
    {
      v15 = sub_100F6140(a1);
      v13 = sub_10141F90(a1);
      v11 = sub_10141F70(a1);
      sub_101B4E90(v8, v9, v7, v11, v13, v15);
    }
    return 1;
  }
}
