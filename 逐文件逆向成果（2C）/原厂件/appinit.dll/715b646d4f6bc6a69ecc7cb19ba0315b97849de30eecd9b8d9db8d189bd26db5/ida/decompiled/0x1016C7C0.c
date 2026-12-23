int __cdecl sub_1016C7C0(int a1, _DWORD *a2, int a3, size_t a4, void *a5, size_t *a6)
{
  void **v6; // ebp
  _DWORD *v7; // edi
  int v8; // eax
  int v9; // ebx
  _DWORD *v10; // esi
  void **v11; // eax
  int v12; // esi
  void *v13; // eax
  char *v14; // eax
  char *v15; // esi
  void *v16; // ebx
  char *v17; // ecx
  size_t i; // edx
  void *v19; // eax
  int v20; // eax
  void *Src; // [esp+10h] [ebp-44h]
  void *Block; // [esp+14h] [ebp-40h]
  char *Blocka; // [esp+14h] [ebp-40h]
  char *v25; // [esp+18h] [ebp-3Ch]
  void *v26; // [esp+1Ch] [ebp-38h]
  _DWORD *v27; // [esp+20h] [ebp-34h]
  _DWORD *v28; // [esp+24h] [ebp-30h]
  int v29; // [esp+28h] [ebp-2Ch]
  int v30; // [esp+2Ch] [ebp-28h]
  size_t Size; // [esp+30h] [ebp-24h]
  int v32; // [esp+34h] [ebp-20h]
  int v33; // [esp+38h] [ebp-1Ch]
  int v34; // [esp+3Ch] [ebp-18h]
  int v35; // [esp+40h] [ebp-14h]
  _DWORD v36[2]; // [esp+44h] [ebp-10h] BYREF
  void *v37; // [esp+4Ch] [ebp-8h]
  void *v38; // [esp+50h] [ebp-4h]

  v32 = 0;
  v6 = nullptr;
  v26 = sub_100F4DE0();
  v7 = (_DWORD *)sub_1001A940(a1);
  v33 = sub_100F6140((int)v7);
  v34 = sub_10035C10(a1);
  v27 = nullptr;
  v28 = nullptr;
  v25 = nullptr;
  v8 = sub_101425F0((int)a2);
  Size = v8;
  v38 = nullptr;
  v37 = nullptr;
  if ( v26 == nullptr || v8 <= 0 )
  {
    sub_100F7360(53, 103, 68, (int)"crypto\\sm2\\sm2_crypt.c", 141);
    goto LABEL_49;
  }
  v9 = sub_1016C260((int)v7);
  if ( v9 == 0 )
  {
    sub_100F7360(53, 103, 68, (int)"crypto\\sm2\\sm2_crypt.c", 147);
LABEL_49:
    v15 = nullptr;
    v16 = nullptr;
    goto LABEL_50;
  }
  v27 = sub_101655F0(v7);
  v10 = sub_101655F0(v7);
  v28 = v10;
  v11 = (void **)sub_10163ED0();
  v6 = v11;
  if ( v27 == nullptr || v10 == nullptr || v11 == nullptr )
  {
    sub_100F7360(53, 103, 65, (int)"crypto\\sm2\\sm2_crypt.c", 155);
    goto LABEL_49;
  }
  sub_10163F60(v11);
  v12 = sub_10163E60(v6);
  v29 = sub_10163E60(v6);
  Block = (void *)sub_10163E60(v6);
  v30 = sub_10163E60(v6);
  v35 = sub_10163E60(v6);
  if ( v35 == 0 )
  {
    sub_100F7360(53, 103, 3, (int)"crypto\\sm2\\sm2_crypt.c", 167);
    goto LABEL_49;
  }
  v25 = (char *)sub_100F4840(2 * v9);
  v13 = sub_100F4840(Size);
  Src = v13;
  if ( v25 == nullptr || v13 == nullptr )
  {
    sub_100F7360(53, 103, 65, (int)"crypto\\sm2\\sm2_crypt.c", 175);
    goto LABEL_46;
  }
  memset(a5, 0, *a6);
  if ( sub_10164410(v12, v33) == 0 )
  {
    sub_100F7360(53, 103, 68, (int)"crypto\\sm2\\sm2_crypt.c", 182);
LABEL_46:
    v16 = Src;
    v15 = nullptr;
    goto LABEL_50;
  }
  if ( sub_101655A0((int)v7, (int)v27, v12, 0, 0, (int)v6) == 0
    || sub_10165320(v7, v27, v29, v30, (int)v6) == 0
    || sub_101655A0((int)v7, (int)v28, 0, v34, v12, (int)v6) == 0
    || sub_10165320(v7, v28, (int)Block, v35, (int)v6) == 0 )
  {
    sub_100F7360(53, 103, 16, (int)"crypto\\sm2\\sm2_crypt.c", 190);
    goto LABEL_46;
  }
  if ( sub_101531B0((int)Block, v25, v9) < 0 || sub_101531B0(v35, &v25[v9], v9) < 0 )
  {
    sub_100F7360(53, 103, 68, (int)"crypto\\sm2\\sm2_crypt.c", 196);
    goto LABEL_46;
  }
  v14 = (char *)sub_100F4840(a4);
  Blocka = v14;
  if ( v14 == nullptr )
  {
    sub_100F7360(53, 103, 65, (int)"crypto\\sm2\\sm2_crypt.c", 202);
    v15 = nullptr;
    v16 = Src;
    goto LABEL_50;
  }
  if ( sub_1016B650(v14, a4, (int)v25, 2 * v9, 0, 0, a2) == nullptr )
  {
    sub_100F7360(53, 103, 6, (int)"crypto\\sm2\\sm2_crypt.c", 209);
    v15 = Blocka;
    v16 = Src;
    goto LABEL_50;
  }
  if ( a4 != 0 )
  {
    v17 = Blocka;
    for ( i = a4; i != 0; --i )
    {
      *v17 ^= v17[a3 - (_DWORD)Blocka];
      ++v17;
    }
  }
  if ( sub_100F4A70(v26, (int)a2) == 0 || sub_100F4C40((int)v26) == 0 || sub_100F4C40((int)v26) == 0 )
  {
    v16 = Src;
LABEL_42:
    sub_100F7360(53, 103, 6, (int)"crypto\\sm2\\sm2_crypt.c", 221);
    v15 = Blocka;
    goto LABEL_50;
  }
  v16 = Src;
  if ( sub_100F4C40((int)v26) == 0 || sub_100F4930(v26, (int)Src, 0) == 0 )
    goto LABEL_42;
  v36[0] = v29;
  v36[1] = v30;
  v37 = (void *)sub_10157290();
  v19 = (void *)sub_10157290();
  v38 = v19;
  if ( v37 != nullptr && v19 != nullptr )
  {
    v15 = Blocka;
    if ( sub_1017D290((int)v37, Src, Size) != 0 && sub_1017D290((int)v38, Blocka, a4) != 0 )
    {
      v20 = sub_1015A150((char)v36, (int)&a5, (int)&unk_103893E0);
      if ( v20 >= 0 )
      {
        v32 = 1;
        *a6 = v20;
      }
      else
      {
        sub_100F7360(53, 103, 68, (int)"crypto\\sm2\\sm2_crypt.c", 243);
      }
    }
    else
    {
      sub_100F7360(53, 103, 68, (int)"crypto\\sm2\\sm2_crypt.c", 236);
    }
  }
  else
  {
    sub_100F7360(53, 103, 65, (int)"crypto\\sm2\\sm2_crypt.c", 231);
    v15 = Blocka;
  }
LABEL_50:
  sub_10157180(v38);
  sub_10157180(v37);
  sub_100F4610(v15);
  sub_100F4610(v25);
  sub_100F4610(v16);
  sub_100F4DC0(v26);
  sub_10163E20(v6);
  sub_101652F0(v27);
  sub_101652F0(v28);
  return v32;
}
