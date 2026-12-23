__int64 __fastcall sub_180223ED0(__int64 a1, _DWORD *a2, int a3)
{
  __int64 result; // rax
  int v6; // eax
  int v7; // r8d
  int v8; // r9d
  int v9; // r8d
  int v10; // r8d
  int v11; // r10d
  int v12; // ecx
  int v13; // eax
  int v14; // r9d

  if ( a3 != 0 )
  {
    v6 = sub_180224110((unsigned int)a2[1189]);
    v7 = 0;
    switch ( v6 )
    {
      case 0:
        v8 = 0;
        goto LABEL_11;
      case 1:
        v8 = 1998;
        goto LABEL_11;
      case 2:
        v8 = 1999;
        goto LABEL_11;
      case 3:
        v8 = 2003;
        goto LABEL_11;
      case 4:
        v8 = 2004;
        goto LABEL_11;
      case 5:
        v8 = 2006;
LABEL_11:
        switch ( v6 )
        {
          case 0:
            goto LABEL_15;
          case 1:
            v7 = 7;
            goto LABEL_15;
          case 2:
          case 3:
          case 4:
          case 5:
            goto LABEL_14;
          default:
            abort();
        }
      default:
        v8 = 2006;
LABEL_14:
        v7 = 1;
LABEL_15:
        v9 = v7 - 2;
        if ( v9 > 0 )
        {
          v10 = v9 - 1;
        }
        else
        {
          v10 = 11;
          --v8;
        }
        v11 = a3 / 4;
        v12 = a3 % 4 + v10 + 2 * (a3 % 4);
        a2[298] = v12;
        if ( v12 >= 12 )
        {
          ++v11;
          a2[298] = v12 - 12;
        }
        v13 = v8 + v11;
        v14 = v8 + 24;
        a2[299] = v13;
        if ( v13 > v14 )
          a2[299] = v14;
        switch ( a2[298] )
        {
          case 0:
          case 1:
          case 2:
            a2[298] = 2;
            goto LABEL_27;
          case 3:
          case 4:
          case 5:
            a2[298] = 5;
            a2[297] = 30;
            result = 0;
            break;
          case 6:
          case 7:
          case 8:
            a2[298] = 8;
            a2[297] = 30;
            result = 0;
            break;
          default:
            a2[298] = 11;
LABEL_27:
            a2[297] = 31;
            result = 0;
            break;
        }
        break;
    }
  }
  else
  {
    a2[299] = 2500;
    return 0;
  }
  return result;
}
