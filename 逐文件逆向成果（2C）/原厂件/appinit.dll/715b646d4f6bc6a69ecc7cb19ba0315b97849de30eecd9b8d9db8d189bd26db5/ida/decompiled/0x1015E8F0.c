int __cdecl sub_1015E8F0(int a1, int a2)
{
  int v2; // esi
  void *v3; // edi
  int result; // eax
  bool v5; // zf
  int v6; // eax
  _DWORD *v7; // eax
  int v8; // [esp-8h] [ebp-28h]
  int v9; // [esp+8h] [ebp-18h] BYREF
  _DWORD *v10; // [esp+Ch] [ebp-14h] BYREF
  int v11; // [esp+10h] [ebp-10h] BYREF
  int v12; // [esp+14h] [ebp-Ch] BYREF
  _BYTE v13[4]; // [esp+18h] [ebp-8h] BYREF
  int *v14; // [esp+1Ch] [ebp-4h] BYREF

  v2 = 0;
  v3 = nullptr;
  result = sub_1016D1C0(0, v13, &v12, &v10, a2);
  if ( result != 0 )
  {
    sub_10157470(nullptr, &v11, &v14, v10);
    if ( v11 == 16
      && (v3 = (void *)sub_10157340(0, (int)v13, v12)) != nullptr
      && ((v5 = *(_DWORD *)(a1 + 12) == (_DWORD)&unk_10382FB0, v9 = v14[2], v8 = *v14, !v5)
        ? (v6 = sub_1018E090(0, &v9, v8))
        : (v6 = sub_1018E0B0(0, &v9, v8)),
          v2 = v6,
          v6 != 0) )
    {
      v7 = sub_10153740();
      *(_DWORD *)(v2 + 24) = v7;
      if ( v7 != nullptr && sub_10189BE0(v3, v7) != 0 )
      {
        if ( sub_101668A0(v2) != 0 )
        {
          sub_100F5810(a1, **(_DWORD **)(a1 + 12), v2);
          sub_1015D4B0(v3);
          return 1;
        }
      }
      else
      {
        sub_100F7360(5, 110, 106, (int)"crypto\\dh\\dh_ameth.c", 181);
      }
    }
    else
    {
      sub_100F7360(5, 110, 114, (int)"crypto\\dh\\dh_ameth.c", 195);
    }
    sub_1014AE00((char *)v2);
    sub_1015D4B0(v3);
    return 0;
  }
  return result;
}
