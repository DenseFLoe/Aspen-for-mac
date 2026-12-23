int __cdecl sub_1015E6C0(int a1, int a2)
{
  int v2; // esi
  void *v3; // edi
  int result; // eax
  bool v5; // zf
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // [esp-8h] [ebp-28h]
  int v10; // [esp+8h] [ebp-18h] BYREF
  _DWORD *v11; // [esp+Ch] [ebp-14h] BYREF
  int v12; // [esp+10h] [ebp-10h] BYREF
  int *v13; // [esp+14h] [ebp-Ch] BYREF
  int v14; // [esp+18h] [ebp-8h] BYREF
  _BYTE v15[4]; // [esp+1Ch] [ebp-4h] BYREF

  v2 = 0;
  v3 = nullptr;
  result = sub_1016D3E0(0, v15, &v14, &v11, a2);
  if ( result != 0 )
  {
    sub_10157470(nullptr, &v12, &v13, v11);
    if ( v12 != 16 )
    {
      sub_100F7360(5, 108, 105, (int)"crypto\\dh\\dh_ameth.c", 62);
LABEL_13:
      sub_10157180(v3);
      sub_1014AE00((char *)v2);
      return 0;
    }
    v5 = *(_DWORD *)(a1 + 12) == (_DWORD)&unk_10382FB0;
    v10 = v13[2];
    v9 = *v13;
    if ( v5 )
      v6 = sub_1018E0B0(0, &v10, v9);
    else
      v6 = sub_1018E090(0, &v10, v9);
    v2 = v6;
    if ( v6 == 0 )
    {
      sub_100F7360(5, 108, 104, (int)"crypto\\dh\\dh_ameth.c", 71);
      goto LABEL_13;
    }
    v7 = sub_10157340(0, (int)v15, v14);
    v3 = (void *)v7;
    if ( v7 == 0 )
    {
      sub_100F7360(5, 108, 104, (int)"crypto\\dh\\dh_ameth.c", 76);
      goto LABEL_13;
    }
    v8 = sub_10189BE0(v7, 0);
    *(_DWORD *)(v2 + 20) = v8;
    if ( v8 == 0 )
    {
      sub_100F7360(5, 108, 109, (int)"crypto\\dh\\dh_ameth.c", 82);
      goto LABEL_13;
    }
    sub_10157180(v3);
    sub_100F5810(a1, **(_DWORD **)(a1 + 12), v2);
    return 1;
  }
  return result;
}
