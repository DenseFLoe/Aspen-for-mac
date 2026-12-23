__int64 __fastcall sub_18003C6F0(FILE *Stream, _DWORD *a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // ebp
  int v7; // eax
  int v8; // eax
  int v9; // ebx
  int v10; // eax
  int v11; // edi
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // edi
  int v19; // eax

  v4 = fgetc_0(Stream);
  if ( v4 == -1 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    if ( *a2 != 0 )
    {
      if ( *a2 == 1 )
      {
        v16 = (v4 << 8) | fgetc_0(Stream);
        v4 = v16;
        if ( v16 <= 8 || (unsigned int)v16 <= 0x1F && (v17 = -10240, _bittest(&v17, (unsigned __int8)v4)) )
        {
          sub_18003F2A0(aBadControlChar_4, v4);
          return 0xFFFFFFFFLL;
        }
      }
      else
      {
        if ( *a2 != 2 )
          return v4;
        v4 |= fgetc_0(Stream) << 8;
        if ( (int)v4 <= 8 || v4 <= 0x1F && (v15 = -10240, _bittest(&v15, (unsigned __int8)v4)) )
        {
          sub_18003F2A0(aBadControlChar_3, v4);
          return 0xFFFFFFFFLL;
        }
      }
      if ( v4 - 55296 <= 0x3FF )
      {
        v18 = fgetc_0(Stream) << 8;
        v19 = v18 | fgetc_0(Stream);
        if ( (unsigned int)(v19 - 56320) > 0x3FE )
          return 0xFFFFFFFFLL;
        return (v19 & 0x3FF | ((unsigned __int16)(v4 & 0x3FF) << 10)) + 0x10000;
      }
      return v4;
    }
    if ( (v4 & 0x80u) == 0 )
    {
      if ( (int)v4 <= 8 || v4 <= 0x1F && (v14 = -10240, _bittest(&v14, (unsigned __int8)v4)) )
      {
        sub_18003F2A0(aBadControlChar_2, v4);
        return 0xFFFFFFFFLL;
      }
      return v4;
    }
    if ( v4 == 254 )
    {
      if ( fgetc_0(Stream) != 255 )
        return 0xFFFFFFFFLL;
      *a2 = 1;
      goto LABEL_18;
    }
    if ( v4 == 255 )
    {
      if ( fgetc_0(Stream) != 254 )
        return 0xFFFFFFFFLL;
      *a2 = 2;
      goto LABEL_18;
    }
    if ( (v4 & 0xE0) == 0xC0 )
    {
      v13 = fgetc_0(Stream);
      if ( v13 != -1 && (v13 & 0xC0) == 0x80 )
      {
        v4 = v13 & 0x3F | ((v4 & 0x1F) << 6);
        if ( (int)v4 < 128 )
        {
          sub_18003F2A0(aInvalidUtf8Seq_4, v4);
          return 0xFFFFFFFFLL;
        }
        return v4;
      }
      return 0xFFFFFFFFLL;
    }
    if ( (v4 & 0xF0) != 0xE0 )
      break;
    v5 = fgetc_0(Stream);
    if ( v5 == -1 )
      return 0xFFFFFFFFLL;
    if ( (v5 & 0xC0) != 0x80 )
      return 0xFFFFFFFFLL;
    v6 = v5 & 0x3F | ((v4 & 0xF) << 6);
    v7 = fgetc_0(Stream);
    if ( v7 == -1 || (v7 & 0xC0) != 0x80 )
      return 0xFFFFFFFFLL;
    v4 = (v6 << 6) | v7 & 0x3F;
    if ( (int)v4 < 2048 )
    {
      sub_18003F2A0(aInvalidUtf8Seq_2, v4);
      return 0xFFFFFFFFLL;
    }
    if ( v4 != 65279 )
      return v4;
LABEL_18:
    v4 = fgetc_0(Stream);
    if ( v4 == -1 )
      return 0xFFFFFFFFLL;
  }
  if ( (v4 & 0xF8) == 0xF0 )
  {
    v8 = fgetc_0(Stream);
    if ( v8 != -1 && (v8 & 0xC0) == 0x80 )
    {
      v9 = v8 & 0x3F | ((v4 & 7) << 6);
      v10 = fgetc_0(Stream);
      if ( v10 != -1 && (v10 & 0xC0) == 0x80 )
      {
        v11 = (v9 << 6) | v10 & 0x3F;
        v12 = fgetc_0(Stream);
        if ( v12 != -1 && (v12 & 0xC0) == 0x80 )
        {
          v4 = (v11 << 6) | v12 & 0x3F;
          if ( (int)v4 < 0x10000 )
          {
            sub_18003F2A0(aInvalidUtf8Seq_3, v4);
            return 0xFFFFFFFFLL;
          }
          return v4;
        }
      }
    }
  }
  return 0xFFFFFFFFLL;
}
