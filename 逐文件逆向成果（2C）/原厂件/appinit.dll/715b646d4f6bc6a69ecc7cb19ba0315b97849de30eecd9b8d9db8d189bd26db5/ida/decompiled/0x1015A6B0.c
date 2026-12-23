int __cdecl sub_1015A6B0(int *a1, void **a2, int *a3, int a4, int a5)
{
  int *v5; // eax
  int v6; // ebx
  int v8; // ebp
  int v9; // esi
  int v10; // edi
  unsigned int v11; // edi
  int v12; // eax
  int v13; // edx
  signed int v14; // edi
  int v15; // ebp
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // edx
  int v20; // ebx
  int v21; // ecx
  void **v22; // eax
  int v23; // eax
  int (*v24)(void); // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // [esp+10h] [ebp-28h]
  int v30; // [esp+14h] [ebp-24h]
  int v31; // [esp+18h] [ebp-20h]
  int v32; // [esp+1Ch] [ebp-1Ch]
  int *v33; // [esp+20h] [ebp-18h]
  int *v34; // [esp+20h] [ebp-18h]
  int v35; // [esp+24h] [ebp-14h]
  int v36; // [esp+28h] [ebp-10h]
  int *v37; // [esp+2Ch] [ebp-Ch] BYREF
  int v38; // [esp+30h] [ebp-8h] BYREF
  int v39; // [esp+34h] [ebp-4h]
  int v40; // [esp+4Ch] [ebp+14h]

  v5 = a1;
  v6 = *a3;
  if ( (*a3 & 0x1000) != 0 )
  {
    v37 = a1;
    v5 = (int *)&v37;
  }
  v33 = v5;
  if ( (v6 & 0x18) != 0 )
  {
    if ( a4 != -1 )
      return -1;
    v8 = a3[1];
    v9 = v6 & 0xC0;
    goto LABEL_10;
  }
  v8 = a4;
  v30 = a4;
  if ( a4 == -1 )
  {
    v8 = -1;
    v9 = 0;
LABEL_10:
    v10 = a5;
    v30 = v8;
    goto LABEL_11;
  }
  v10 = a5;
  v9 = a5 & 0xC0;
LABEL_11:
  v11 = v10 & 0xFFFFFF3F;
  v40 = v11;
  if ( (v6 & 0x800) == 0 || (v29 = 2, (v11 & 0x800) == 0) )
    v29 = 1;
  if ( (v6 & 6) == 0 )
  {
    v24 = (int (*)(void))a3[4];
    if ( (v6 & 0x10) != 0 )
    {
      v25 = v24();
      v26 = sub_10159E30(v33, 0, v25, -1, v11);
      v39 = v26;
      if ( v26 == 0 )
        return 0;
      v36 = sub_1015D940(v29, v26, v8);
      if ( a2 == nullptr )
        return v36;
      if ( v36 == -1 )
        return v36;
      sub_1015D9C0(a2, v29, v39, v8, v9);
      v27 = ((int (*)(void))a3[4])();
      sub_10159E30(v33, (int)a2, v27, -1, v11);
      if ( v29 != 2 )
        return v36;
      sub_1015D9A0(a2);
      return v36;
    }
    else
    {
      v28 = v24();
      return sub_10159E30(v33, (int)a2, v28, v8, v11 | v9);
    }
  }
  v12 = *v5;
  v34 = (int *)v12;
  if ( v12 == 0 )
    return 0;
  if ( (v6 & 2) != 0 )
  {
    v13 = 1;
    v32 = 1;
    if ( (v6 & 4) == 0 )
      goto LABEL_22;
    v13 = 2;
  }
  else
  {
    v13 = 0;
  }
  v32 = v13;
LABEL_22:
  if ( v8 == -1 || (v6 & 0x10) != 0 )
  {
    v35 = 0;
    v31 = (v13 != 0) + 16;
  }
  else
  {
    v31 = v8;
    v35 = v9;
  }
  v14 = 0;
  v15 = 0;
  if ( sub_10147B80(v12) > 0 )
  {
    do
    {
      v38 = sub_10147D40(v34, v15);
      v16 = ((int (*)(void))a3[4])();
      v17 = sub_10159E30(&v38, 0, v16, -1, v40);
      if ( v17 == -1 || v14 > 0x7FFFFFFF - v17 )
        return -1;
      v14 += v17;
    }
    while ( ++v15 < sub_10147B80((int)v34) );
  }
  v18 = sub_1015D940(v29, v14, v31);
  v19 = v18;
  v39 = v18;
  if ( v18 == -1 )
    return -1;
  v20 = v6 & 0x10;
  if ( v20 != 0 )
  {
    v18 = sub_1015D940(v29, v18, v30);
    v19 = v39;
  }
  v21 = v18;
  v36 = v18;
  v22 = a2;
  if ( a2 != nullptr && v21 != -1 )
  {
    if ( v20 != 0 )
    {
      sub_1015D9C0(a2, v29, v19, v30, v9);
      v22 = a2;
    }
    sub_1015D9C0(v22, v29, v14, v31, v35);
    v23 = ((int (*)(void))a3[4])();
    sub_1015A490(v34, a2, v14, v23, v32, v40);
    if ( v29 == 2 )
    {
      sub_1015D9A0(a2);
      if ( v20 != 0 )
        sub_1015D9A0(a2);
    }
    return v36;
  }
  return v21;
}
