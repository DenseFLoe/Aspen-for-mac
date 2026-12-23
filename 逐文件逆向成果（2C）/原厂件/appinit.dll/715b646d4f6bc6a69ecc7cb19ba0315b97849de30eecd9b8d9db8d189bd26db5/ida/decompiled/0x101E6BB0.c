int __cdecl sub_101E6BB0(int a1, signed int MaxCount, int *a3)
{
  int v3; // ebx
  int v4; // ebp
  char *v5; // esi
  size_t v7; // edi
  signed int v8; // ecx
  _BYTE *v9; // eax
  int v10; // eax
  int v11; // ecx
  int *v12; // eax
  int v13; // eax
  int v14; // esi
  int *v15; // ecx
  int v16; // [esp-8h] [ebp-18h]
  int v17; // [esp+Ch] [ebp-4h] BYREF

  v3 = a1;
  v4 = 0;
  v5 = nullptr;
  if ( a1 == 0 )
    return -1;
  v7 = MaxCount;
  v8 = 0;
  v9 = (_BYTE *)a1;
  if ( MaxCount > 0 )
  {
    while ( *v9 != 58 )
    {
      ++v8;
      ++v9;
      if ( v8 >= MaxCount )
        goto LABEL_8;
    }
    v5 = v9 + 1;
    v4 = MaxCount + a1 - (_DWORD)(v9 + 1);
    v7 = (size_t)&v9[-a1];
  }
LABEL_8:
  v10 = sub_101E7000(a1, v7);
  v11 = v10;
  if ( v10 == -1 )
  {
    sub_100F7360(13, 177, 194, (int)"crypto\\asn1\\asn1_gen.c", 266);
    sub_100F6B60(2, "tag=", v3);
    return -1;
  }
  if ( (v10 & 0x10000) != 0 )
  {
    switch ( v10 )
    {
      case 65537:
        if ( *a3 != -1 )
        {
          sub_100F7360(13, 177, 181, (int)"crypto\\asn1\\asn1_gen.c", 288);
          return -1;
        }
        v13 = sub_101E7900(v5, v4, (int)a3, (int)(a3 + 1));
        goto LABEL_30;
      case 65538:
        if ( sub_101E7900(v5, v4, (int)&a1, (int)&v17) == 0 )
          return -1;
        if ( *a3 == -1 )
        {
          v14 = a3[105];
          if ( v14 == 20 )
          {
            sub_100F7360(13, 176, 174, (int)"crypto\\asn1\\asn1_gen.c", 477);
            return -1;
          }
          else
          {
            v15 = &a3[5 * v14 + 5];
            a3[105] = v14 + 1;
            *v15 = a1;
            v15[1] = v17;
            v15[2] = 1;
            v15[3] = 0;
            return 1;
          }
        }
        else
        {
          sub_100F7360(13, 176, 179, (int)"crypto\\asn1\\asn1_gen.c", 472);
          return -1;
        }
      case 65540:
        v13 = sub_101E6AE0(a3, 3, 0, 0, 1, 1);
        goto LABEL_30;
      case 65541:
        v13 = sub_101E6AE0(a3, 4, 0, 0, 0, 1);
        goto LABEL_30;
      case 65542:
        v13 = sub_101E6AE0(a3, 16, 0, 1, 0, 1);
        goto LABEL_30;
      case 65543:
        v13 = sub_101E6AE0(a3, 17, 0, 1, 0, 1);
LABEL_30:
        if ( v13 != 0 )
          return 1;
        return -1;
      case 65544:
        if ( v5 != nullptr )
        {
          if ( strncmp(v5, "ASCII", 5u) == 0 )
          {
            a3[3] = 1;
            return 1;
          }
          if ( strncmp(v5, "UTF8", 4u) == 0 )
          {
            a3[3] = 2;
            return 1;
          }
          if ( strncmp(v5, "HEX", 3u) == 0 )
          {
            a3[3] = 3;
            return 1;
          }
          if ( strncmp(v5, "BITLIST", 7u) == 0 )
          {
            a3[3] = 4;
            return 1;
          }
          v16 = 337;
        }
        else
        {
          v16 = 325;
        }
        sub_100F7360(13, 177, 160, (int)"crypto\\asn1\\asn1_gen.c", v16);
        break;
      default:
        return 1;
    }
  }
  else
  {
    v12 = a3;
    a3[2] = v11;
    v12[4] = (int)v5;
    if ( v5 != nullptr || *(_BYTE *)(v3 + v7) == 0 )
      return 0;
    sub_100F7360(13, 177, 189, (int)"crypto\\asn1\\asn1_gen.c", 277);
  }
  return -1;
}
