int __cdecl sub_1014EEC0(int a1, int a2, int a3, void *Src, size_t Size, int a6)
{
  int v6; // ebp
  int v8; // eax
  _DWORD *v9; // eax
  _DWORD *v10; // ebx
  size_t v11; // eax
  _BYTE *v12; // esi
  int v13; // eax
  char v14; // al
  size_t v15; // eax

  v6 = a6;
  if ( a6 != 2 )
  {
    if ( a3 != 0 )
    {
      sub_10157470(0, &a6, 0, a3);
      if ( a6 != -1 )
      {
        sub_100F7360(16, 266, 102, (int)"crypto\\ec\\ecx_meth.c", 59);
        return 0;
      }
    }
    if ( Src == nullptr || (a2 == 1034 || a2 == 1087 ? (v8 = 32) : (v8 = (a2 != 1035) + 56), Size != v8) )
    {
      sub_100F7360(16, 266, 102, (int)"crypto\\ec\\ecx_meth.c", 65);
      return 0;
    }
  }
  v9 = sub_100F4840(0x40u);
  v10 = v9;
  if ( v9 == nullptr )
  {
    sub_100F7360(16, 266, 65, (int)"crypto\\ec\\ecx_meth.c", 72);
    return 0;
  }
  if ( v6 != 0 )
  {
    if ( a2 == 1034 || a2 == 1087 )
      v11 = 32;
    else
      v11 = (a2 != 1035) + 56;
    v12 = (_BYTE *)sub_1016CDB0(v11);
    v10[15] = v12;
    if ( v12 == nullptr )
    {
      sub_100F7360(16, 266, 65, (int)"crypto\\ec\\ecx_meth.c", 82);
LABEL_30:
      sub_100F4610(v10);
      return 0;
    }
    if ( v6 == 2 )
    {
      if ( a2 == 1034 || a2 == 1087 )
        v13 = 32;
      else
        v13 = (a2 != 1035) + 56;
      if ( (int)sub_1016D680(v12, v13) <= 0 )
      {
        sub_1016CDA0(v12);
        v10[15] = 0;
        goto LABEL_30;
      }
      if ( a2 == 1034 )
      {
        v14 = v12[31];
        *v12 &= 0xF8u;
        v12[31] = v14 & 0x3F | 0x40;
      }
      else if ( a2 == 1035 )
      {
        *v12 &= 0xFCu;
        v12[55] |= 0x80u;
      }
    }
    else
    {
      if ( a2 == 1034 || a2 == 1087 )
        v15 = 32;
      else
        v15 = (a2 != 1035) + 56;
      memmove(v12, Src, v15);
    }
    switch ( a2 )
    {
      case 1034:
        sub_1016E2E0(v10, v12);
        break;
      case 1035:
        sub_1017ACA0(v10, v12);
        break;
      case 1087:
        sub_1016DEB0((int)v10, v12);
        break;
      case 1088:
        sub_1017CB20(v10, v12);
        break;
      default:
        goto LABEL_45;
    }
    goto LABEL_45;
  }
  memmove(v9, Src, Size);
LABEL_45:
  sub_100F5810(a1, a2, (int)v10);
  return 1;
}
