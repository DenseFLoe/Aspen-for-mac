int __cdecl sub_101698A0(int a1, int a2, int a3, void ***Block, int a5, int a6)
{
  void ***v6; // esi
  size_t v7; // ebx
  int v8; // ebp
  void ***v9; // edi
  int v11; // edi
  unsigned int v12; // eax
  void ***v13; // edx
  unsigned int v14; // ecx
  bool v15; // cf
  void ***v16; // esi
  void *v17; // [esp+10h] [ebp-8h] BYREF
  void ***v18; // [esp+14h] [ebp-4h] BYREF

  v6 = Block;
  v7 = 0xFFFFFFFF;
  v18 = Block;
  v17 = nullptr;
  v8 = -1;
  v9 = (void ***)sub_100F4840(8u);
  if ( v9 == nullptr )
    sub_100F7360(10, 102, 65, (int)"crypto\\dsa\\dsa_asn1.c", 28);
  Block = v9;
  if ( v9 == nullptr )
    return -1;
  v11 = a5;
  if ( sub_10158680((int *)&Block, (int)&v18, a5, (int)&unk_10388D78) != 0 )
  {
    v12 = sub_1015A150((char)Block, (int)&v17, (int)&unk_10388D78);
    v7 = v12;
    if ( v12 == v11 )
    {
      v13 = (void ***)v17;
      v14 = v12 - 4;
      if ( v12 < 4 )
      {
LABEL_10:
        if ( v14 == -4 )
        {
LABEL_18:
          v8 = sub_10194E50(a2, a3, Block, a6);
          goto LABEL_19;
        }
      }
      else
      {
        while ( *v6 == *v13 )
        {
          ++v6;
          ++v13;
          v15 = v14 < 4;
          v14 -= 4;
          if ( v15 )
            goto LABEL_10;
        }
      }
      if ( *(_BYTE *)v6 == *(_BYTE *)v13
        && (v14 == -3
         || *((_BYTE *)v6 + 1) == *((_BYTE *)v13 + 1)
         && (v14 == -2
          || *((_BYTE *)v6 + 2) == *((_BYTE *)v13 + 2) && (v14 == -1 || *((_BYTE *)v6 + 3) == *((_BYTE *)v13 + 3)))) )
      {
        goto LABEL_18;
      }
    }
  }
LABEL_19:
  sub_100F46D0(v17, v7);
  v16 = Block;
  if ( Block != nullptr )
  {
    sub_101531D0(*Block);
    sub_101531D0(v16[1]);
    sub_100F4610(v16);
  }
  return v8;
}
