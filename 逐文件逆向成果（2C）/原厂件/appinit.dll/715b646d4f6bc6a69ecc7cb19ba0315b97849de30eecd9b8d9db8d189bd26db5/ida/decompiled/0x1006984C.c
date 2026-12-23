int __usercall sub_1006984C@<eax>(int a1@<eax>, int a2, int a3, int a4, _DWORD *a5)
{
  _BYTE *v5; // ecx
  _BYTE *v6; // edx
  char v7; // bl
  int v8; // eax
  int v11; // esi
  int v12; // [esp+18h] [ebp+Ch]

  v5 = (_BYTE *)(a3 + 2);
  v6 = (_BYTE *)(a4 - 2);
  if ( a3 + 2 != a4 - 2 )
  {
    while ( 1 )
    {
      LOBYTE(a1) = *v5;
      v7 = v5[1];
      v12 = a1;
      if ( v7 != 0 )
        v8 = sub_1006FA03(v7, a1);
      else
        v8 = *(unsigned __int8 *)((unsigned __int8)a1 + a2 + 72);
      a1 = (unsigned __int8)byte_10069908[v8 - 9];
      switch ( v8 )
      {
        case 9:
        case 10:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 24:
        case 25:
        case 27:
        case 30:
        case 31:
        case 32:
        case 33:
        case 34:
        case 35:
          goto LABEL_20;
        case 21:
          if ( v7 == 0 )
          {
            a1 = v12;
            if ( (_BYTE)v12 == 9 )
              goto LABEL_8;
          }
          goto LABEL_20;
        case 22:
        case 26:
          a1 = v12;
          if ( v7 != 0 )
            v11 = -1;
          else
            v11 = (char)v12;
          if ( (v11 & 0xFFFFFF80) != 0 )
            goto LABEL_15;
          goto LABEL_20;
        default:
          LOBYTE(a1) = v12;
LABEL_15:
          if ( v7 != 0 )
            a1 = -1;
          else
            a1 = (char)a1;
          if ( a1 != 36 && a1 != 64 )
          {
LABEL_8:
            *a5 = v5;
            return 0;
          }
LABEL_20:
          v5 += 2;
          if ( v5 == v6 )
            return 1;
          break;
      }
    }
  }
  return 1;
}
