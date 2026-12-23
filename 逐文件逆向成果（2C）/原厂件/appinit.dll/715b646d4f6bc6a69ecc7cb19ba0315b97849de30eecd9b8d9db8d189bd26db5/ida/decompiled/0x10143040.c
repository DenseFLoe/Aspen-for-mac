unsigned int __cdecl sub_10143040(_BYTE *Block, int a2, int a3, int a4)
{
  _BYTE *v4; // ebp
  unsigned int v5; // eax
  char *v6; // esi
  int v8; // ecx
  char *v9; // eax
  void *v10; // edi
  unsigned int v11; // esi
  int v12; // edx
  char v13; // bl
  unsigned int v14; // ebx
  const char *v15; // eax
  char v16; // al
  signed int v17; // esi
  int v18; // ebx
  int v19; // ebx
  signed int v20; // kr00_4
  int v21; // ebx
  int v22; // [esp+Ch] [ebp-28h]
  char *v23; // [esp+10h] [ebp-24h]
  int v24; // [esp+14h] [ebp-20h]
  char v25[28]; // [esp+18h] [ebp-1Ch] BYREF
  void *Blocka; // [esp+38h] [ebp+4h]
  int Blockb; // [esp+38h] [ebp+4h]
  char *Blockc; // [esp+38h] [ebp+4h]
  int v29; // [esp+40h] [ebp+Ch]

  v4 = Block;
  v22 = 0;
  if ( Block != nullptr && a2 > 0 )
    *Block = 0;
  if ( a3 == 0 || *(_DWORD *)(a3 + 16) == 0 )
    return 0;
  if ( a4 == 0 )
  {
    v5 = sub_10142F80(a3);
    Blocka = (void *)v5;
    if ( v5 != 0 )
    {
      v6 = sub_10142DB0(v5);
      if ( v6 != nullptr || (v6 = sub_10142EE0((unsigned int)Blocka)) != nullptr )
      {
        if ( v4 != nullptr )
          sub_10152EA0(v4, v6, a2);
        return strlen(v6);
      }
    }
  }
  v8 = *(_DWORD *)(a3 + 12);
  v9 = *(char **)(a3 + 16);
  v10 = nullptr;
  v24 = 1;
  if ( v8 <= 0 )
    goto LABEL_62;
  while ( 2 )
  {
    v11 = 0;
    v12 = 0;
    Blockb = 0;
    while ( 1 )
    {
      v13 = *v9;
      --v8;
      v23 = v9 + 1;
      v29 = v8;
      if ( v8 == 0 && v13 < 0 )
        goto LABEL_35;
      if ( v12 != 0 )
      {
        if ( sub_1015C480(v10, v13 & 0x7F) == 0 )
          goto LABEL_35;
        v12 = Blockb;
        v8 = v29;
      }
      else
      {
        v11 |= v13 & 0x7F;
      }
      if ( v13 >= 0 )
        break;
      if ( v12 != 0 )
        goto LABEL_28;
      if ( v11 <= 0x1FFFFFF )
      {
        v9 = v23;
        v11 <<= 7;
      }
      else
      {
        if ( v10 == nullptr )
        {
          v10 = (void *)sub_10153640(v8);
          if ( v10 == nullptr )
            goto LABEL_35;
        }
        if ( sub_101538B0(v10, v11) == 0 )
          goto LABEL_35;
        Blockb = 1;
LABEL_28:
        if ( sub_1015C7C0(v10, v10, 7) == 0 )
          goto LABEL_35;
        v12 = Blockb;
        v9 = v23;
        v8 = v29;
      }
    }
    if ( v24 != 0 )
    {
      v24 = 0;
      if ( v11 < 0x50 )
      {
        v14 = v11 / 0x28;
        v11 %= 0x28u;
        goto LABEL_38;
      }
      LOBYTE(v14) = 2;
      if ( v12 != 0 )
      {
        if ( sub_1015C6F0(v10, 80) == 0 )
        {
LABEL_35:
          sub_10153470(v10);
          return -1;
        }
LABEL_38:
        v12 = Blockb;
      }
      else
      {
        v11 -= 80;
      }
      if ( v4 != nullptr && a2 > 1 )
      {
        *v4++ = v14 + 48;
        *v4 = 0;
        --a2;
      }
      ++v22;
    }
    if ( v12 != 0 )
    {
      v15 = (const char *)sub_1015CDC0(v10);
      Blockc = (char *)v15;
      if ( v15 == nullptr )
        goto LABEL_35;
      v17 = strlen(v15);
      if ( v4 != nullptr )
      {
        v18 = a2;
        if ( a2 > 1 )
        {
          *v4++ = 46;
          v18 = a2 - 1;
          *v4 = v16;
        }
        sub_10152EA0(v4, Blockc, v18);
        if ( v17 <= v18 )
        {
          v4 += v17;
          v19 = v18 - v17;
        }
        else
        {
          v4 += v18;
          v19 = 0;
        }
        a2 = v19;
      }
      v22 += v17 + 1;
      sub_100F4610(Blockc);
    }
    else
    {
      sub_10148E60(v25, 26, ".%lu", v11);
      v20 = strlen(v25);
      if ( v4 != nullptr && a2 > 0 )
      {
        sub_10152EA0(v4, v25, a2);
        if ( v20 <= a2 )
        {
          v4 += v20;
          v21 = a2 - v20;
        }
        else
        {
          v4 += a2;
          v21 = 0;
        }
        a2 = v21;
      }
      v22 += v20;
    }
    v8 = v29;
    if ( v29 > 0 )
    {
      v9 = v23;
      continue;
    }
    break;
  }
LABEL_62:
  sub_10153470(v10);
  return v22;
}
