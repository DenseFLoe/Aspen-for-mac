int __stdcall sub_10296370(int a1, int *a2)
{
  _DWORD *v2; // esi
  int v3; // ecx
  _BYTE *v4; // ebx
  _BYTE *v5; // edi
  unsigned int v6; // esi
  int v7; // edx
  unsigned int v8; // eax
  unsigned int v9; // ecx
  int v10; // eax
  _BYTE *v11; // esi
  int v12; // edx
  char v13; // dl
  unsigned int v14; // eax
  unsigned int v15; // ebx
  int v16; // eax
  char v17; // cl
  int v18; // esi
  char v19; // ah
  unsigned __int8 v20; // cl
  _BYTE *v21; // edx
  char v22; // al
  int v24; // [esp+Ch] [ebp-14h]
  int v25; // [esp+Ch] [ebp-14h]
  _BYTE *v26; // [esp+10h] [ebp-10h]
  int v27; // [esp+14h] [ebp-Ch]
  int v28; // [esp+14h] [ebp-Ch]
  _BYTE *v29; // [esp+18h] [ebp-8h]
  unsigned __int8 v30; // [esp+1Fh] [ebp-1h]

  v2 = a2;
  v3 = *a2;
  v24 = a2[2];
  v4 = (_BYTE *)(*a2 + v24 + 1);
  v29 = v4;
  v5 = v4;
  if ( *(_BYTE *)(*a2 + v24) != 34 )
    goto LABEL_54;
  v6 = a2[1];
  v7 = 0;
  v8 = v24 + 1;
  v27 = 0;
  if ( v24 + 1 < v6 )
  {
    v9 = v24 + 2;
    while ( *v5 != 34 )
    {
      if ( *v5 == 92 )
      {
        if ( v9 >= v6 )
          goto LABEL_53;
        ++v5;
        v7 = v27 + 1;
        ++v8;
        ++v27;
        ++v9;
      }
      else
      {
        v7 = v27;
      }
      ++v8;
      ++v5;
      ++v9;
      if ( v8 >= v6 )
        goto LABEL_12;
    }
    v7 = v27;
LABEL_12:
    v3 = *a2;
  }
  if ( (unsigned int)&v5[-v3] >= v6 )
  {
LABEL_53:
    v2 = a2;
    goto LABEL_54;
  }
  v2 = a2;
  if ( *v5 != 34 )
    goto LABEL_54;
  v10 = ((int (__cdecl *)(_BYTE *))a2[4])(&v5[-v3 - v24 - v7 + 1]);
  v25 = v10;
  if ( v10 == 0 )
    goto LABEL_54;
  v11 = (_BYTE *)v10;
  if ( v4 >= v5 )
  {
LABEL_50:
    *v11 = 0;
    *(_DWORD *)(a1 + 12) = 16;
    *(_DWORD *)(a1 + 16) = v25;
    a2[2] = (int)&v5[-*a2 + 1];
    return 1;
  }
  while ( 1 )
  {
    v26 = v11;
    if ( *v4 == 92 )
      break;
    *v11 = *v4;
    v12 = 1;
    ++v11;
LABEL_49:
    v4 += v12;
    v29 = v4;
    if ( v4 >= v5 )
      goto LABEL_50;
  }
  if ( v5 - v4 < 1 )
    goto LABEL_52;
  v13 = v4[1];
  switch ( v13 )
  {
    case '"':
    case '/':
    case '\\':
      *v11++ = v13;
      v12 = 2;
      goto LABEL_49;
    case 'b':
      *v11 = 8;
      v12 = 2;
      ++v11;
      goto LABEL_49;
    case 'f':
      *v11 = 12;
      v12 = 2;
      ++v11;
      goto LABEL_49;
    case 'n':
      *v11 = 10;
      v12 = 2;
      ++v11;
      goto LABEL_49;
    case 'r':
      *v11 = 13;
      v12 = 2;
      ++v11;
      goto LABEL_49;
    case 't':
      *v11 = 9;
      v12 = 2;
      ++v11;
      goto LABEL_49;
    case 'u':
      if ( v5 - v4 < 6 )
        goto LABEL_52;
      v14 = sub_10296110((int)(v4 + 2));
      v15 = v14;
      if ( v14 >= 0xDC00 && v14 <= 0xDFFF )
        goto LABEL_51;
      if ( v14 - 55296 > 0x3FF )
      {
        v12 = 6;
        goto LABEL_37;
      }
      if ( v5 - (v29 + 6) >= 6 && v29[6] == 92 && v29[7] == 117 )
      {
        v16 = sub_10296110((int)(v29 + 8));
        if ( (unsigned int)(v16 - 56320) <= 0x3FF )
        {
          v12 = 12;
          v15 = (v16 & 0x3FF | ((v15 & 0x3FF) << 10)) + 0x10000;
LABEL_37:
          v28 = v12;
          if ( v15 >= 0x80 )
          {
            if ( v15 >= 0x800 )
            {
              if ( v15 >= 0x10000 )
              {
                if ( v15 > 0x10FFFF )
                  goto LABEL_51;
                v30 = 4;
                v19 = -16;
                v20 = 3;
              }
              else
              {
                v30 = 3;
                v19 = -32;
                v20 = 2;
              }
            }
            else
            {
              v30 = 2;
              v19 = -64;
              v20 = 1;
            }
            v21 = &v11[v20];
            do
            {
              --v21;
              v22 = v15 & 0x3F;
              v15 >>= 6;
              v21[1] = v22 | 0x80;
              --v20;
            }
            while ( v20 != 0 );
            v18 = v30;
            v17 = v15 | v19;
            v12 = v28;
          }
          else
          {
            v17 = v15 & 0x7F;
            v18 = 1;
          }
          v11 = &v26[v18];
          v4 = v29;
          *v26 = v17;
          goto LABEL_49;
        }
      }
LABEL_51:
      v4 = v29;
LABEL_52:
      v2 = a2;
      ((void (__cdecl *)(int))a2[5])(v25);
LABEL_54:
      if ( v4 != nullptr )
        v2[2] = &v4[-*v2];
      return 0;
    default:
      goto LABEL_52;
  }
}
