int __cdecl sub_10089DF8(int a1, int a2, int a3, _DWORD *a4, int a5)
{
  int v5; // ebx
  int v6; // ebp
  int v7; // edi
  int v8; // edi
  int v10; // eax
  char *v11; // edi
  int v12; // ebp
  int v13; // [esp+10h] [ebp-2438h]
  int v14; // [esp+14h] [ebp-2434h]
  int v15; // [esp+18h] [ebp-2430h] BYREF
  int v16; // [esp+1Ch] [ebp-242Ch]
  void *Block; // [esp+20h] [ebp-2428h] BYREF
  int v18; // [esp+24h] [ebp-2424h]
  int v19; // [esp+28h] [ebp-2420h] BYREF
  int v20; // [esp+2Ch] [ebp-241Ch] BYREF
  char v21[24]; // [esp+30h] [ebp-2418h] BYREF
  char Str1[64]; // [esp+48h] [ebp-2400h] BYREF
  char Source[80]; // [esp+88h] [ebp-23C0h] BYREF
  char v24[4504]; // [esp+D8h] [ebp-2370h] BYREF
  char Destination[4568]; // [esp+1270h] [ebp-11D8h] BYREF

  v5 = 0;
  v6 = 0;
  Block = nullptr;
  v13 = 0;
  v18 = 0;
  v19 = 0;
  v16 = 0;
  v15 = 0;
  v14 = 0;
  v20 = 0;
  memset(Source, 0, 77);
  memset(v21, 0, 21);
  memset(Str1, 0, 61);
  memset(v24, 0, 4501);
  memset(Destination, 0, 0x11D6u);
  if ( sub_100891B8(a1, a2, (int)a4, a5, Destination, 0x11D6u) != 0 )
    return 0;
  while ( 1 )
  {
    v7 = sub_1008934A(a1, Destination, &v15, (int)Source, v21, Str1, v24);
    if ( v7 != 0 )
    {
LABEL_37:
      sub_1003063B(a1, (int)off_104092F0, v7, 2);
      return v7;
    }
    if ( v15 == 1 )
      goto LABEL_29;
    if ( v15 != 2 )
      break;
    if ( v13 == 1 )
    {
      v7 = sub_10088D90(a1, v5, v14);
      if ( v7 != 0 )
        goto LABEL_37;
      v7 = sub_10088E19(a1, (int)a4, (char *)v5);
      if ( v7 != 0 )
        goto LABEL_37;
    }
    if ( !sub_10089D2B(Source) )
    {
      v6 = 0;
      goto LABEL_13;
    }
    if ( v18 <= 0 )
    {
      v6 = 1;
      ++v18;
LABEL_13:
      v16 = v6;
      v7 = sub_10089D41(a1, Source, v21, (char **)&v19);
      if ( v7 != 0 )
        goto LABEL_37;
      v5 = v19;
      v8 = 1;
      v14 = 0;
      v13 = 1;
      goto LABEL_30;
    }
    v8 = 0;
    v6 = 0;
    v13 = 0;
    v16 = 0;
LABEL_30:
    if ( sub_100891B8(a1, a2, (int)a4, a5, Destination, 0x11D6u) != 0 )
    {
      if ( v8 != 0 )
      {
        sub_10088D90(a1, v5, v14);
        sub_10088E19(a1, (int)a4, (char *)v5);
      }
      return 0;
    }
  }
  v8 = v13;
  if ( v15 != 3 || v13 == 0 )
    goto LABEL_30;
  if ( v6 == 1 )
  {
    if ( strcmp(Str1, "FILENAME") != 0 && strcmp(Str1, "NUMSECTION") != 0 )
    {
      sub_1003063B(a1, (int)off_104092F0, 8, 2);
      return 8;
    }
    goto LABEL_30;
  }
  if ( strcmp(Str1, "CSUM") == 0 )
  {
    *(_DWORD *)(v5 + 112) = unknown_libname_126(v24);
    sub_10089074(a1, dword_1054E3E8[9 * *a4], v5);
    v10 = *(_DWORD *)(v5 + 112);
    if ( v10 != 0 && v10 != *(_DWORD *)(v5 + 108) )
      *(_DWORD *)(v5 + 104) = 1;
    goto LABEL_30;
  }
  v7 = sub_1008913C(a1, Str1, v24, (char **)&Block);
  if ( v7 != 0 )
    goto LABEL_37;
  v11 = (char *)Block;
  v12 = sub_1008979D(a1, v5, (int)Block);
  if ( v12 == 0 )
  {
    v7 = sub_10088DBB(a1, v11, dword_1054E3E8[9 * *a4], &v20);
    if ( v7 != 0 )
      goto LABEL_37;
    v6 = v16;
    v14 += v20;
LABEL_29:
    v8 = v13;
    goto LABEL_30;
  }
  if ( v11 != nullptr )
    free(v11);
  sub_1003063B(a1, (int)off_104092F0, v12, 2);
  return v12;
}
