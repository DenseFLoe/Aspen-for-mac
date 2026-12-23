int __cdecl sub_1015ACF0(int a1, int a2, char *a3, unsigned int a4)
{
  unsigned int v4; // esi
  int v5; // ecx
  void **v6; // edi
  int v8; // esi
  unsigned int v9; // ebp
  int v10; // esi
  char *v11; // edx
  int v12; // eax
  unsigned int v13; // ebx
  int v14; // esi
  int v15; // ebx
  char *v16; // eax
  int v17; // eax
  _BYTE *v18; // edx
  int v19; // ecx
  int i; // esi
  char *Block; // [esp+8h] [ebp-30h]
  int v22; // [esp+Ch] [ebp-2Ch]
  int v23; // [esp+10h] [ebp-28h]
  char *v24; // [esp+14h] [ebp-24h]
  int v25; // [esp+18h] [ebp-20h]
  int v26; // [esp+1Ch] [ebp-1Ch]
  _BYTE v27[24]; // [esp+20h] [ebp-18h] BYREF
  int v28; // [esp+48h] [ebp+10h]

  v4 = a4;
  v5 = 0;
  v6 = nullptr;
  v22 = 0;
  Block = v27;
  v25 = 24;
  if ( a4 == 0 )
    return 0;
  if ( a4 == -1 )
    v4 = strlen(a3);
  v8 = v4 - 1;
  v26 = *a3 - 48;
  if ( (unsigned int)v26 > 2 )
  {
    sub_100F7360(13, 100, 122, (int)"crypto\\asn1\\a_object.c", 73);
    goto LABEL_64;
  }
  if ( v8 > 0 )
  {
    v9 = a3[1];
    v10 = v8 - 1;
    v11 = a3 + 2;
    v24 = a3 + 2;
    v28 = v10;
    if ( v10 > 0 )
    {
      while ( 1 )
      {
        if ( v9 != 46 && v9 != 32 )
        {
          sub_100F7360(13, 100, 131, (int)"crypto\\asn1\\a_object.c", 87);
          goto LABEL_57;
        }
        v12 = 0;
        v13 = 0;
        v23 = 0;
        if ( v10 > 0 )
        {
          while ( 1 )
          {
            v9 = *v11;
            v28 = --v10;
            v24 = v11 + 1;
            if ( v9 == 32 || v9 == 46 )
            {
LABEL_23:
              v5 = v22;
              v12 = v23;
              goto LABEL_24;
            }
            if ( !sub_10154C50(v9, 4u) )
            {
              sub_100F7360(13, 100, 130, (int)"crypto\\asn1\\a_object.c", 100);
              goto LABEL_57;
            }
            if ( v23 != 0 )
              goto LABEL_20;
            if ( v13 >= 0x19999991 )
              break;
            v13 = v9 + 10 * v13 - 48;
LABEL_22:
            v11 = v24;
            if ( v10 <= 0 )
              goto LABEL_23;
          }
          v23 = 1;
          if ( v6 == nullptr )
          {
            v6 = (void **)sub_10153640();
            if ( v6 == nullptr )
              goto LABEL_57;
          }
          if ( sub_101538B0((int)v6, v13) == 0 )
            goto LABEL_57;
LABEL_20:
          if ( sub_1015C680(v6, 10) == 0 || sub_1015C480(v6, v9 - 48) == 0 )
            goto LABEL_57;
          goto LABEL_22;
        }
LABEL_24:
        if ( v5 == 0 )
        {
          if ( v26 < 2 && v13 >= 0x28 )
          {
            sub_100F7360(13, 100, 147, (int)"crypto\\asn1\\a_object.c", 120);
LABEL_57:
            v16 = Block;
LABEL_58:
            if ( v16 != v27 )
            {
              sub_100F4610(v16);
              sub_10153470(v6);
              return 0;
            }
            goto LABEL_64;
          }
          if ( v12 != 0 )
          {
            if ( sub_1015C480(v6, 40 * v26) == 0 )
              goto LABEL_57;
          }
          else
          {
            v13 += 40 * v26;
          }
        }
        v14 = 0;
        if ( v23 != 0 )
        {
          v15 = (sub_10153680(v6) + 6) / 7;
          if ( v15 > v25 )
          {
            if ( Block != v27 )
              sub_100F4610(Block);
            v25 = v15 + 32;
            v16 = (char *)sub_100F45E0(v15 + 32);
            Block = v16;
            if ( v16 == nullptr )
              goto LABEL_58;
          }
          if ( v15 != 0 )
          {
            while ( 1 )
            {
              --v15;
              v17 = sub_1015C540(v6, 128);
              if ( v17 == -1 )
                goto LABEL_57;
              v18 = Block;
              Block[v14++] = v17;
              if ( v15 == 0 )
                goto LABEL_45;
            }
          }
          v18 = Block;
        }
        else
        {
          v18 = Block;
          do
          {
            Block[v14] = v13 & 0x7F;
            v13 >>= 7;
            ++v14;
          }
          while ( v13 != 0 );
        }
LABEL_45:
        v19 = v22;
        if ( a1 != 0 )
        {
          if ( v14 + v22 > a2 )
          {
            sub_100F7360(13, 100, 107, (int)"crypto\\asn1\\a_object.c", 160);
            goto LABEL_57;
          }
          for ( i = v14 - 1; i > 0; ++v19 )
            *(_BYTE *)(v19 + a1) = v18[i--] | 0x80;
          *(_BYTE *)(v19 + a1) = *v18;
          v5 = v19 + 1;
        }
        else
        {
          v5 = v14 + v22;
        }
        v10 = v28;
        v22 = v5;
        if ( v28 <= 0 )
          break;
        v11 = v24;
      }
      if ( v18 != v27 )
        sub_100F4610(v18);
    }
    sub_10153470(v6);
    return v22;
  }
  sub_100F7360(13, 100, 138, (int)"crypto\\asn1\\a_object.c", 78);
LABEL_64:
  sub_10153470(v6);
  return 0;
}
