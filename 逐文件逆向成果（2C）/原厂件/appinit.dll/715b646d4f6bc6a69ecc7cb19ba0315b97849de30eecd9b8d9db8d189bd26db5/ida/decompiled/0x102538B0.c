char *__cdecl sub_102538B0(const char *Src, _DWORD *a2)
{
  const char *v2; // edx
  unsigned int v3; // ebx
  int v4; // edi
  int v5; // esi
  int v6; // eax
  char v7; // cl
  int v8; // esi
  unsigned int v9; // edi
  int v10; // eax
  const char *v11; // edi
  char *v12; // eax
  double v13; // st7
  char *v14; // edx
  int v15; // eax
  int v16; // edx
  unsigned int v17; // esi
  unsigned int v18; // eax
  char v19; // al
  char v20; // cl
  int v21; // ecx
  unsigned int v22; // edi
  unsigned int v23; // eax
  signed int v24; // esi
  _BYTE *v26; // [esp+18h] [ebp-10h]
  char *v27; // [esp+1Ch] [ebp-Ch]
  char *v28; // [esp+1Ch] [ebp-Ch]
  char v29; // [esp+20h] [ebp-8h] BYREF
  unsigned __int8 v30; // [esp+21h] [ebp-7h]
  unsigned __int8 v31; // [esp+22h] [ebp-6h]
  char v32; // [esp+23h] [ebp-5h]
  int v33; // [esp+24h] [ebp-4h]

  v2 = Src;
  if ( Src == nullptr )
    return nullptr;
  if ( a2 == nullptr )
    return nullptr;
  v3 = strlen(Src);
  if ( (v3 & 3) != 0 )
    return nullptr;
  v4 = strlen(Src);
  if ( v4 % 4 != 0 )
    return nullptr;
  v5 = 0;
  if ( v4 > 0 )
  {
    do
    {
      v6 = isalnum(v2[v5]);
      v2 = Src;
      if ( v6 == 0 )
      {
        v7 = Src[v5];
        if ( v7 != 43 && v7 != 47 && (v5 <= v4 - 4 || v7 != 61) )
          return nullptr;
      }
    }
    while ( ++v5 < v4 );
  }
  v8 = 0;
  *a2 = 0;
  v9 = strlen(v2);
  v27 = strchr(v2, 61);
  if ( v27 != nullptr )
  {
    v10 = 3 * (__int64)ceil((double)v9 * 0.25) - v9;
    v11 = Src;
    v12 = &v27[v10 - (_DWORD)Src];
  }
  else
  {
    v13 = ceil((double)v9 * 0.25);
    v11 = Src;
    v12 = (char *)(3 * (__int64)v13);
  }
  *a2 = v12;
  v14 = (char *)calloc((size_t)(v12 + 1), 1u);
  v28 = v14;
  if ( v14 != nullptr )
  {
    v15 = 0;
    v33 = 0;
    if ( v3 != 0 )
    {
      v26 = v14 + 2;
      do
      {
        --v3;
        if ( *v11 == 61 )
          break;
        *(&v29 + v8) = *v11++;
        if ( ++v8 == 4 )
        {
          v16 = 0;
          v17 = strlen(aAbcdefghijklmn);
          do
          {
            v18 = v17;
            if ( v17 != 0 )
            {
              while ( aAbcdefghijklmn[--v18] != *(&v29 + v16) )
              {
                if ( v18 == 0 )
                  goto LABEL_24;
              }
            }
            else
            {
LABEL_24:
              LOBYTE(v18) = 0;
            }
            *(&v29 + v16++) = v18;
          }
          while ( v16 < 4 );
          v33 += 3;
          v19 = 16 * v30;
          *(v26 - 2) = 4 * v29 + ((v30 >> 4) & 3);
          v20 = (v31 >> 2) & 0xF;
          *v26 = v32 + (v31 << 6);
          *(v26 - 1) = v19 + v20;
          v26 += 3;
          v8 = 0;
        }
      }
      while ( v3 != 0 );
      if ( v8 != 0 )
      {
        if ( v8 < 4 )
          memset(&v29 + v8, 0, 4 - v8);
        v21 = 0;
        v22 = strlen(aAbcdefghijklmn);
        do
        {
          v23 = v22;
          if ( v22 != 0 )
          {
            while ( aAbcdefghijklmn[--v23] != *(&v29 + v21) )
            {
              if ( v23 == 0 )
                goto LABEL_35;
            }
          }
          else
          {
LABEL_35:
            LOBYTE(v23) = 0;
          }
          *(&v29 + v21++) = v23;
        }
        while ( v21 < 4 );
        v24 = v8 - 1;
        LOBYTE(Src) = 4 * v29 + ((v30 >> 4) & 3);
        BYTE2(Src) = v32 + (v31 << 6);
        v15 = v33;
        BYTE1(Src) = 16 * v30 + ((v31 >> 2) & 0xF);
        if ( v24 > 0 )
        {
          memmove(&v28[v33], &Src, v24);
          v28[v24 + v33] = 0;
          return v28;
        }
      }
      else
      {
        v15 = v33;
      }
      v14 = v28;
    }
    v14[v15] = 0;
  }
  return v14;
}
