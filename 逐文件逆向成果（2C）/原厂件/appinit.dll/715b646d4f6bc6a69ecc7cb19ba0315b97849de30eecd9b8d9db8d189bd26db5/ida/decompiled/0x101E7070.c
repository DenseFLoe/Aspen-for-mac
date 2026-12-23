unsigned int *__cdecl sub_101E7070(char *Src, int a2, unsigned int a3)
{
  unsigned int *v3; // esi
  char *v5; // edi
  int v6; // eax
  char **v7; // eax
  _DWORD *v8; // eax
  int v9; // ebp
  int v10; // eax
  _DWORD *v11; // eax
  void *v12; // eax
  int v13; // [esp+4h] [ebp-10h] BYREF
  _DWORD v14[3]; // [esp+8h] [ebp-Ch] BYREF

  v3 = (unsigned int *)sub_101572F0();
  if ( v3 == nullptr )
  {
    sub_100F7360(13, 179, 65, (int)"crypto\\asn1\\asn1_gen.c", 587);
    return nullptr;
  }
  v5 = (char *)Default;
  if ( Src != nullptr )
    v5 = Src;
  switch ( a3 )
  {
    case 1u:
      if ( a2 == 1 )
      {
        v14[1] = 0;
        v14[0] = 0;
        v14[2] = v5;
        if ( sub_101DE890((int)v14, v3 + 1) != 0 )
          goto LABEL_46;
        sub_100F7360(13, 179, 176, (int)"crypto\\asn1\\asn1_gen.c", 612);
        goto LABEL_53;
      }
      sub_100F7360(13, 179, 190, (int)"crypto\\asn1\\asn1_gen.c", 605);
      sub_101572D0((char)v3);
      return nullptr;
    case 2u:
    case 0xAu:
      if ( a2 == 1 )
      {
        v6 = sub_101DF410(0, v5);
        v3[1] = v6;
        if ( v6 != 0 )
          goto LABEL_46;
        sub_100F7360(13, 179, 180, (int)"crypto\\asn1\\asn1_gen.c", 625);
        goto LABEL_53;
      }
      sub_100F7360(13, 179, 185, (int)"crypto\\asn1\\asn1_gen.c", 620);
      sub_101572D0((char)v3);
      return nullptr;
    case 3u:
    case 4u:
      v11 = sub_1015D6A0();
      v3[1] = (unsigned int)v11;
      if ( v11 == nullptr )
      {
        sub_100F7360(13, 179, 65, (int)"crypto\\asn1\\asn1_gen.c", 692);
        sub_101572D0((char)v3);
        return nullptr;
      }
      if ( a2 == 3 )
      {
        v12 = sub_10152D20(v5, &v13);
        if ( v12 == nullptr )
        {
          sub_100F7360(13, 179, 178, (int)"crypto\\asn1\\asn1_gen.c", 698);
          goto LABEL_53;
        }
        *(_DWORD *)(v3[1] + 8) = v12;
        *(_DWORD *)v3[1] = v13;
        *(_DWORD *)(v3[1] + 4) = a3;
        goto LABEL_44;
      }
      if ( a2 == 1 )
      {
        sub_1015D6E0((int)v11, v5, -1);
LABEL_44:
        if ( a3 == 3 )
        {
          *(_DWORD *)(v3[1] + 12) &= 0xFFFFFFF0;
          *(_DWORD *)(v3[1] + 12) |= 8u;
        }
        goto LABEL_46;
      }
      if ( a2 == 4 && a3 == 3 )
      {
        if ( sub_10183F40(v5, 44, 1, (int (__cdecl *)(_DWORD, _DWORD, int))sub_101E7510, (int)v11) != 0 )
          goto LABEL_46;
        sub_100F7360(13, 179, 188, (int)"crypto\\asn1\\asn1_gen.c", 710);
LABEL_53:
        sub_100F6B60(2, "string=", v5);
        sub_101572D0((char)v3);
        return nullptr;
      }
      else
      {
        sub_100F7360(13, 179, 175, (int)"crypto\\asn1\\asn1_gen.c", 716);
        sub_101572D0((char)v3);
        return nullptr;
      }
    case 5u:
      if ( v5 == nullptr || *v5 == 0 )
        goto LABEL_46;
      sub_100F7360(13, 179, 182, (int)"crypto\\asn1\\asn1_gen.c", 598);
      sub_101572D0((char)v3);
      return nullptr;
    case 6u:
      if ( a2 != 1 )
      {
        sub_100F7360(13, 179, 191, (int)"crypto\\asn1\\asn1_gen.c", 632);
        sub_101572D0((char)v3);
        return nullptr;
      }
      v7 = sub_10143410(v5, nullptr);
      v3[1] = (unsigned int)v7;
      if ( v7 != nullptr )
        goto LABEL_46;
      sub_100F7360(13, 179, 183, (int)"crypto\\asn1\\asn1_gen.c", 636);
      goto LABEL_53;
    case 0xCu:
    case 0x12u:
    case 0x13u:
    case 0x14u:
    case 0x16u:
    case 0x1Au:
    case 0x1Bu:
    case 0x1Cu:
    case 0x1Eu:
      if ( a2 == 1 )
      {
        v9 = 4097;
      }
      else
      {
        if ( a2 != 2 )
        {
          sub_100F7360(13, 179, 177, (int)"crypto\\asn1\\asn1_gen.c", 677);
          sub_101572D0((char)v3);
          return nullptr;
        }
        v9 = 4096;
      }
      v10 = sub_10158740(a3);
      if ( sub_101DD970((int)(v3 + 1), v5, 0xFFFFFFFF, v9, v10) > 0 )
        goto LABEL_46;
      sub_100F7360(13, 179, 65, (int)"crypto\\asn1\\asn1_gen.c", 683);
      goto LABEL_53;
    case 0x17u:
    case 0x18u:
      if ( a2 != 1 )
      {
        sub_100F7360(13, 179, 193, (int)"crypto\\asn1\\asn1_gen.c", 644);
        sub_101572D0((char)v3);
        return nullptr;
      }
      v8 = sub_1015D6A0();
      v3[1] = (unsigned int)v8;
      if ( v8 == nullptr )
      {
        sub_100F7360(13, 179, 65, (int)"crypto\\asn1\\asn1_gen.c", 648);
        goto LABEL_53;
      }
      if ( sub_1015D6E0((int)v8, v5, -1) == 0 )
      {
        sub_100F7360(13, 179, 65, (int)"crypto\\asn1\\asn1_gen.c", 652);
        goto LABEL_53;
      }
      *(_DWORD *)(v3[1] + 4) = a3;
      if ( sub_10197BB0(v3[1]) == 0 )
      {
        sub_100F7360(13, 179, 184, (int)"crypto\\asn1\\asn1_gen.c", 657);
        goto LABEL_53;
      }
LABEL_46:
      *v3 = a3;
      return v3;
    default:
      sub_100F7360(13, 179, 196, (int)"crypto\\asn1\\asn1_gen.c", 729);
      goto LABEL_53;
  }
}
