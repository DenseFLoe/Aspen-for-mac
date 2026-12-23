int __cdecl sub_10156230(int a1, _BYTE *a2, void *a3, int a4, int a5)
{
  int v5; // edi
  int v6; // esi
  void *v7; // ebp
  int v8; // eax
  void *v9; // ebx
  void *v10; // eax
  _DWORD *v11; // eax
  _DWORD *v12; // eax
  void **v13; // esi
  int v14; // eax
  _DWORD *v15; // esi
  int v16; // eax
  int v18; // [esp-4h] [ebp-28h]
  void **v19; // [esp-4h] [ebp-28h]
  void **v20; // [esp+10h] [ebp-14h]
  _DWORD *v21; // [esp+14h] [ebp-10h]
  _DWORD *v22; // [esp+18h] [ebp-Ch]
  int v23; // [esp+1Ch] [ebp-8h]
  void *Block; // [esp+20h] [ebp-4h] BYREF

  v5 = 0;
  v6 = -1;
  v7 = nullptr;
  Block = nullptr;
  v23 = 0;
  v22 = nullptr;
  v8 = sub_10163ED0();
  v9 = (void *)v8;
  if ( v8 != 0 )
  {
    sub_10163F60(v8);
    v20 = (void **)sub_10163E60(v9);
    v21 = (_DWORD *)sub_10163E60(v9);
    v5 = (sub_10153680(*(_DWORD **)(a4 + 16)) + 7) / 8;
    v10 = sub_100F45E0(v5);
    v7 = v10;
    if ( v21 == nullptr || v10 == nullptr )
    {
      v18 = 388;
      goto LABEL_43;
    }
    if ( a1 > v5 )
    {
      sub_100F7360(4, 101, 108, (int)"crypto\\rsa\\rsa_ossl.c", 398);
      goto LABEL_44;
    }
    if ( sub_10152FD0(a2, a1, v20) == nullptr )
      goto LABEL_44;
    if ( sub_10153910(v20, *(int **)(a4 + 16)) >= 0 )
    {
      sub_100F7360(4, 101, 132, (int)"crypto\\rsa\\rsa_ossl.c", 408);
      goto LABEL_44;
    }
    if ( *(char *)(a4 + 64) >= 0 )
    {
      v11 = (_DWORD *)sub_10156E80(a4, &Block, v9);
      v22 = v11;
      if ( v11 == nullptr )
      {
        sub_100F7360(4, 101, 68, (int)"crypto\\rsa\\rsa_ossl.c", 415);
        goto LABEL_44;
      }
      if ( Block == nullptr )
      {
        v23 = sub_10163E60(v9);
        if ( v23 == 0 )
        {
          v18 = 422;
LABEL_43:
          sub_100F7360(4, 101, 65, (int)"crypto\\rsa\\rsa_ossl.c", v18);
          goto LABEL_44;
        }
        v11 = v22;
      }
      if ( sub_10156E30(v11, v20, v23, v9) == 0 )
        goto LABEL_44;
    }
    if ( (*(_BYTE *)(a4 + 64) & 0x20) != 0
      || *(_DWORD *)(a4 + 4) == 1
      || *(_DWORD *)(a4 + 28) != 0
      && *(_DWORD *)(a4 + 32) != 0
      && *(_DWORD *)(a4 + 36) != 0
      && *(_DWORD *)(a4 + 40) != 0
      && *(_DWORD *)(a4 + 44) != 0 )
    {
      v15 = v21;
      if ( (*(int (__cdecl **)(_DWORD *, void **, int, void *))(*(_DWORD *)(a4 + 8) + 20))(v21, v20, a4, v9) == 0 )
        goto LABEL_44;
    }
    else
    {
      v12 = sub_10153640();
      Block = v12;
      if ( v12 == nullptr )
      {
        v18 = 440;
        goto LABEL_43;
      }
      sub_10153960(v12, *(_DWORD **)(a4 + 24), 4);
      if ( (*(_BYTE *)(a4 + 64) & 2) != 0
        && sub_101819E0(a4 + 68, *(LPCRITICAL_SECTION *)(a4 + 92), *(_DWORD *)(a4 + 16), (int)v9) == 0 )
      {
        v19 = (void **)Block;
LABEL_29:
        sub_10153470(v19);
        goto LABEL_44;
      }
      v13 = (void **)Block;
      v14 = (*(int (__cdecl **)(_DWORD *, void **, void *, _DWORD, void *, _DWORD))(*(_DWORD *)(a4 + 8) + 24))(
              v21,
              v20,
              Block,
              *(_DWORD *)(a4 + 16),
              v9,
              *(_DWORD *)(a4 + 68));
      v19 = v13;
      if ( v14 == 0 )
        goto LABEL_29;
      sub_10153470(v13);
      v15 = v21;
    }
    if ( v22 == nullptr || sub_10155700(v15, v23, v22, (int)v9) != 0 )
    {
      v16 = sub_101531B0((int)v15, v7, v5);
      switch ( a5 )
      {
        case 1:
          v6 = sub_10189420((int)a3, v5, (int)v7, v16, v5);
          break;
        case 2:
          v6 = sub_10189740((int)a3, v5, (int)v7, v16, v5);
          break;
        case 3:
          v6 = v16;
          memmove(a3, v7, v16);
          break;
        case 4:
          v6 = sub_1017ED10(a3, v5, v7, v16, v5, 0, 0);
          break;
        default:
          sub_100F7360(4, 101, 118, (int)"crypto\\rsa\\rsa_ossl.c", 480);
          goto LABEL_44;
      }
      sub_100F7360(4, 101, 114, (int)"crypto\\rsa\\rsa_ossl.c", 483);
      sub_100F7770(v6 >= 0);
      goto LABEL_45;
    }
LABEL_44:
    v6 = -1;
LABEL_45:
    sub_10163DE0(v9);
  }
  sub_10163E20(v9);
  sub_100F46D0(v7, v5);
  return v6;
}
