int __cdecl sub_1016B2D0(int a1, int a2)
{
  int v2; // ebx
  size_t v3; // ebp
  int *v4; // edi
  int *v5; // eax
  int v6; // eax
  bool v7; // zf
  _DWORD *v8; // eax
  int v9; // eax
  int v10; // ecx
  int result; // eax
  void *v12; // [esp+10h] [ebp-Ch] BYREF
  void *Block; // [esp+14h] [ebp-8h] BYREF
  int v14; // [esp+18h] [ebp-4h]

  v2 = 0;
  v3 = 0;
  LOBYTE(v4) = 0;
  v14 = 0;
  v12 = nullptr;
  Block = nullptr;
  if ( a1 != 0 && *(_DWORD *)(a1 + 12) != 0 && ((*(_BYTE *)(a1 + 24) & 2) != 0 || *(_DWORD *)(a1 + 16) != 0) )
  {
    v5 = (int *)sub_10157D30((int)&unk_10389154);
    v4 = v5;
    if ( v5 == nullptr )
    {
      sub_100F7360(16, 192, 65, (int)"crypto\\ec\\ec_asn1.c", 986);
      goto LABEL_22;
    }
    *v5 = *(_DWORD *)(a1 + 8);
    v6 = sub_1014A860(a1, &v12);
    v3 = v6;
    if ( v6 == 0 )
    {
      sub_100F7360(16, 192, 16, (int)"crypto\\ec\\ec_asn1.c", 995);
      goto LABEL_22;
    }
    sub_1015D790(v4[1], (int)v12, v6);
    v7 = (*(_BYTE *)(a1 + 24) & 1) == 0;
    v12 = nullptr;
    if ( v7 )
    {
      v8 = sub_1016A0A0(*(void **)(a1 + 12), v4[2]);
      v4[2] = (int)v8;
      if ( v8 == nullptr )
      {
        sub_100F7360(16, 192, 16, (int)"crypto\\ec\\ec_asn1.c", 1006);
        goto LABEL_22;
      }
    }
    if ( (*(_BYTE *)(a1 + 24) & 2) == 0 )
    {
      v9 = sub_101571A0();
      v4[3] = v9;
      if ( v9 == 0 )
      {
        sub_100F7360(16, 192, 65, (int)"crypto\\ec\\ec_asn1.c", 1014);
        goto LABEL_22;
      }
      v10 = sub_1014A770(a1, *(_DWORD *)(a1 + 28), (int)&Block, 0);
      if ( v10 == 0 )
      {
        sub_100F7360(16, 192, 16, (int)"crypto\\ec\\ec_asn1.c", 1021);
        goto LABEL_22;
      }
      *(_DWORD *)(v4[3] + 12) &= 0xFFFFFFF0;
      *(_DWORD *)(v4[3] + 12) |= 8u;
      sub_1015D790(v4[3], (int)Block, v10);
      Block = nullptr;
    }
    v2 = sub_1016B4A0(v4, a2);
    if ( v2 != 0 )
      v14 = 1;
    else
      sub_100F7360(16, 192, 16, (int)"crypto\\ec\\ec_asn1.c", 1032);
    goto LABEL_22;
  }
  sub_100F7360(16, 192, 67, (int)"crypto\\ec\\ec_asn1.c", 981);
LABEL_22:
  sub_100F46D0(v12, v3);
  sub_100F4610(Block);
  sub_101582E0((char)v4, (int)&unk_10389154);
  result = 0;
  if ( v14 != 0 )
    return v2;
  return result;
}
