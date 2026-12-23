int __stdcall sub_1028AF50(int a1)
{
  int v1; // esi
  char v3; // al
  _BYTE *v4; // ecx
  int v5; // ecx
  int v6; // [esp+8h] [ebp-108h] BYREF
  _BYTE v7[256]; // [esp+Ch] [ebp-104h] BYREF

  v1 = 0;
  if ( a1 == 0 )
    return 212;
  memset(v7, 0, sizeof(v7));
  if ( dword_104E6824(a1, 0) == 0 )
  {
    GetLastError();
    return 212;
  }
  v6 = 0;
  if ( dword_104E6830(a1, v7, 256, &v6) != 0 )
  {
    while ( 1 )
    {
      v1 += v6;
      if ( v1 >= 4 )
      {
        v4 = &v7[v1];
        if ( v7[v1 - 1] == 0xFF && *(v4 - 3) == 10 && *(v4 - 4) == 10 )
          v3 = *(v4 - 2);
        else
          v3 = 0;
      }
      else
      {
        v3 = 0;
        v4 = &v7[v1];
      }
      if ( v6 == 0 )
        break;
      if ( v3 != 0 )
        goto LABEL_19;
      v6 = 0;
      if ( dword_104E6830(a1, v4, 256 - v1, &v6) == 0 )
        goto LABEL_16;
    }
    if ( v3 == 0 )
      return 213;
LABEL_19:
    switch ( v3 )
    {
      case 1:
        return 200;
      case -2:
        return 215;
      case -3:
        return 216;
      case -4:
        return 217;
      case -5:
        return 218;
      case -6:
        return 219;
      case -7:
        return 220;
      case -8:
        return 221;
      case -9:
        return 222;
      case -10:
        return 223;
      default:
        v5 = 214;
        if ( v3 == -11 )
          return 224;
        return v5;
    }
  }
  else
  {
LABEL_16:
    GetLastError();
    return 213;
  }
}
