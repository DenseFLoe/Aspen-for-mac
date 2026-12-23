int __cdecl sub_1016C350(int a1, _DWORD *a2, char a3, int a4, char *a5, size_t *a6)
{
  _DWORD *v6; // edi
  char v7; // bp
  int v8; // eax
  void *v9; // esi
  int v10; // eax
  void *v11; // edi
  _DWORD *v13; // ecx
  size_t *v14; // eax
  size_t v15; // ebx
  size_t v16; // ebp
  void **v17; // eax
  _BYTE *v18; // eax
  _DWORD *v19; // ecx
  int v20; // eax
  size_t v21; // ebx
  char *v22; // ecx
  char *v23; // esi
  size_t i; // edx
  char v25; // al
  void *v26; // eax
  int v27; // [esp-4h] [ebp-44h]
  int *v28; // [esp+10h] [ebp-30h]
  _BYTE *v29; // [esp+14h] [ebp-2Ch]
  char *v30; // [esp+18h] [ebp-28h]
  void **v31; // [esp+1Ch] [ebp-24h]
  char *Block; // [esp+20h] [ebp-20h]
  _DWORD *v33; // [esp+24h] [ebp-1Ch]
  size_t Size; // [esp+28h] [ebp-18h]
  int v35; // [esp+2Ch] [ebp-14h]
  int v36; // [esp+30h] [ebp-10h]
  int v37; // [esp+34h] [ebp-Ch]
  int v38; // [esp+38h] [ebp-8h]
  int v39; // [esp+3Ch] [ebp-4h]

  v38 = 0;
  v31 = nullptr;
  v6 = (_DWORD *)sub_1001A940(a1);
  v7 = 0;
  v33 = nullptr;
  v30 = nullptr;
  v35 = sub_1016C260((int)v6);
  v8 = sub_101425F0((int)a2);
  v9 = nullptr;
  Size = v8;
  Block = nullptr;
  if ( v35 == 0 || v8 <= 0 )
    goto LABEL_5;
  memset(a5, 255, *a6);
  v10 = sub_10158680(nullptr, (int)&a3, a4, (int)&unk_103893E0);
  v7 = v10;
  v28 = (int *)v10;
  if ( v10 == 0 )
  {
    sub_100F7360(53, 102, 100, (int)"crypto\\sm2\\sm2_crypt.c", 294);
LABEL_5:
    v11 = nullptr;
    goto LABEL_6;
  }
  v13 = *(_DWORD **)(v10 + 8);
  if ( *v13 != Size )
  {
    sub_100F7360(53, 102, 104, (int)"crypto\\sm2\\sm2_crypt.c", 299);
    goto LABEL_5;
  }
  v14 = *(size_t **)(v10 + 12);
  v15 = v14[2];
  v16 = *v14;
  v39 = v13[2];
  v17 = (void **)sub_10163ED0();
  v31 = v17;
  if ( v17 == nullptr )
  {
    sub_100F7360(53, 102, 65, (int)"crypto\\sm2\\sm2_crypt.c", 309);
    v7 = (char)v28;
    goto LABEL_5;
  }
  sub_10163F60(v17);
  v36 = sub_10163E60(v31);
  v37 = sub_10163E60(v31);
  if ( v37 == 0 )
  {
    sub_100F7360(53, 102, 3, (int)"crypto\\sm2\\sm2_crypt.c", 318);
    v7 = (char)v28;
    goto LABEL_5;
  }
  Block = (char *)sub_100F4840(v16);
  v30 = (char *)sub_100F4840(2 * v35);
  v18 = sub_100F4840(Size);
  v29 = v18;
  if ( Block == nullptr || v30 == nullptr || v18 == nullptr )
  {
    v27 = 327;
    goto LABEL_19;
  }
  v19 = sub_101655F0(v6);
  v33 = v19;
  if ( v19 == nullptr )
  {
    v27 = 333;
LABEL_19:
    sub_100F7360(53, 102, 65, (int)"crypto\\sm2\\sm2_crypt.c", v27);
LABEL_20:
    v7 = (char)v28;
    v11 = v29;
    goto LABEL_6;
  }
  if ( sub_10165730(v6, v19, *v28, v28[1], (int)v31) == 0
    || (v20 = sub_100F6150(a1), sub_101655A0((int)v6, (int)v33, 0, (int)v33, v20, (int)v31) == 0)
    || sub_10165320(v6, v33, v36, v37, (int)v31) == 0 )
  {
    sub_100F7360(53, 102, 16, (int)"crypto\\sm2\\sm2_crypt.c", 342);
    goto LABEL_20;
  }
  if ( sub_101531B0(v36, v30, v35) < 0
    || sub_101531B0(v37, &v30[v35], v35) < 0
    || sub_1016B650(Block, v16, (int)v30, 2 * v35, 0, 0, a2) == nullptr )
  {
    sub_100F7360(53, 102, 68, (int)"crypto\\sm2\\sm2_crypt.c", 350);
    goto LABEL_20;
  }
  if ( v16 != 0 )
  {
    v21 = v15 - (_DWORD)Block;
    v22 = Block;
    v23 = (char *)(a5 - Block);
    for ( i = v16; i != 0; --i )
    {
      v25 = *v22 ^ v22[v21];
      (++v22)[(_DWORD)v23 - 1] = v25;
    }
  }
  v26 = sub_100F4DE0();
  v9 = v26;
  if ( v26 == nullptr )
  {
    v27 = 359;
    goto LABEL_19;
  }
  if ( sub_100F4A70(v26, (int)a2) == 0 || sub_100F4C40((int)v9) == 0 || sub_100F4C40((int)v9) == 0 )
  {
    v11 = v29;
LABEL_41:
    sub_100F7360(53, 102, 6, (int)"crypto\\sm2\\sm2_crypt.c", 368);
    v7 = (char)v28;
    goto LABEL_6;
  }
  v11 = v29;
  if ( sub_100F4C40((int)v9) == 0 || sub_100F4930(v9, (int)v29, 0) == 0 )
    goto LABEL_41;
  if ( sub_10141BB0(v29, v39, Size) == 0 )
  {
    v38 = 1;
    *a6 = v16;
    v7 = (char)v28;
    goto LABEL_7;
  }
  sub_100F7360(53, 102, 102, (int)"crypto\\sm2\\sm2_crypt.c", 373);
  v7 = (char)v28;
LABEL_6:
  memset(a5, 0, *a6);
LABEL_7:
  sub_100F4610(Block);
  sub_100F4610(v30);
  sub_100F4610(v11);
  sub_101652F0(v33);
  sub_10163E20(v31);
  sub_101582E0(v7, (int)&unk_103893E0);
  sub_100F4DC0(v9);
  return v38;
}
