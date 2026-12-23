char __stdcall sub_1022EEE0(char a1, char *a2, char *a3, int a4, void **a5, _DWORD *a6)
{
  size_t Size; // [esp+34h] [ebp-E0h]
  int v8; // [esp+64h] [ebp-B0h] BYREF
  int v9; // [esp+68h] [ebp-ACh]
  int v10; // [esp+6Ch] [ebp-A8h]
  int v11; // [esp+70h] [ebp-A4h]
  int v12; // [esp+74h] [ebp-A0h]
  _DWORD *v13; // [esp+78h] [ebp-9Ch]
  _DWORD v14[4]; // [esp+7Ch] [ebp-98h] BYREF
  int v15; // [esp+8Ch] [ebp-88h]
  _DWORD *v16; // [esp+90h] [ebp-84h]
  BOOL v17; // [esp+94h] [ebp-80h]
  BOOL v18; // [esp+98h] [ebp-7Ch]
  BOOL v19; // [esp+9Ch] [ebp-78h]
  char **v20; // [esp+A0h] [ebp-74h]
  char **v21; // [esp+A4h] [ebp-70h]
  char **v22; // [esp+A8h] [ebp-6Ch]
  char **v23; // [esp+ACh] [ebp-68h]
  BOOL v24; // [esp+B0h] [ebp-64h]
  BOOL v25; // [esp+B4h] [ebp-60h]
  char **v26; // [esp+B8h] [ebp-5Ch]
  char **v27; // [esp+BCh] [ebp-58h]
  char **v28; // [esp+C0h] [ebp-54h]
  char **v29; // [esp+C4h] [ebp-50h]
  int Src; // [esp+C8h] [ebp-4Ch] BYREF
  int v31; // [esp+CCh] [ebp-48h]
  const void **v32; // [esp+D0h] [ebp-44h]
  int v33; // [esp+D4h] [ebp-40h] BYREF
  char v34; // [esp+DAh] [ebp-3Ah]
  bool v35; // [esp+DBh] [ebp-39h]
  bool v36; // [esp+DCh] [ebp-38h]
  bool v37; // [esp+DDh] [ebp-37h]
  bool v38; // [esp+DEh] [ebp-36h]
  bool v39; // [esp+DFh] [ebp-35h]
  int v40; // [esp+E0h] [ebp-34h] BYREF
  char *i; // [esp+E4h] [ebp-30h]
  char v42; // [esp+EBh] [ebp-29h]
  _DWORD v43[6]; // [esp+ECh] [ebp-28h] BYREF
  int v44; // [esp+110h] [ebp-4h]

  v44 = 0;
  v42 = 0;
  v29 = &a2;
  if ( (a3 - a2) / 24 != 0 )
  {
    *a6 = 20;
    v28 = &a2;
    v15 = (a3 - a2) / 24;
    *a6 += 4 * v15;
    v27 = &a2;
    v14[3] = &a2;
    sub_10213050(&v33, (int)a2, (int)&a2);
    while ( 1 )
    {
      v26 = &a2;
      v14[1] = &a2;
      sub_10213050(v14, (int)a3, (int)&a2);
      v13 = v14;
      v25 = v33 == v14[0];
      v39 = v33 == v14[0];
      v24 = v33 != v14[0];
      v38 = v33 != v14[0];
      if ( v33 == v14[0] )
        break;
      v12 = v33;
      v11 = *(_DWORD *)(v33 + 16);
      *a6 += v11;
      ++*a6;
      v14[2] = v33;
      v33 += 24;
    }
    *a6 += 4;
    v10 = unknown_libname_37(*a6);
    *a5 = (void *)v10;
    memmove(*a5, &unk_102D997C, 4u);
    memmove((char *)*a5 + 4, &unk_102D9980, 4u);
    Src = 0;
    memmove((char *)*a5 + 8, &Src, 4u);
    memmove((char *)*a5 + 12, &a1, 4u);
    v23 = &a2;
    v9 = (a3 - a2) / 24;
    v8 = v9;
    memmove((char *)*a5 + 16, &v8, 4u);
    v22 = &a2;
    v40 = 4 * ((a3 - a2) / 24) + 20;
    v31 = 5;
    v21 = &a2;
    for ( i = a2; ; i += 24 )
    {
      v20 = &a2;
      v19 = i == a3;
      v37 = i == a3;
      v18 = i != a3;
      v36 = i != a3;
      if ( i == a3 )
        break;
      memmove((char *)*a5 + 4 * v31, &v40, 4u);
      sub_10216C50((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43, i);
      Size = *((_DWORD *)i + 4);
      v32 = (const void **)v43;
      v16 = v43;
      v17 = v43[5] >= 0x10u;
      v35 = v43[5] >= 0x10u;
      if ( v43[5] >= 0x10u )
        v16 = *v32;
      memmove((char *)*a5 + v40, v16, Size);
      *((_BYTE *)*a5 + *((_DWORD *)i + 4) + v40) = 0;
      v40 += *((_DWORD *)i + 4) + 1;
      ++v31;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v43);
    }
    Src = sub_1022FCC0(*a5, *a6 - 4);
    memmove((char *)*a5 + 8, &Src, 4u);
    memmove((char *)*a5 + v40, "\r\n\r\nslmautoconf.conf", 4u);
    v40 += 4;
    v42 = 1;
  }
  else
  {
    *a5 = nullptr;
  }
  v34 = v42;
  v44 = -1;
  sub_101F9610((int *)&a2);
  return v34;
}
