int __cdecl sub_10166C10(_BYTE *a1, int a2, int a3, void *Block)
{
  int v5; // edi
  int v6; // eax
  void **v7; // ebp
  void **v8; // eax
  void **v9; // ebx
  int v10; // eax
  int v11; // eax
  int (__cdecl *v13)(void *, void *, int, void **, int, _DWORD *, int, void **, int); // ecx
  int v14; // eax
  int v15; // [esp-24h] [ebp-3Ch]
  int v16; // [esp-1Ch] [ebp-34h]
  int v17; // [esp-14h] [ebp-2Ch]
  int *v18; // [esp+8h] [ebp-10h] BYREF
  void *v19; // [esp+Ch] [ebp-Ch]
  _DWORD *v20; // [esp+10h] [ebp-8h] BYREF
  int v21; // [esp+14h] [ebp-4h]
  _DWORD *Blocka; // [esp+28h] [ebp+10h]

  v5 = -1;
  if ( *((_DWORD *)Block + 2) == 0 || *((_DWORD *)Block + 3) == 0 || *((_DWORD *)Block + 4) == 0 )
  {
    sub_100F7360(10, 113, 101, (int)"crypto\\dsa\\dsa_ossl.c", 294);
    return -1;
  }
  v6 = sub_10153680(*((_DWORD **)Block + 3));
  v21 = v6;
  if ( v6 == 160 || v6 == 224 || v6 == 256 )
  {
    if ( sub_10153680(*((_DWORD **)Block + 2)) > 10000 )
    {
      sub_100F7360(10, 113, 103, (int)"crypto\\dsa\\dsa_ossl.c", 306);
      return -1;
    }
    v7 = (void **)sub_10153640();
    Blocka = sub_10153640();
    v19 = sub_10153640();
    v8 = (void **)sub_10163ED0();
    v9 = v8;
    if ( v7 == nullptr || Blocka == nullptr || v19 == nullptr || v8 == nullptr )
      goto LABEL_28;
    sub_101697D0(a3, &v18, &v20);
    if ( sub_101535C0((int)v18)
      || sub_10153540((int)v18)
      || sub_10153910(v18, *((int **)Block + 3)) >= 0
      || sub_101535C0((int)v20)
      || sub_10153540((int)v20)
      || sub_10153910(v20, *((int **)Block + 3)) >= 0 )
    {
      v5 = 0;
      goto LABEL_29;
    }
    if ( sub_10187150(Blocka, v20, *((_DWORD *)Block + 3), v9) == 0 )
      goto LABEL_28;
    v10 = a2;
    if ( a2 > v21 >> 3 )
      v10 = v21 >> 3;
    if ( sub_10152FD0(a1, v10, v7) == nullptr
      || sub_101857A0(v7, v7, Blocka, *((_DWORD *)Block + 3), v9) == 0
      || sub_101857A0(Blocka, v18, Blocka, *((_DWORD *)Block + 3), v9) == 0 )
    {
      goto LABEL_28;
    }
    if ( (*((_BYTE *)Block + 28) & 1) != 0 )
    {
      v11 = sub_101819E0((int)Block + 32, *((LPCRITICAL_SECTION *)Block + 13), *((_DWORD *)Block + 2), (int)v9);
      if ( v11 == 0 )
        goto LABEL_28;
    }
    else
    {
      v11 = 0;
    }
    v13 = *(int (__cdecl **)(void *, void *, int, void **, int, _DWORD *, int, void **, int))(*((_DWORD *)Block + 11)
                                                                                            + 16);
    v17 = *((_DWORD *)Block + 2);
    v16 = *((_DWORD *)Block + 5);
    v15 = *((_DWORD *)Block + 4);
    if ( v13 != nullptr )
      v14 = v13(Block, v19, v15, v7, v16, Blocka, v17, v9, v11);
    else
      v14 = sub_10193B50(v19, v15, v7, v16, Blocka, v17, v9, v11);
    if ( v14 != 0 && sub_10188B50(0, v7, v19, *((_DWORD *)Block + 3), v9) != 0 )
    {
      v5 = sub_10153910(v7, v18) == 0;
      goto LABEL_29;
    }
LABEL_28:
    sub_100F7360(10, 113, 3, (int)"crypto\\dsa\\dsa_ossl.c", 382);
LABEL_29:
    sub_10163E20(v9);
    sub_10153470(v7);
    sub_10153470((void **)Blocka);
    sub_10153470((void **)v19);
    return v5;
  }
  sub_100F7360(10, 113, 102, (int)"crypto\\dsa\\dsa_ossl.c", 301);
  return -1;
}
