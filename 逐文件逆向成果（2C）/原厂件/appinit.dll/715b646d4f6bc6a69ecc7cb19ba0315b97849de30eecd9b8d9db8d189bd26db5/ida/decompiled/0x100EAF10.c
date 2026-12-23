int __usercall sub_100EAF10@<eax>(int a1@<esi>, int a2)
{
  int (__cdecl *v2)(int, int, _BYTE *); // edx
  int v3; // eax
  int v4; // eax
  int (__cdecl *v6)(int, int, int, int); // ecx
  int v7; // eax
  int v8; // ecx
  void (__cdecl *v9)(int); // edx
  int v10; // [esp-Ch] [ebp-424h]
  _BYTE v11[1024]; // [esp+8h] [ebp-410h] BYREF
  int v12; // [esp+408h] [ebp-10h]
  int v13; // [esp+40Ch] [ebp-Ch]
  void (__cdecl *v14)(int); // [esp+410h] [ebp-8h]

  v2 = *(int (__cdecl **)(int, int, _BYTE *))(a1 + 124);
  if ( v2 == nullptr )
    return 18;
  memset(v11, 0xFFu, sizeof(v11));
  v10 = *(_DWORD *)(a1 + 248);
  v13 = 0;
  v12 = 0;
  v14 = nullptr;
  if ( v2(v10, a2, v11) == 0 )
  {
LABEL_11:
    if ( v14 != nullptr )
      v14(v12);
    return 18;
  }
  v3 = sub_1013F420();
  v4 = (*(int (__cdecl **)(int))(a1 + 12))(v3);
  *(_DWORD *)(a1 + 240) = v4;
  if ( v4 != 0 )
  {
    v6 = (int (__cdecl *)(int, int, int, int))&off_1013FEC0;
    if ( *(_BYTE *)(a1 + 236) == 0 )
      v6 = sub_1013F680;
    v7 = v6(v4, (int)v11, v13, v12);
    if ( v7 != 0 )
    {
      v8 = v12;
      v9 = v14;
      *(_DWORD *)(a1 + 144) = v7;
      *(_DWORD *)(a1 + 244) = v8;
      *(_DWORD *)(a1 + 252) = v9;
      return 0;
    }
    goto LABEL_11;
  }
  if ( v14 != nullptr )
    v14(v12);
  return 1;
}
