int __cdecl sub_10155F50(int a1, _BYTE *a2, void *a3, int a4, int a5)
{
  int v6; // ebx
  void *v7; // ebp
  int v9; // eax
  void *v10; // edi
  void *v11; // eax
  int v12; // eax
  int v13; // esi
  void *v14; // [esp+Ch] [ebp-Ch]
  int v15; // [esp+10h] [ebp-8h]
  void **v16; // [esp+14h] [ebp-4h]
  int v17; // [esp+28h] [ebp+10h]

  v6 = 0;
  v15 = -1;
  v7 = nullptr;
  if ( sub_10153680(*(_DWORD **)(a4 + 16)) > 0x4000 )
  {
    sub_100F7360(4, 103, 105, (int)"crypto\\rsa\\rsa_ossl.c", 504);
    return -1;
  }
  if ( sub_10153910(*(_DWORD **)(a4 + 16), *(int **)(a4 + 20)) <= 0 )
  {
    sub_100F7360(4, 103, 101, (int)"crypto\\rsa\\rsa_ossl.c", 509);
    return -1;
  }
  if ( sub_10153680(*(_DWORD **)(a4 + 16)) > 3072 && sub_10153680(*(_DWORD **)(a4 + 20)) > 64 )
  {
    sub_100F7360(4, 103, 101, (int)"crypto\\rsa\\rsa_ossl.c", 516);
    return -1;
  }
  v9 = sub_10163ED0();
  v10 = (void *)v9;
  v14 = (void *)v9;
  if ( v9 != 0 )
  {
    sub_10163F60(v9);
    v16 = (void **)sub_10163E60(v10);
    v17 = sub_10163E60(v10);
    v6 = (sub_10153680(*(_DWORD **)(a4 + 16)) + 7) / 8;
    v11 = sub_100F45E0(v6);
    v7 = v11;
    if ( v17 == 0 || v11 == nullptr )
    {
      sub_100F7360(4, 103, 65, (int)"crypto\\rsa\\rsa_ossl.c", 529);
      goto LABEL_28;
    }
    if ( a1 > v6 )
    {
      sub_100F7360(4, 103, 108, (int)"crypto\\rsa\\rsa_ossl.c", 538);
LABEL_28:
      sub_10163DE0(v10);
      goto LABEL_29;
    }
    if ( sub_10152FD0(a2, a1, v16) == nullptr )
      goto LABEL_28;
    if ( sub_10153910(v16, *(int **)(a4 + 16)) >= 0 )
    {
      sub_100F7360(4, 103, 132, (int)"crypto\\rsa\\rsa_ossl.c", 547);
      goto LABEL_28;
    }
    if ( (*(_BYTE *)(a4 + 64) & 2) != 0
      && sub_101819E0(a4 + 68, *(LPCRITICAL_SECTION *)(a4 + 92), *(_DWORD *)(a4 + 16), (int)v10) == 0
      || (*(int (__cdecl **)(int, void **, _DWORD, _DWORD, void *, _DWORD))(*(_DWORD *)(a4 + 8) + 24))(
           v17,
           v16,
           *(_DWORD *)(a4 + 20),
           *(_DWORD *)(a4 + 16),
           v10,
           *(_DWORD *)(a4 + 68)) == 0 )
    {
      goto LABEL_28;
    }
    if ( a5 != 5 || (*(_BYTE *)sub_100F5B70(v17) & 0xF) == 0xC || sub_10187BC0(v17, *(_DWORD *)(a4 + 16), v17) != 0 )
    {
      v12 = sub_101531B0(v17, v7, v6);
      switch ( a5 )
      {
        case 1:
          v13 = sub_10189300(a3, v6, (int)v7, v12, v6);
          v15 = v13;
          break;
        case 3:
          v13 = v12;
          v15 = v12;
          memmove(a3, v7, v12);
          break;
        case 5:
          v13 = sub_1017F200(a3, v6, (int)v7, v12, v6);
          v15 = v13;
          break;
        default:
          sub_100F7360(4, 103, 118, (int)"crypto\\rsa\\rsa_ossl.c", 577);
          goto LABEL_27;
      }
      if ( v13 < 0 )
        sub_100F7360(4, 103, 114, (int)"crypto\\rsa\\rsa_ossl.c", 581);
    }
LABEL_27:
    v10 = v14;
    goto LABEL_28;
  }
LABEL_29:
  sub_10163E20(v10);
  sub_100F46D0(v7, v6);
  return v15;
}
