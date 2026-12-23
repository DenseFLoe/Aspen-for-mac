int sub_1026E6E0()
{
  wchar_t *v0; // esi
  int v1; // eax
  _DWORD *v2; // eax
  wchar_t *v3; // eax
  int v4; // eax
  char *v5; // eax
  int result; // eax
  _DWORD v7[6]; // [esp+4h] [ebp-D4h] BYREF
  __int16 v8; // [esp+1Ch] [ebp-BCh]
  _DWORD v9[6]; // [esp+20h] [ebp-B8h] BYREF
  __int16 v10; // [esp+38h] [ebp-A0h]
  _DWORD v11[6]; // [esp+3Ch] [ebp-9Ch] BYREF
  _DWORD v12[5]; // [esp+54h] [ebp-84h] BYREF
  char v13; // [esp+68h] [ebp-70h]
  _DWORD v14[5]; // [esp+6Ch] [ebp-6Ch] BYREF
  _DWORD v15[5]; // [esp+80h] [ebp-58h] BYREF
  _DWORD v16[4]; // [esp+94h] [ebp-44h] BYREF
  __int16 v17; // [esp+A4h] [ebp-34h]
  _DWORD v18[4]; // [esp+A8h] [ebp-30h] BYREF
  _DWORD v19[3]; // [esp+B8h] [ebp-20h] BYREF
  __int16 v20; // [esp+C4h] [ebp-14h]
  _DWORD v21[3]; // [esp+C8h] [ebp-10h] BYREF

  v7[0] = -465509238;
  v0 = nullptr;
  v7[1] = 1682370542;
  v7[2] = -783879308;
  v7[3] = -1102694975;
  v7[4] = -607306388;
  v7[5] = -448331935;
  v8 = 29135;
  v15[0] = -1773746972;
  v15[1] = 88535022;
  v15[2] = 457634676;
  v15[3] = -1102674665;
  v15[4] = 1831185516;
  v16[0] = -463936541;
  v16[1] = 2017914862;
  v16[2] = 1531354228;
  v16[3] = -1756956808;
  v17 = 16414;
  v9[0] = -465509238;
  v9[1] = 1682370542;
  v9[2] = -783879308;
  v9[3] = -1102694922;
  v9[4] = 1372405100;
  v9[5] = -548995231;
  v10 = 29135;
  v21[0] = -1637949981;
  v21[1] = -1102647314;
  v21[2] = 12732532;
  v11[0] = -2109540380;
  v11[1] = 2017914862;
  v11[2] = -783928972;
  v11[3] = 2084981880;
  v11[4] = -1102694036;
  v11[5] = -2095236767;
  v19[0] = -463674377;
  v19[1] = 88535022;
  v19[2] = 4649844;
  v20 = 741;
  v18[0] = -1973761564;
  v18[1] = 1028059118;
  v18[2] = 2118569588;
  v18[3] = -549029512;
  v14[0] = -1773746972;
  v14[1] = 4648942;
  v14[2] = -1454967948;
  v14[3] = -1102690023;
  v14[4] = -84402580;
  v1 = sub_1026EE10();
  switch ( v1 )
  {
    case 0:
      v2 = v14;
      goto LABEL_17;
    case 1:
      goto LABEL_16;
    case 2:
      goto LABEL_15;
    case 3:
      v2 = v9;
      goto LABEL_17;
    case 4:
      v3 = sub_1026E290((int)v21);
      goto LABEL_18;
    case 5:
      v2 = v11;
      goto LABEL_17;
    case 6:
      goto LABEL_14;
    case 8:
      v2 = v15;
      goto LABEL_17;
    case 9:
      v3 = sub_1026E290((int)v18);
      goto LABEL_18;
    case -1:
      if ( sub_1026E420() == 1 )
      {
LABEL_16:
        v2 = v7;
        goto LABEL_17;
      }
      if ( sub_1026E380() == 1 )
      {
LABEL_15:
        v2 = v16;
LABEL_17:
        v3 = (wchar_t *)sub_1027C230(v2, 0, 0, 0);
        goto LABEL_18;
      }
      v12[0] = -1236837861;
      v12[1] = 86503253;
      v12[2] = 762027241;
      v12[3] = -744699157;
      v12[4] = 1542996178;
      v13 = -4;
      v4 = sub_1026FF50();
      if ( v4 == 0 )
        return sub_1027BC80(v0);
      if ( sub_102701E0(&dword_104D3E94, v12, v4) == 0 )
        return sub_1027BC80(v0);
      v5 = (char *)dword_104D3E94();
      if ( sub_1027A910(0, &xmmword_104D3E74, 0x10u, v5, strlen(v5)) == 0 )
        return sub_1027BC80(v0);
LABEL_14:
      v3 = sub_1026E290((int)v19);
LABEL_18:
      v0 = v3;
      if ( v3 != nullptr )
      {
        if ( sub_1027ACC0(&xmmword_104D3E44 + 17 * (unsigned __int16)word_104D3E6C, 0x10u, v3) == 0 )
        {
          result = sub_1027BC80(v0);
          dword_104D3E70 = 0;
          return result;
        }
        ++word_104D3E6C;
        dword_104D3E70 = 1;
      }
      return sub_1027BC80(v0);
    default:
      return sub_1027BC80(v0);
  }
}
