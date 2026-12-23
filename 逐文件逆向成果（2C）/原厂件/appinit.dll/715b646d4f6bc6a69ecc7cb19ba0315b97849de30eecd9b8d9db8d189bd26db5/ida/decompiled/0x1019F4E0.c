int __cdecl sub_1019F4E0(int a1, int a2, int a3, unsigned int a4)
{
  int v4; // ebx
  int v5; // eax
  int v6; // eax
  int v8; // ebx
  int v9; // ebp
  unsigned int v10; // edi
  int v11; // eax
  int v12; // eax
  int v13; // [esp-10h] [ebp-24h]
  int v14; // [esp-10h] [ebp-24h]
  int v15; // [esp-Ch] [ebp-20h]
  int v16; // [esp-Ch] [ebp-20h]
  int v17; // [esp-8h] [ebp-1Ch]
  int v18; // [esp-4h] [ebp-18h]
  int v19; // [esp+8h] [ebp-Ch] BYREF
  int v20; // [esp+Ch] [ebp-8h] BYREF
  int v21; // [esp+10h] [ebp-4h] BYREF

  v4 = sub_10141F70(a1);
  v19 = v4;
  if ( sub_10141FF0(a1, 0x2000) != 0 )
  {
    v5 = sub_10141FB0(a1);
    v18 = *(_DWORD *)(v4 + 248);
    v19 = v5;
    v17 = sub_100F6140(a1);
    v6 = sub_10141F90(a1);
    sub_101BD3F0(a3, a2, a4, v4, v6, &v19, v17, v18);
    sub_10141FE0(a1, v19);
    return 1;
  }
  else
  {
    v8 = a3;
    v9 = a2;
    v10 = a4;
    if ( a4 >= 0x10000000 )
    {
      v21 = a4 >> 28;
      do
      {
        v20 = sub_10141FB0(a1);
        v15 = *(_DWORD *)(v19 + 248);
        v13 = sub_100F6140(a1);
        v11 = sub_10141F90(a1);
        sub_101BD3F0(v8, v9, 0x80000000, v19, v11, &v20, v13, v15);
        sub_10141FE0(a1, v20);
        v10 -= 0x10000000;
        v9 += 0x10000000;
        v8 += 0x10000000;
        --v21;
      }
      while ( v21 != 0 );
    }
    if ( v10 != 0 )
    {
      v21 = sub_10141FB0(a1);
      v16 = *(_DWORD *)(v19 + 248);
      v14 = sub_100F6140(a1);
      v12 = sub_10141F90(a1);
      sub_101BD3F0(v8, v9, 8 * v10, v19, v12, &v21, v14, v16);
      sub_10141FE0(a1, v21);
    }
    return 1;
  }
}
