__int64 __fastcall sub_18003C0B0(__int64 a1, _DWORD *a2)
{
  unsigned __int8 *v4; // rax
  unsigned int v5; // ebx
  unsigned __int8 *v6; // rcx
  int v7; // ecx
  int v8; // ecx
  char *v9; // rax
  char v10; // cl
  _BYTE *v11; // rdx
  int v12; // esi
  char v13; // bl
  int v14; // ebx
  char *v16; // rax
  char v17; // cl
  _BYTE *v18; // rdx
  int v19; // ebx
  char *v20; // rax
  char v21; // si
  _BYTE *v22; // rcx
  int v23; // esi
  char v24; // bl
  char v25; // cl
  int v26; // eax
  unsigned __int8 *v27; // rax
  unsigned __int8 *v28; // rdx
  int v29; // ecx
  int v30; // eax
  unsigned __int64 v31; // rax
  int v32; // esi
  unsigned __int8 *v33; // rax
  int v34; // ecx
  unsigned __int8 *v35; // rax
  unsigned __int8 *v36; // rdx
  int v37; // eax
  unsigned __int64 v38; // rax
  int v39; // esi
  int v40; // esi

  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        if ( *(_QWORD *)(a1 + 8) >= *(_QWORD *)(a1 + 16) && (int)sub_18003C5C0(a1) < 0 )
          return 0xFFFFFFFFLL;
        v4 = *(unsigned __int8 **)(a1 + 8);
        v5 = *v4;
        v6 = v4 + 1;
        *(_QWORD *)(a1 + 8) = v4 + 1;
        if ( *a2 != 0 )
        {
          if ( *a2 == 1 )
          {
            if ( (unsigned __int64)v6 >= *(_QWORD *)(a1 + 16) && (int)sub_18003C5C0(a1) < 0 )
              return 0xFFFFFFFFLL;
            v35 = *(unsigned __int8 **)(a1 + 8);
            v36 = v35 + 1;
            v5 = *v35 | (v5 << 8);
            *(_QWORD *)(a1 + 8) = v35 + 1;
            if ( (int)v5 <= 8 || v5 <= 0x1F && (v37 = -10240, _bittest(&v37, (unsigned __int8)v5)) )
            {
              sub_18003F2A0(aBadControlChar_1, v5);
              return 0xFFFFFFFFLL;
            }
            if ( v5 - 55296 > 0x3FF )
              return v5;
            if ( (unsigned __int64)v36 >= *(_QWORD *)(a1 + 16) && (int)sub_18003C5C0(a1) < 0 )
              return 0xFFFFFFFFLL;
            v38 = *(_QWORD *)(a1 + 8) + 1LL;
            v39 = **(unsigned __int8 **)(a1 + 8);
            *(_QWORD *)(a1 + 8) = v38;
            if ( v38 >= *(_QWORD *)(a1 + 16) && (int)sub_18003C5C0(a1) < 0 )
              return 0xFFFFFFFFLL;
            v33 = *(unsigned __int8 **)(a1 + 8);
            v32 = v39 << 8;
            v34 = *v33;
          }
          else
          {
            if ( *a2 != 2 )
              return v5;
            if ( (unsigned __int64)v6 >= *(_QWORD *)(a1 + 16) && (int)sub_18003C5C0(a1) < 0 )
              return 0xFFFFFFFFLL;
            v27 = *(unsigned __int8 **)(a1 + 8);
            v28 = v27 + 1;
            v29 = *v27 << 8;
            *(_QWORD *)(a1 + 8) = v27 + 1;
            v5 |= v29;
            if ( (int)v5 <= 8 || v5 <= 0x1F && (v30 = -10240, _bittest(&v30, (unsigned __int8)v5)) )
            {
              sub_18003F2A0(aBadControlChar_0, v5);
              return 0xFFFFFFFFLL;
            }
            if ( v5 - 55296 > 0x3FF )
              return v5;
            if ( (unsigned __int64)v28 >= *(_QWORD *)(a1 + 16) && (int)sub_18003C5C0(a1) < 0 )
              return 0xFFFFFFFFLL;
            v31 = *(_QWORD *)(a1 + 8) + 1LL;
            v32 = **(unsigned __int8 **)(a1 + 8);
            *(_QWORD *)(a1 + 8) = v31;
            if ( v31 >= *(_QWORD *)(a1 + 16) && (int)sub_18003C5C0(a1) < 0 )
              return 0xFFFFFFFFLL;
            v33 = *(unsigned __int8 **)(a1 + 8);
            v34 = *v33 << 8;
          }
          v40 = v34 | v32;
          *(_QWORD *)(a1 + 8) = v33 + 1;
          if ( (unsigned int)(v40 - 56320) > 0x3FE )
            return 0xFFFFFFFFLL;
          return (v40 & 0x3FF | ((unsigned __int16)(v5 & 0x3FF) << 10)) + 0x10000;
        }
        if ( (v5 & 0x80u) == 0 )
        {
          if ( (int)v5 <= 8 || v5 <= 0x1F && (v26 = -10240, _bittest(&v26, (unsigned __int8)v5)) )
          {
            sub_18003F2A0(aBadControlChar, v5);
            return 0xFFFFFFFFLL;
          }
          return v5;
        }
        if ( v5 != 254 )
          break;
        if ( (unsigned __int64)v6 >= *(_QWORD *)(a1 + 16) && (int)sub_18003C5C0(a1) < 0 )
          return 0xFFFFFFFFLL;
        v7 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 8))++;
        if ( v7 != 255 )
          return 0xFFFFFFFFLL;
        *a2 = 1;
      }
      if ( v5 != 255 )
        break;
      if ( (unsigned __int64)v6 >= *(_QWORD *)(a1 + 16) && (int)sub_18003C5C0(a1) < 0 )
        return 0xFFFFFFFFLL;
      v8 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 8))++;
      if ( v8 != 254 )
        return 0xFFFFFFFFLL;
      *a2 = 2;
    }
    if ( (v5 & 0xE0) == 0xC0 )
    {
      if ( (unsigned __int64)v6 >= *(_QWORD *)(a1 + 16) && (int)sub_18003C5C0(a1) < 0 )
        return 0xFFFFFFFFLL;
      v25 = *(_BYTE *)(*(_QWORD *)(a1 + 8))++;
      if ( (v25 & 0xC0) != 0x80 )
        return 0xFFFFFFFFLL;
      v5 = v25 & 0x3F | ((v5 & 0x1F) << 6);
      if ( (int)v5 < 128 )
      {
        sub_18003F2A0(aInvalidUtf8Seq_1, v5);
        return 0xFFFFFFFFLL;
      }
      return v5;
    }
    if ( (v5 & 0xF0) != 0xE0 )
    {
      if ( (v5 & 0xF8) != 0xF0 || (unsigned __int64)v6 >= *(_QWORD *)(a1 + 16) && (int)sub_18003C5C0(a1) < 0 )
        return 0xFFFFFFFFLL;
      v16 = *(char **)(a1 + 8);
      v17 = *v16;
      v18 = v16 + 1;
      LOBYTE(v16) = *v16;
      *(_QWORD *)(a1 + 8) = v18;
      if ( ((unsigned __int8)v16 & 0xC0) != 0x80 )
        return 0xFFFFFFFFLL;
      v19 = v17 & 0x3F | ((v5 & 7) << 6);
      if ( (unsigned __int64)v18 >= *(_QWORD *)(a1 + 16) && (int)sub_18003C5C0(a1) < 0 )
        return 0xFFFFFFFFLL;
      v20 = *(char **)(a1 + 8);
      v21 = *v20;
      v22 = v20 + 1;
      LOBYTE(v20) = *v20;
      *(_QWORD *)(a1 + 8) = v22;
      if ( ((unsigned __int8)v20 & 0xC0) != 0x80 )
        return 0xFFFFFFFFLL;
      v23 = (v19 << 6) | v21 & 0x3F;
      if ( (unsigned __int64)v22 >= *(_QWORD *)(a1 + 16) && (int)sub_18003C5C0(a1) < 0 )
        return 0xFFFFFFFFLL;
      v24 = *(_BYTE *)(*(_QWORD *)(a1 + 8))++;
      if ( (v24 & 0xC0) != 0x80 )
        return 0xFFFFFFFFLL;
      v5 = (v23 << 6) | v24 & 0x3F;
      if ( (int)v5 < 0x10000 )
      {
        sub_18003F2A0(aInvalidUtf8Seq_0, v5);
        return 0xFFFFFFFFLL;
      }
      return v5;
    }
    if ( (unsigned __int64)v6 >= *(_QWORD *)(a1 + 16) && (int)sub_18003C5C0(a1) < 0 )
      return 0xFFFFFFFFLL;
    v9 = *(char **)(a1 + 8);
    v10 = *v9;
    v11 = v9 + 1;
    LOBYTE(v9) = *v9;
    *(_QWORD *)(a1 + 8) = v11;
    if ( ((unsigned __int8)v9 & 0xC0) != 0x80 )
      return 0xFFFFFFFFLL;
    v12 = v10 & 0x3F | ((v5 & 0xF) << 6);
    if ( (unsigned __int64)v11 >= *(_QWORD *)(a1 + 16) && (int)sub_18003C5C0(a1) < 0 )
      return 0xFFFFFFFFLL;
    v13 = *(_BYTE *)(*(_QWORD *)(a1 + 8))++;
    if ( (v13 & 0xC0) != 0x80 )
      return 0xFFFFFFFFLL;
    v14 = (v12 << 6) | v13 & 0x3F;
    if ( v14 < 2048 )
      break;
    if ( v14 != 65279 )
      return (unsigned int)v14;
  }
  sub_18003F2A0(aInvalidUtf8Seq, (unsigned int)v14);
  return 0xFFFFFFFFLL;
}
