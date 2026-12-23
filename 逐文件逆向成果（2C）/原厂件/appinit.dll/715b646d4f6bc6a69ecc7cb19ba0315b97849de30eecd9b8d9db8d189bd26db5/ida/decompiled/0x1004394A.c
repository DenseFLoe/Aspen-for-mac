int __cdecl sub_1004394A(int a1, int a2)
{
  int *v2; // edi
  int v3; // ebx
  int result; // eax
  int v5; // edx
  _DWORD *v6; // ecx
  int v7; // eax
  int v8; // ebx
  bool v9; // zf
  int v10; // eax
  __int64 v11; // rax
  int v12; // esi
  int i; // eax
  __int64 v14; // rax
  DWORD *v15; // ebx
  unsigned int *v16; // ebx
  int v17; // ebp
  char *v18; // ebx
  int *v19; // esi
  int v20; // ebp
  char *v21; // ebx
  int *j; // esi
  int v23; // [esp+8h] [ebp-5E4h] BYREF
  char Src[208]; // [esp+Ch] [ebp-5E0h] BYREF
  char Destination[1296]; // [esp+DCh] [ebp-510h] BYREF
  __int64 v26; // 0:ebx.4,4:esi.4

  v2 = (int *)*(&dword_105134A8 + a1);
  v3 = 0;
  if ( (unsigned int)v2[29] >= 2 )
    return 0;
  v5 = v2[1800];
  if ( v5 > 0 )
  {
    v6 = v2 + 66;
    do
    {
      v7 = *v6 | v6[11];
      ++v6;
      v3 |= v7;
      --v5;
    }
    while ( v5 != 0 );
  }
  if ( (v3 & 0x80u) != 0 )
    v3 ^= 0x80u;
  sub_10005E9B((int)Src);
  if ( v3 != 0 )
  {
    if ( v2[19] < 11 && (v3 & 4) != 0 )
    {
      v23 = 0;
      v8 = v3 ^ 4;
      if ( v8 != 0 )
      {
        result = sub_100064C9(v8, Src, &v23, a2);
        if ( result != 0 && result != 147 && result != 151 )
          return result;
      }
      v9 = sub_10005D06((int)Src) == 0;
      v10 = v23;
      if ( v9 )
      {
        v10 = v23 | 4;
        v23 |= 4u;
      }
      if ( v10 == 0 )
        return 151;
    }
    else
    {
      result = sub_100064C9(v3, Src, &v23, a2);
      if ( result != 0 )
        return result;
    }
  }
  v11 = j_unknown_libname_169(0);
  v26 = v11 - sub_10006031();
  if ( v26 >= sub_1000962E() )
  {
    v12 = 0;
    for ( i = sub_10009548((int)Src, 0); i == 0; i = sub_10009548((int)Src, v12) )
    {
      sub_1000760F(Destination, v12);
      sub_10004FEA(1);
      ++v12;
      Destination[0] = 0;
    }
    sub_1000760F((char *)Default, v12);
    v14 = j_unknown_libname_169(0);
    sub_10006C78(v14);
  }
  if ( sub_1000C240() == 1 )
    sub_10004FF4(Destination, v2[30]);
  v15 = (DWORD *)(v2 + 31);
  if ( v2[31] != -1 && *v15 != 0 && sub_10007566((int)Src, *v15) != 0 )
    *v15 = 0xFFFFFFFF;
  v16 = (unsigned int *)(v2 + 32);
  if ( v2[32] != -1 && *v16 != 0 && sub_10006F89((int)Src, *v16) != 0 )
    *v16 = 0xFFFFFFFF;
  v17 = 0;
  if ( v2[1800] > 0 )
  {
    v18 = (char *)v2 + 539;
    v19 = v2 + 77;
    while ( (*(v19 - 11) == 0 || sub_1000B280(Src, 0, v18 - 187, *(v19 - 11), a2) != 0)
         && (*v19 == 0 || sub_1000B280(Src, 0, v18, *v19, a2) != 0) )
    {
      ++v17;
      ++v19;
      v18 += 17;
      if ( v17 >= v2[1800] )
        goto LABEL_42;
    }
    return 0;
  }
LABEL_42:
  v20 = 0;
  if ( v2[1800] > 0 )
  {
    v21 = (char *)v2 + 539;
    for ( j = v2 + 77;
          (*(j - 11) == 0
        || sub_1000762D(Src, 0, v21 - 187, *(j - 11), (unsigned int *)v2 + 30, v2 + 31, v2 + 32, v2 + 33, a2) != 0)
       && (*j == 0 || sub_1000762D(Src, 0, v21, *j, (unsigned int *)v2 + 30, v2 + 31, v2 + 32, v2 + 33, a2) != 0);
          ++j )
    {
      ++v20;
      v21 += 17;
      if ( v20 >= v2[1800] )
        return 1;
    }
    return 0;
  }
  return 1;
}
