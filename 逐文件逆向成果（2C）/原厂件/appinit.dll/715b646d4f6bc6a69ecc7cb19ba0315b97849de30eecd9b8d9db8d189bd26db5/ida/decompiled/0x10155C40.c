int __cdecl sub_10155C40(size_t a1, void *Src, void *a3, int a4, int a5)
{
  int v5; // ebx
  int v6; // eax
  void *v7; // edi
  void **v8; // ebp
  void **v9; // ebx
  _BYTE *v10; // eax
  int v11; // eax
  _DWORD *v12; // eax
  void **v13; // eax
  void **v14; // ebp
  int v16; // [esp-Ch] [ebp-2Ch]
  int Size; // [esp+8h] [ebp-18h]
  _DWORD *v18; // [esp+Ch] [ebp-14h]
  int v19; // [esp+10h] [ebp-10h]
  _BYTE *Block; // [esp+14h] [ebp-Ch]
  int v21; // [esp+18h] [ebp-8h] BYREF
  void **v22; // [esp+1Ch] [ebp-4h]

  Size = 0;
  v5 = -1;
  Block = nullptr;
  v21 = 0;
  v19 = 0;
  v18 = nullptr;
  v6 = sub_10163ED0();
  v7 = (void *)v6;
  if ( v6 != 0 )
  {
    sub_10163F60(v6);
    v8 = (void **)sub_10163E60(v7);
    v22 = v8;
    v9 = (void **)sub_10163E60(v7);
    Size = (sub_10153680(*(_DWORD **)(a4 + 16)) + 7) / 8;
    v10 = sub_100F45E0(Size);
    Block = v10;
    if ( v9 == nullptr || v10 == nullptr )
    {
      v16 = 258;
      goto LABEL_46;
    }
    switch ( a5 )
    {
      case 1:
        v11 = sub_101891F0((int)v10, Size, Src, a1);
        break;
      case 3:
        v11 = sub_10189A10(v10, Size, Src, a1);
        break;
      case 5:
        v11 = sub_1017F180((int)v10, Size, Src, a1);
        break;
      default:
        sub_100F7360(4, 102, 118, (int)"crypto\\rsa\\rsa_ossl.c", 274);
LABEL_47:
        v5 = -1;
        goto LABEL_48;
    }
    if ( v11 <= 0 || sub_10152FD0(Block, Size, v8) == nullptr )
      goto LABEL_47;
    if ( sub_10153910(v8, *(int **)(a4 + 16)) >= 0 )
    {
      sub_100F7360(4, 102, 132, (int)"crypto\\rsa\\rsa_ossl.c", 286);
      goto LABEL_47;
    }
    if ( (*(_BYTE *)(a4 + 64) & 2) != 0
      && sub_101819E0(a4 + 68, *(LPCRITICAL_SECTION *)(a4 + 92), *(_DWORD *)(a4 + 16), (int)v7) == 0 )
    {
      goto LABEL_47;
    }
    if ( *(char *)(a4 + 64) >= 0 )
    {
      v12 = (_DWORD *)sub_10156E80(a4, &v21, v7);
      v18 = v12;
      if ( v12 == nullptr )
      {
        sub_100F7360(4, 102, 68, (int)"crypto\\rsa\\rsa_ossl.c", 298);
        goto LABEL_47;
      }
      if ( v21 == 0 )
      {
        v19 = sub_10163E60(v7);
        if ( v19 == 0 )
        {
          v16 = 305;
LABEL_46:
          sub_100F7360(4, 102, 65, (int)"crypto\\rsa\\rsa_ossl.c", v16);
          goto LABEL_47;
        }
        v12 = v18;
      }
      if ( sub_10156E30(v12, v8, v19, v7) == 0 )
        goto LABEL_47;
    }
    if ( (*(_BYTE *)(a4 + 64) & 0x20) != 0
      || *(_DWORD *)(a4 + 4) == 1
      || *(_DWORD *)(a4 + 28) != 0
      && *(_DWORD *)(a4 + 32) != 0
      && *(_DWORD *)(a4 + 36) != 0
      && *(_DWORD *)(a4 + 40) != 0
      && *(_DWORD *)(a4 + 44) != 0 )
    {
      if ( (*(int (__cdecl **)(void **, void **, int, void *))(*(_DWORD *)(a4 + 8) + 20))(v9, v8, a4, v7) == 0 )
        goto LABEL_47;
    }
    else
    {
      v13 = (void **)sub_10153640();
      v14 = v13;
      if ( v13 == nullptr )
      {
        v16 = 322;
        goto LABEL_46;
      }
      sub_10153960(v13, *(_DWORD **)(a4 + 24), 4);
      if ( (*(int (__cdecl **)(void **, void **, void **, _DWORD, void *, _DWORD))(*(_DWORD *)(a4 + 8) + 24))(
             v9,
             v22,
             v14,
             *(_DWORD *)(a4 + 16),
             v7,
             *(_DWORD *)(a4 + 68)) == 0 )
      {
        sub_10153470(v14);
        goto LABEL_47;
      }
      sub_10153470(v14);
      v8 = v22;
    }
    if ( v18 != nullptr && sub_10155700(v9, v19, v18, (int)v7) == 0 )
      goto LABEL_47;
    if ( a5 == 5 )
    {
      if ( sub_10187BC0(v8, *(_DWORD *)(a4 + 16), v9) == 0 )
        goto LABEL_47;
      if ( sub_10153220(v9, v8) > 0 )
        v9 = v8;
    }
    v5 = sub_101531B0((int)v9, a3, Size);
LABEL_48:
    sub_10163DE0(v7);
  }
  sub_10163E20(v7);
  sub_100F46D0(Block, Size);
  return v5;
}
