int __cdecl sub_101903F0(_DWORD *Block, int a2)
{
  int v3; // edi
  int v4; // esi
  int v5; // eax
  _DWORD *v7; // ebp
  _DWORD *v8; // eax
  int i; // esi
  _DWORD *v10; // eax
  int v11; // esi
  int *v12; // eax
  int *v13; // eax
  int *v14; // eax
  _DWORD *v15; // esi
  int v16; // eax
  _DWORD **v17; // esi
  int *v18; // eax
  int *v19; // eax
  int *v20; // eax
  int v21; // eax
  int v22; // esi
  int *v23; // eax
  int v24; // [esp+8h] [ebp-18h]
  void **v25; // [esp+Ch] [ebp-14h]
  _DWORD *v26; // [esp+10h] [ebp-10h]
  void **v27; // [esp+14h] [ebp-Ch]
  void **v28; // [esp+18h] [ebp-8h]
  int j; // [esp+1Ch] [ebp-4h]
  int v30; // [esp+1Ch] [ebp-4h]
  void **Blocka; // [esp+24h] [ebp+4h]

  v3 = 1;
  v24 = 0;
  if ( Block[7] != 0 && Block[8] != 0 && Block[4] != 0 && Block[5] != 0 && Block[6] != 0 )
  {
    if ( Block[1] == 1 )
    {
      v4 = sub_10147B80(Block[12]);
      v24 = v4;
      if ( v4 <= 0 || (v5 = sub_10153680((_DWORD *)Block[4]), v4 + 2 > sub_10157050(v5)) )
      {
        sub_100F7360(4, 160, 167, (int)"crypto\\rsa\\rsa_chk.c", 37);
        return 0;
      }
    }
    v7 = sub_10153640();
    Blocka = (void **)sub_10153640();
    v25 = (void **)sub_10153640();
    v27 = (void **)sub_10153640();
    v28 = (void **)sub_10153640();
    v8 = sub_10163ED0();
    v26 = v8;
    if ( v7 == nullptr || Blocka == nullptr || v25 == nullptr || v27 == nullptr || v28 == nullptr || v8 == nullptr )
    {
      v3 = -1;
      sub_100F7360(4, 160, 65, (int)"crypto\\rsa\\rsa_chk.c", 51);
      goto LABEL_75;
    }
    if ( sub_10153570(Block[5]) )
    {
      v3 = 0;
      sub_100F7360(4, 160, 101, (int)"crypto\\rsa\\rsa_chk.c", 57);
    }
    if ( !sub_10153550(Block[5]) )
    {
      v3 = 0;
      sub_100F7360(4, 160, 101, (int)"crypto\\rsa\\rsa_chk.c", 61);
    }
    if ( sub_101945B0(Block[7], 0, nullptr, a2) != 1 )
    {
      v3 = 0;
      sub_100F7360(4, 160, 128, (int)"crypto\\rsa\\rsa_chk.c", 67);
    }
    if ( sub_101945B0(Block[8], 0, nullptr, a2) != 1 )
    {
      v3 = 0;
      sub_100F7360(4, 160, 129, (int)"crypto\\rsa\\rsa_chk.c", 73);
    }
    for ( i = 0; i < v24; ++i )
    {
      v10 = (_DWORD *)sub_10147D40((int *)Block[12], i);
      if ( sub_101945B0(*v10, 0, nullptr, a2) != 1 )
      {
        v3 = 0;
        sub_100F7360(4, 160, 170, (int)"crypto\\rsa\\rsa_chk.c", 81);
      }
    }
    if ( sub_10187DD0(v7, Block[7], Block[8], (int)v26) == 0 )
      goto LABEL_29;
    v11 = 0;
    if ( v24 > 0 )
    {
      do
      {
        v12 = (int *)sub_10147D40((int *)Block[12], v11);
        if ( sub_10187DD0(v7, (int)v7, *v12, (int)v26) == 0 )
          goto LABEL_29;
      }
      while ( ++v11 < v24 );
    }
    if ( sub_10153220(v7, (_DWORD *)Block[4]) != 0 )
    {
      v3 = 0;
      if ( v24 != 0 )
        sub_100F7360(4, 160, 172, (int)"crypto\\rsa\\rsa_chk.c", 101);
      else
        sub_100F7360(4, 160, 127, (int)"crypto\\rsa\\rsa_chk.c", 103);
    }
    v13 = (int *)sub_10153950();
    if ( sub_10187BC0((int)v7, (_DWORD *)Block[7], v13) != 0 )
    {
      v14 = (int *)sub_10153950();
      if ( sub_10187BC0((int)Blocka, (_DWORD *)Block[8], v14) != 0 )
      {
        v15 = v26;
        if ( sub_10187DD0(v27, (int)v7, (int)Blocka, (int)v26) != 0
          && sub_101870B0((int)v28, (int)v7, (int)Blocka, v26) != 0 )
        {
          v16 = 0;
          for ( j = 0; v16 < v24; j = v16 )
          {
            v17 = (_DWORD **)sub_10147D40((int *)Block[12], v16);
            v18 = (int *)sub_10153950();
            if ( sub_10187BC0((int)v25, *v17, v18) == 0 )
              goto LABEL_29;
            v15 = v26;
            if ( sub_10187DD0(v27, (int)v27, (int)v25, (int)v26) == 0
              || sub_101870B0((int)v28, (int)v28, (int)v25, v26) == 0 )
            {
              goto LABEL_29;
            }
            v16 = j + 1;
          }
          if ( sub_10188B50(v25, nullptr, (int)v27, v28, (int)v15) != 0
            && sub_101857A0((int)v7, Block[6], Block[5], (int)v25, v15) != 0 )
          {
            if ( !sub_10153570((int)v7) )
            {
              v3 = 0;
              sub_100F7360(4, 160, 123, (int)"crypto\\rsa\\rsa_chk.c", 151);
            }
            if ( Block[9] != 0 && Block[10] != 0 && Block[11] != 0 )
            {
              v19 = (int *)sub_10153950();
              if ( sub_10187BC0((int)v7, (_DWORD *)Block[7], v19) == 0
                || sub_10188B50(nullptr, Blocka, Block[6], v7, (int)v15) == 0 )
              {
                goto LABEL_29;
              }
              if ( sub_10153220(Blocka, (_DWORD *)Block[9]) != 0 )
              {
                v3 = 0;
                sub_100F7360(4, 160, 124, (int)"crypto\\rsa\\rsa_chk.c", 166);
              }
              v20 = (int *)sub_10153950();
              if ( sub_10187BC0((int)v7, (_DWORD *)Block[8], v20) == 0
                || sub_10188B50(nullptr, Blocka, Block[6], v7, (int)v15) == 0 )
              {
                goto LABEL_29;
              }
              if ( sub_10153220(Blocka, (_DWORD *)Block[10]) != 0 )
              {
                v3 = 0;
                sub_100F7360(4, 160, 125, (int)"crypto\\rsa\\rsa_chk.c", 180);
              }
              if ( sub_10187150(v7, Block[8], Block[7], (int)v15) == 0 )
                goto LABEL_29;
              if ( sub_10153220(v7, (_DWORD *)Block[11]) != 0 )
              {
                v3 = 0;
                sub_100F7360(4, 160, 126, (int)"crypto\\rsa\\rsa_chk.c", 190);
              }
            }
            v21 = 0;
            v30 = 0;
            if ( v24 <= 0 )
              goto LABEL_75;
            while ( 1 )
            {
              v22 = sub_10147D40((int *)Block[12], v21);
              v23 = (int *)sub_10153950();
              if ( sub_10187BC0((int)v7, *(_DWORD **)v22, v23) == 0
                || sub_10188B50(nullptr, Blocka, Block[6], v7, (int)v26) == 0 )
              {
                break;
              }
              if ( sub_10153220(Blocka, *(_DWORD **)(v22 + 4)) != 0 )
              {
                v3 = 0;
                sub_100F7360(4, 160, 169, (int)"crypto\\rsa\\rsa_chk.c", 207);
              }
              if ( sub_10187150(v7, *(_DWORD *)(v22 + 12), *(_DWORD *)v22, (int)v26) == 0 )
                break;
              if ( sub_10153220(v7, *(_DWORD **)(v22 + 8)) != 0 )
              {
                v3 = 0;
                sub_100F7360(4, 160, 168, (int)"crypto\\rsa\\rsa_chk.c", 216);
              }
              v21 = v30 + 1;
              v30 = v21;
              if ( v21 >= v24 )
                goto LABEL_75;
            }
          }
        }
      }
    }
LABEL_29:
    v3 = -1;
LABEL_75:
    sub_10153470((void **)v7);
    sub_10153470(Blocka);
    sub_10153470(v25);
    sub_10153470(v27);
    sub_10153470(v28);
    sub_10163E20((void **)v26);
    return v3;
  }
  sub_100F7360(4, 160, 147, (int)"crypto\\rsa\\rsa_chk.c", 28);
  return 0;
}
