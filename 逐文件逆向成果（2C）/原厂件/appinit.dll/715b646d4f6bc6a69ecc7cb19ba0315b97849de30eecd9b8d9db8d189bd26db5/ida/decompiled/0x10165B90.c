unsigned int __cdecl sub_10165B90(void *Block)
{
  unsigned int result; // eax
  void **v2; // ecx
  char *v3; // eax
  void **v4; // esi
  _DWORD *v5; // ebp
  void **v6; // edi
  int v7; // eax
  int v8; // edi
  _BYTE *v9; // ebx
  void **v10; // ecx
  int v11; // eax
  void **v12; // eax
  void *v13; // ebp
  void **v14; // eax
  void **v15; // eax
  void **v16; // [esp+0h] [ebp-30h]
  void **v17; // [esp+4h] [ebp-2Ch]
  void **v18; // [esp+8h] [ebp-28h]
  void **v19; // [esp+Ch] [ebp-24h]
  void **v20; // [esp+10h] [ebp-20h]
  void **v21; // [esp+14h] [ebp-1Ch]
  void **v22; // [esp+18h] [ebp-18h]
  size_t Size; // [esp+1Ch] [ebp-14h]
  __int64 v24; // [esp+20h] [ebp-10h]
  __int64 v25; // [esp+28h] [ebp-8h]
  _DWORD *Blocka; // [esp+34h] [ebp+4h]

  result = 0;
  if ( (int)Block <= 0 )
    return result;
  v2 = (void **)&unk_10387A88;
  while ( *v2 != Block )
  {
    ++result;
    v2 += 4;
    if ( result >= 0x52 )
      goto LABEL_47;
  }
  v3 = (char *)&unk_10387A88 + 16 * result;
  v4 = nullptr;
  v24 = *(_QWORD *)v3;
  v5 = *((_DWORD **)v3 + 1);
  v6 = nullptr;
  v25 = *((_QWORD *)v3 + 1);
  v18 = nullptr;
  v19 = nullptr;
  v20 = nullptr;
  v22 = nullptr;
  v21 = nullptr;
  if ( v5 == nullptr )
  {
    if ( (_DWORD)v25 != 0 )
    {
      v7 = ((int (*)(void))v25)();
      v4 = (void **)sub_10164DC0(v7);
    }
    else
    {
      v4 = (void **)sub_10164DC0(0);
    }
    goto LABEL_46;
  }
  v17 = (void **)sub_10163ED0();
  if ( v17 == nullptr )
  {
    sub_100F7360(16, 175, 65, (int)"crypto\\ec\\ec_curve.c", 3028);
LABEL_43:
    v13 = nullptr;
    goto LABEL_44;
  }
  v8 = v5[2];
  v9 = (char *)v5 + v5[1] + 16;
  Size = v5[1];
  v18 = sub_10152FD0(v9, v8, nullptr);
  if ( v18 == nullptr
    || (v19 = sub_10152FD0(&v9[v8], v8, nullptr)) == nullptr
    || (v10 = sub_10152FD0(&v9[2 * v8], v8, nullptr), v20 = v10, v10 == nullptr) )
  {
    sub_100F7360(16, 175, 3, (int)"crypto\\ec\\ec_curve.c", 3041);
    goto LABEL_42;
  }
  if ( (_DWORD)v25 != 0 )
  {
    v11 = ((int (*)(void))v25)();
    v12 = (void **)sub_10164DC0(v11);
    v4 = v12;
    if ( v12 == nullptr
      || (*((int (__cdecl **)(void **, void **, void **, void **, void **))*v12 + 6))(v12, v18, v19, v20, v17) == 0 )
    {
      sub_100F7360(16, 175, 16, (int)"crypto\\ec\\ec_curve.c", 3049);
LABEL_42:
      v6 = nullptr;
      goto LABEL_43;
    }
  }
  else if ( *v5 == 406 )
  {
    v4 = (void **)sub_10191C50(v18, v19, v10, v17);
    if ( v4 == nullptr )
    {
      sub_100F7360(16, 175, 16, (int)"crypto\\ec\\ec_curve.c", 3054);
      goto LABEL_42;
    }
  }
  else
  {
    v4 = (void **)sub_10191C00(v18, v19, v10, v17);
    if ( v4 == nullptr )
    {
      sub_100F7360(16, 175, 16, (int)"crypto\\ec\\ec_curve.c", 3063);
      goto LABEL_42;
    }
  }
  sub_10148AC0((int)v4, v24);
  Blocka = sub_101655F0(v4);
  if ( Blocka == nullptr )
  {
    sub_100F7360(16, 175, 16, (int)"crypto\\ec\\ec_curve.c", 3072);
    v13 = nullptr;
    v6 = nullptr;
    goto LABEL_44;
  }
  v16 = sub_10152FD0(&v9[2 * v8 + v8], v8, nullptr);
  if ( v16 == nullptr || (v14 = sub_10152FD0(&v9[4 * v8], v8, nullptr), v22 = v14, v14 == nullptr) )
  {
    sub_100F7360(16, 175, 3, (int)"crypto\\ec\\ec_curve.c", 3078);
    goto LABEL_30;
  }
  if ( sub_10165730(v4, Blocka, (int)v16, (int)v14, (int)v17) == 0 )
  {
    sub_100F7360(16, 175, 16, (int)"crypto\\ec\\ec_curve.c", 3082);
LABEL_30:
    v6 = v16;
    v13 = Blocka;
    goto LABEL_44;
  }
  v15 = sub_10152FD0(&v9[4 * v8 + v8], v8, nullptr);
  v6 = v16;
  v21 = v15;
  if ( v15 != nullptr && sub_101538B0((int)v16, v5[3]) != 0 )
  {
    v13 = Blocka;
    if ( sub_10164EF0((int)v4, (int)Blocka, (int)v21, (int)v16) != 0 )
    {
      if ( Size == 0 || sub_10164FD0((int)v4, &v9[-Size], Size) != 0 )
        goto LABEL_45;
      sub_100F7360(16, 175, 16, (int)"crypto\\ec\\ec_curve.c", 3096);
    }
    else
    {
      sub_100F7360(16, 175, 16, (int)"crypto\\ec\\ec_curve.c", 3091);
    }
  }
  else
  {
    sub_100F7360(16, 175, 3, (int)"crypto\\ec\\ec_curve.c", 3087);
    v13 = Blocka;
  }
LABEL_44:
  sub_10164C60(v4);
  v4 = nullptr;
LABEL_45:
  sub_101652F0(v13);
  sub_10163E20(v17);
  sub_10153470(v18);
  sub_10153470(v19);
  sub_10153470(v20);
  sub_10153470(v21);
  sub_10153470(v6);
  sub_10153470(v22);
LABEL_46:
  if ( v4 == nullptr )
  {
LABEL_47:
    sub_100F7360(16, 174, 129, (int)"crypto\\ec\\ec_curve.c", 3132);
    return 0;
  }
  return (unsigned int)v4;
}
