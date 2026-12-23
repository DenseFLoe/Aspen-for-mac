int __cdecl sub_101DD2B0(int a1, int *a2, int a3, int a4, unsigned int a5)
{
  int v5; // edi
  int v6; // esi
  void *v8; // ebp
  size_t v9; // edi
  int v10; // eax
  int v11; // eax
  int (__cdecl *v12)(void *, int, int, int *, int, int); // eax
  int v13; // ecx
  char *v14; // eax
  int v15; // [esp-Ch] [ebp-20h]
  void *Block; // [esp+8h] [ebp-Ch] BYREF
  int v17; // [esp+Ch] [ebp-8h] BYREF
  int v18; // [esp+10h] [ebp-4h]

  v5 = a5;
  v6 = -1;
  Block = nullptr;
  if ( a5 == 0 )
  {
    sub_100F7360(13, 197, 67, (int)"crypto\\asn1\\a_verify.c", 98);
    return -1;
  }
  if ( *(_DWORD *)(a3 + 4) == 3 && (*(_BYTE *)(a3 + 12) & 7) != 0 )
  {
    sub_100F7360(13, 197, 220, (int)"crypto\\asn1\\a_verify.c", 103);
    return -1;
  }
  v8 = sub_100F4DE0();
  if ( v8 == nullptr )
  {
    v15 = 109;
LABEL_8:
    sub_100F7360(13, 197, 65, (int)"crypto\\asn1\\a_verify.c", v15);
    goto LABEL_9;
  }
  v10 = sub_10142F80(*a2);
  if ( sub_1015E1B0(v10, &a5, &v17) == 0 )
  {
    sub_100F7360(13, 197, 199, (int)"crypto\\asn1\\a_verify.c", 115);
    goto LABEL_9;
  }
  if ( a5 != 0 )
  {
    v14 = sub_10142EE0(a5);
    v18 = sub_10143920((int)v14);
    if ( v18 == 0 )
    {
      sub_100F7360(13, 197, 161, (int)"crypto\\asn1\\a_verify.c", 138);
      goto LABEL_9;
    }
    if ( sub_100F5DA0(v17) != **(_DWORD **)(v5 + 12) )
    {
      sub_100F7360(13, 197, 200, (int)"crypto\\asn1\\a_verify.c", 144);
      goto LABEL_9;
    }
    if ( sub_100F5210((int)v8, 0, v18, 0, v5) == 0 )
    {
      sub_100F7360(13, 197, 6, (int)"crypto\\asn1\\a_verify.c", 149);
      v6 = 0;
      goto LABEL_9;
    }
    goto LABEL_18;
  }
  v11 = *(_DWORD *)(v5 + 12);
  if ( v11 == 0 || (v12 = *(int (__cdecl **)(void *, int, int, int *, int, int))(v11 + 104)) == nullptr )
  {
    sub_100F7360(13, 197, 199, (int)"crypto\\asn1\\a_verify.c", 121);
    goto LABEL_9;
  }
  v6 = v12(v8, a1, a4, a2, a3, v5);
  if ( v6 == 2 )
  {
    v6 = -1;
LABEL_18:
    v13 = sub_1015A150(a4, (int)&Block, a1);
    if ( v13 <= 0 )
    {
      sub_100F7360(13, 197, 68, (int)"crypto\\asn1\\a_verify.c", 158);
      goto LABEL_9;
    }
    if ( Block != nullptr )
    {
      v9 = v13;
      v6 = sub_100F50B0((int)v8, *(_DWORD *)(a3 + 8), *(_DWORD *)a3, (int)Block, v13);
      if ( v6 > 0 )
        v6 = 1;
      else
        sub_100F7360(13, 197, 6, (int)"crypto\\asn1\\a_verify.c", 170);
      goto LABEL_10;
    }
    v15 = 162;
    goto LABEL_8;
  }
LABEL_9:
  v9 = 0;
LABEL_10:
  sub_100F46D0(Block, v9);
  sub_100F4DC0(v8);
  return v6;
}
