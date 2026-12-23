__int64 __fastcall sub_180229780(char *a1, char *a2, _DWORD *a3, _DWORD *a4)
{
  int v8; // r10d
  int v9; // r8d
  __int64 v10; // r9
  int v11; // eax
  unsigned int v12; // ecx
  char v13; // cl

  if ( a1 != nullptr && a3 != nullptr && a4 != nullptr )
  {
    switch ( (*a1 >> 4) & 3 )
    {
      case 0:
        v8 = 3;
        goto LABEL_10;
      case 1:
        v8 = 5;
        goto LABEL_10;
      case 3:
        v8 = 11;
LABEL_10:
        v9 = 0;
        v10 = v8;
        while ( v9 >= *a3 )
        {
LABEL_21:
          ++v9;
          ++a2;
          if ( --v10 == 0 )
          {
            *a4 = v8 / 2 + 1;
            *a3 = v9;
            return 0;
          }
        }
        v11 = (v9 + 1) / 2;
        if ( v9 % 2 != 0 )
        {
          v12 = (unsigned __int8)a1[v11] >> 4;
          if ( v12 <= 9 )
          {
            v13 = v12 + 48;
            goto LABEL_20;
          }
        }
        else
        {
          v12 = a1[v11] & 0xF;
          if ( v12 <= 9 )
          {
            v13 = v12 + 48;
LABEL_20:
            *a2 = v13;
            goto LABEL_21;
          }
        }
        if ( v12 - 10 > 5 )
          v13 = 33;
        else
          v13 = v12 + 55;
        goto LABEL_20;
      default:
        break;
    }
  }
  return 4294967294LL;
}
