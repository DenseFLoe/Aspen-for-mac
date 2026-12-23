int __cdecl sub_101559E0(size_t Size, void *Src, void *a3, int a4, int a5)
{
  int v6; // edi
  _BYTE *v7; // ebx
  int v9; // eax
  void *v10; // ebp
  _BYTE *v11; // eax
  int v12; // eax
  int v13; // [esp+Ch] [ebp-8h]
  int v14; // [esp+10h] [ebp-4h]
  void **v15; // [esp+24h] [ebp+10h]

  v6 = 0;
  v14 = -1;
  v7 = nullptr;
  if ( sub_10153680(*(_DWORD **)(a4 + 16)) > 0x4000 )
  {
    sub_100F7360(4, 104, 105, (int)"crypto\\rsa\\rsa_ossl.c", 77);
    return -1;
  }
  if ( sub_10153910(*(_DWORD **)(a4 + 16), *(int **)(a4 + 20)) <= 0 )
  {
    sub_100F7360(4, 104, 101, (int)"crypto\\rsa\\rsa_ossl.c", 82);
    return -1;
  }
  if ( sub_10153680(*(_DWORD **)(a4 + 16)) > 3072 && sub_10153680(*(_DWORD **)(a4 + 20)) > 64 )
  {
    sub_100F7360(4, 104, 101, (int)"crypto\\rsa\\rsa_ossl.c", 89);
    return -1;
  }
  v9 = sub_10163ED0();
  v10 = (void *)v9;
  if ( v9 != 0 )
  {
    sub_10163F60(v9);
    v15 = (void **)sub_10163E60(v10);
    v13 = sub_10163E60(v10);
    v6 = (sub_10153680(*(_DWORD **)(a4 + 16)) + 7) / 8;
    v11 = sub_100F45E0(v6);
    v7 = v11;
    if ( v13 != 0 && v11 != nullptr )
    {
      switch ( a5 )
      {
        case 1:
          v12 = sub_10189260((int)v11, v6, Src, Size);
          goto LABEL_17;
        case 2:
          v12 = sub_10189690((int)v11, v6, Src, Size);
          goto LABEL_17;
        case 3:
          v12 = sub_10189A10(v11, v6, Src, Size);
          goto LABEL_17;
        case 4:
          v12 = sub_1017EB00(v11, v6, Src, Size, 0, 0);
LABEL_17:
          if ( v12 > 0 && sub_10152FD0(v7, v6, v15) != nullptr )
          {
            if ( sub_10153910(v15, *(int **)(a4 + 16)) < 0 )
            {
              if ( ((*(_BYTE *)(a4 + 64) & 2) == 0
                 || sub_101819E0(a4 + 68, *(LPCRITICAL_SECTION *)(a4 + 92), *(_DWORD *)(a4 + 16), (int)v10) != 0)
                && (*(int (__cdecl **)(int, void **, _DWORD, _DWORD, void *, _DWORD))(*(_DWORD *)(a4 + 8) + 24))(
                     v13,
                     v15,
                     *(_DWORD *)(a4 + 20),
                     *(_DWORD *)(a4 + 16),
                     v10,
                     *(_DWORD *)(a4 + 68)) != 0 )
              {
                v14 = sub_101531B0(v13, a3, v6);
              }
            }
            else
            {
              sub_100F7360(4, 104, 132, (int)"crypto\\rsa\\rsa_ossl.c", 132);
            }
          }
          break;
        default:
          sub_100F7360(4, 104, 118, (int)"crypto\\rsa\\rsa_ossl.c", 120);
          break;
      }
    }
    else
    {
      sub_100F7360(4, 104, 65, (int)"crypto\\rsa\\rsa_ossl.c", 102);
    }
    sub_10163DE0(v10);
  }
  sub_10163E20(v10);
  sub_100F46D0(v7, v6);
  return v14;
}
