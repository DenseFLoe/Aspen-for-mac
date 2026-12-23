__int64 __fastcall sub_180027A10(char *a1, _WORD *a2, int a3)
{
  __int64 v3; // rbp
  int v5; // ebx
  int v6; // r11d
  unsigned int v7; // edi
  __int64 v8; // r10
  _WORD *v9; // r9
  char v10; // dl
  int v11; // eax
  __int16 v12; // r8
  __int16 v13; // dx
  __int16 v14; // r8

  v3 = a3;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  if ( *a1 != 0 )
  {
    v9 = a2;
    while ( v8 < v3 )
    {
      if ( v9 == nullptr )
        return 0xFFFFFFFFLL;
      *v9 = 0;
      v10 = *a1;
      if ( *a1 < 0 )
      {
        if ( (v10 & 0xE0) == 0xC0 )
        {
          v12 = a1[1] & 0x3F;
          *v9 = v12;
          v11 = 2;
          *v9 = v12 | ((*a1 & 0x1F) << 6);
        }
        else
        {
          if ( (v10 & 0xF0) != 0xE0 )
          {
            ++a1;
            if ( v5 == 0 )
            {
              *v9 = 63;
              ++v6;
              ++v8;
              ++v9;
              v5 = 1;
            }
            v7 = 0xFFFFFFFF;
            goto LABEL_15;
          }
          v13 = a1[2] & 0x3F;
          *v9 = v13;
          v14 = v13 | ((a1[1] & 0x3F) << 6);
          *v9 = v14;
          *v9 = v14 | (*a1 << 12);
          v11 = 3;
        }
      }
      else
      {
        *v9 = v10 & 0x7F;
        v11 = 1;
      }
      ++v6;
      ++v8;
      a1 += v11;
      ++v9;
      v5 = 0;
LABEL_15:
      if ( *a1 == 0 )
        goto LABEL_19;
    }
  }
  if ( *a1 == 0 )
  {
LABEL_19:
    if ( v6 < (int)v3 )
      a2[v6] = 0;
  }
  return v7;
}
