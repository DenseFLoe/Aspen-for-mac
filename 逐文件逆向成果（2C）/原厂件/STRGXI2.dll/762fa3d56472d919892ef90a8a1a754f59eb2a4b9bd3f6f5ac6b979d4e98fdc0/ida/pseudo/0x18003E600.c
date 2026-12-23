__int64 __fastcall sub_18003E600(_BYTE **a1, _DWORD *a2)
{
  int v4; // edx
  unsigned __int8 *v5; // rcx
  unsigned __int8 v6; // r11
  int v7; // r9d
  unsigned __int8 v9; // r10
  unsigned __int8 v10; // r11
  char v11; // r9
  int v12; // eax
  unsigned __int8 *v13; // r9
  int v14; // eax
  unsigned __int8 v15; // al
  int v16; // ecx
  _BYTE *v17; // r9
  int v18; // eax
  int v19; // ecx

  while ( 1 )
  {
    v4 = (unsigned __int8)**a1;
    if ( **a1 == 0 && *a2 != 2 )
      return 0xFFFFFFFFLL;
    v5 = *a1 + 1;
    *a1 = v5;
    if ( *a2 != 0 )
      break;
    if ( (v4 & 0x80u) == 0 )
    {
      if ( v4 <= 8 || (unsigned int)v4 <= 0x1F && (v12 = -10240, _bittest(&v12, (unsigned __int8)v4)) )
      {
        sub_18003F2A0("Bad control character 0x%02x not allowed by XML standard!", v4);
        return 0xFFFFFFFFLL;
      }
      return (unsigned int)v4;
    }
    if ( v4 == 254 )
    {
      if ( *v5 != 0xFF )
        return 0xFFFFFFFFLL;
      *a2 = 1;
      ++*a1;
    }
    else if ( v4 == 255 )
    {
      if ( *v5 != 0xFE )
        return 0xFFFFFFFFLL;
      *a2 = 2;
      ++*a1;
    }
    else
    {
      if ( (v4 & 0xE0) == 0xC0 )
      {
        v11 = *v5;
        if ( (*v5 & 0xC0) != 0x80 )
          return 0xFFFFFFFFLL;
        *a1 = v5 + 1;
        v7 = ((v4 & 0x1F) << 6) | v11 & 0x3F;
        if ( v7 >= 128 )
          return (unsigned int)v7;
        sub_18003F2A0("Invalid UTF-8 sequence for character 0x%04x!", v7);
        return 0xFFFFFFFFLL;
      }
      if ( (v4 & 0xF0) != 0xE0 )
      {
        if ( (v4 & 0xF8) == 0xF0 && (*v5 & 0xC0) == 0x80 )
        {
          v9 = v5[1];
          if ( (v9 & 0xC0) == 0x80 )
          {
            v10 = v5[2];
            if ( (v10 & 0xC0) == 0x80 )
            {
              v7 = v10 & 0x3F | ((v9 & 0x3F | ((((v4 & 7) << 6) | *v5 & 0x3F) << 6)) << 6);
              *a1 = v5 + 3;
              if ( v7 < 0x10000 )
              {
                sub_18003F2A0("Invalid UTF-8 sequence for character 0x%04x!", v7);
                return 0xFFFFFFFFLL;
              }
              return (unsigned int)v7;
            }
          }
        }
        return 0xFFFFFFFFLL;
      }
      if ( (*v5 & 0xC0) != 0x80 )
        return 0xFFFFFFFFLL;
      v6 = v5[1];
      if ( (v6 & 0xC0) != 0x80 )
        return 0xFFFFFFFFLL;
      v7 = v6 & 0x3F | ((((v4 & 0xF) << 6) | *v5 & 0x3F) << 6);
      *a1 = v5 + 2;
      if ( v7 < 2048 )
      {
        sub_18003F2A0("Invalid UTF-8 sequence for character 0x%04x!", v7);
        return 0xFFFFFFFFLL;
      }
      if ( v7 != 65279 )
        return (unsigned int)v7;
    }
  }
  if ( *a2 == 1 )
  {
    v17 = v5 + 1;
    v4 = *v5 | (v4 << 8);
    *a1 = v5 + 1;
    if ( v4 <= 8 || (unsigned int)v4 <= 0x1F && (v18 = -10240, _bittest(&v18, (unsigned __int8)v4)) )
    {
      sub_18003F2A0("Bad control character 0x%02x not allowed by XML standard!", v4);
      return 0xFFFFFFFFLL;
    }
    if ( (unsigned int)(v4 - 55296) <= 0x3FF )
    {
      if ( *v17 == 0 )
        return 0xFFFFFFFFLL;
      v19 = v5[2] | ((unsigned __int8)*v17 << 8);
      *a1 = v17 + 2;
      if ( (unsigned int)(v19 - 56320) > 0x3FE )
        return 0xFFFFFFFFLL;
      return (unsigned int)((v19 & 0x3FF | ((v4 & 0x3FF) << 10)) + 0x10000);
    }
    return (unsigned int)v4;
  }
  if ( *a2 != 2 )
    return 0xFFFFFFFFLL;
  v4 |= *v5 << 8;
  if ( v4 == 0 )
  {
    *a1 = v5 - 1;
    return 0xFFFFFFFFLL;
  }
  v13 = v5 + 1;
  *a1 = v5 + 1;
  if ( v4 <= 8 || (unsigned int)v4 <= 0x1F && (v14 = -10240, _bittest(&v14, (unsigned __int8)v4)) )
  {
    sub_18003F2A0("Bad control character 0x%02x not allowed by XML standard!", v4);
    return 0xFFFFFFFFLL;
  }
  if ( (unsigned int)(v4 - 55296) > 0x3FF )
    return (unsigned int)v4;
  v15 = v5[2];
  if ( v15 != 0 )
  {
    v16 = *v13 | (v15 << 8);
    *a1 = v13 + 2;
    if ( (unsigned int)(v16 - 56320) <= 0x3FE )
      return (v16 & 0x3FF | ((unsigned __int16)(v4 & 0x3FF) << 10)) + 0x10000;
  }
  return 0xFFFFFFFFLL;
}
