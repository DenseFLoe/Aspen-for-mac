unsigned int __cdecl sub_10246320(int a1, void (__cdecl *a2)(int, unsigned int), unsigned __int16 *a3, int a4)
{
  unsigned __int16 *v4; // esi
  unsigned int result; // eax
  void (__cdecl *v6)(int, unsigned int); // edx
  int v7; // edi
  __int16 v8; // bx
  unsigned __int16 v9; // dx
  unsigned int v10; // edi
  unsigned int v11; // ecx
  int v12; // eax
  int v13; // ecx
  int v14; // edi
  int v15; // eax
  int v16; // edi
  int v17; // eax
  const char *v18; // ebx
  unsigned int v19; // edx
  _WORD *v20; // esi
  int v21; // [esp-10h] [ebp-60h]
  _BYTE v22[48]; // [esp+4h] [ebp-4Ch] BYREF
  int v23; // [esp+34h] [ebp-1Ch] BYREF
  _BOOL2 v24; // [esp+38h] [ebp-18h]
  __int16 v25; // [esp+3Ah] [ebp-16h]
  unsigned int v26; // [esp+3Ch] [ebp-14h]
  __int16 v27; // [esp+40h] [ebp-10h]
  int v28; // [esp+44h] [ebp-Ch]
  void *Block; // [esp+48h] [ebp-8h]
  unsigned __int16 *v30; // [esp+60h] [ebp+10h]

  v4 = a3;
  Block = v22;
  result = *a3;
  if ( (_WORD)result != 0 )
  {
    v6 = a2;
    v7 = a1;
    while ( 1 )
    {
      ++v4;
      if ( (_WORD)result == 37 )
        break;
LABEL_61:
      v6(v7, result);
LABEL_62:
      result = *v4;
      v6 = a2;
      if ( (_WORD)result == 0 )
        return result;
    }
    v8 = 0;
    v23 = 0;
    v26 = 0;
    v25 = 0;
    v27 = 0;
    for ( result = *v4; (_WORD)result != 0; result = *v4 )
    {
      v30 = ++v4;
      if ( (unsigned __int16)result == 35 )
      {
        HIWORD(v23) = 1;
      }
      else if ( (unsigned __int16)result == 45 )
      {
        v25 = 1;
      }
      else
      {
        if ( (_WORD)result != 48 )
          goto LABEL_13;
        LOWORD(v23) = 1;
      }
    }
    v30 = ++v4;
LABEL_13:
    if ( (unsigned __int16)(result - 48) <= 9u )
    {
      v9 = result;
      v10 = 0;
      while ( 1 )
      {
        if ( (unsigned __int16)(v9 - 48) > 9u )
        {
          if ( (unsigned __int16)(v9 - 97) > 5u )
          {
            if ( (unsigned __int16)(v9 - 65) > 5u )
              break;
            v11 = v9 - 55;
          }
          else
          {
            v11 = v9 - 87;
          }
        }
        else
        {
          v11 = v9 - 48;
        }
        if ( v11 > 0xA )
          break;
        v9 = *v4;
        v10 = v11 + 10 * v10;
        ++v4;
      }
      v26 = v10;
      v7 = a1;
      result = v9;
      v6 = a2;
      v30 = v4;
    }
    if ( (_WORD)result == 46 )
    {
      LOWORD(v23) = 1;
      do
        result = *v4++;
      while ( result >= 0x30 && result <= 0x39 );
      v30 = v4;
    }
    if ( (_WORD)result == 122 )
    {
      v8 = 1;
    }
    else
    {
      if ( (_WORD)result != 108 || (result = *v4, v8 = 1, ++v4, v30 = v4, result != 108) )
      {
LABEL_35:
        switch ( (__int16)result )
        {
          case 0:
            return result;
          case '%':
            goto LABEL_61;
          case 'S':
            v17 = a4 + 4;
            a4 = v17;
            v18 = *(const char **)(v17 - 4);
            if ( v18 != nullptr )
            {
              Block = calloc(*(_DWORD *)(v17 - 4) + strlen(*(const char **)(v17 - 4)) + 1 - (_DWORD)v18, 2u);
              if ( Block != nullptr )
              {
                v19 = 0;
                if ( strlen(v18) != 0 )
                {
                  v20 = Block;
                  do
                  {
                    v20[v19] = v18[v19];
                    ++v19;
                  }
                  while ( v19 < strlen(v18) );
                  v4 = v30;
                }
                v7 = a1;
                sub_10246A40(a1, a2, &v23);
                free(Block);
                Block = v22;
              }
            }
            goto LABEL_62;
          case 'X':
          case 'x':
            v28 = 16;
            v24 = (_WORD)result == 88;
            if ( v8 == 2 )
            {
              a4 += 8;
              sub_10246CE0(*(_DWORD *)(a4 - 8), *(_DWORD *)(a4 - 4), &v23);
            }
            else
            {
              v16 = a4 + 4;
              a4 = v16;
              v21 = *(_DWORD *)(v16 - 4);
              if ( v8 == 1 )
              {
                sub_10246C40(v21, &v23);
              }
              else
              {
                a4 = v16;
                sub_10246BA0(v21, &v23);
              }
            }
            goto LABEL_53;
          case 'c':
            a4 += 4;
            v7 = a1;
            result = (unsigned __int16)*(char *)(a4 - 4);
            goto LABEL_61;
          case 'd':
          case 'i':
            v28 = 10;
            if ( v8 == 2 )
            {
              v12 = *(_DWORD *)(a4 + 4);
              a4 += 8;
              v13 = *(_DWORD *)(a4 - 8);
              if ( v12 < 0 )
              {
                v13 = -v13;
                v27 = 45;
                v12 = (unsigned __int64)-__SPAIR64__(v12, v13) >> 32;
              }
              sub_10246CE0(v13, v12, &v23);
            }
            else
            {
              v14 = a4 + 4;
              a4 = v14;
              v15 = *(_DWORD *)(v14 - 4);
              if ( v8 == 1 )
              {
                if ( v15 < 0 )
                {
                  v15 = -v15;
                  v27 = 45;
                }
                sub_10246C40(v15, &v23);
              }
              else
              {
                a4 = v14;
                if ( v15 < 0 )
                {
                  v15 = -v15;
                  v27 = 45;
                }
                sub_10246BA0(v15, &v23);
              }
            }
LABEL_53:
            v7 = a1;
            sub_10246A40(a1, a2, &v23);
            break;
          case 'o':
            v28 = 8;
            a4 += 4;
            sub_10246BA0(*(_DWORD *)(a4 - 4), &v23);
            v7 = a1;
            sub_10246A40(a1, a2, &v23);
            goto LABEL_62;
          case 's':
            a4 += 4;
            v7 = a1;
            Block = *(void **)(a4 - 4);
            sub_10246A40(a1, v6, &v23);
            Block = v22;
            goto LABEL_62;
          case 'u':
            v28 = 10;
            if ( v8 == 2 )
            {
              a4 += 8;
              sub_10246CE0(*(_DWORD *)(a4 - 8), *(_DWORD *)(a4 - 4), &v23);
            }
            else
            {
              a4 += 4;
              if ( v8 == 1 )
                sub_10246C40(*(_DWORD *)(a4 - 4), &v23);
              else
                sub_10246BA0(*(_DWORD *)(a4 - 4), &v23);
            }
            sub_10246A40(v7, a2, &v23);
            goto LABEL_62;
          default:
            goto LABEL_62;
        }
        goto LABEL_62;
      }
      v8 = 2;
    }
    result = *v4++;
    v30 = v4;
    goto LABEL_35;
  }
  return result;
}
