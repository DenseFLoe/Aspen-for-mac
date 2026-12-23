char __cdecl sub_10246010(int a1, int (__cdecl *a2)(int, int), char *a3, int *a4)
{
  char *v4; // esi
  char result; // al
  int (__cdecl *v6)(int, int); // edx
  char v8; // bl
  unsigned int v9; // edx
  unsigned int v10; // ecx
  int v11; // eax
  int v12; // ecx
  int v13; // eax
  int v14; // eax
  _BYTE *v15; // eax
  int v16; // [esp-10h] [ebp-40h]
  int v17; // [esp-10h] [ebp-40h]
  _BYTE v18[24]; // [esp+4h] [ebp-2Ch] BYREF
  __int16 v19; // [esp+1Ch] [ebp-14h] BYREF
  bool v20; // [esp+1Eh] [ebp-12h]
  char v21; // [esp+1Fh] [ebp-11h]
  unsigned int v22; // [esp+20h] [ebp-10h]
  char v23; // [esp+24h] [ebp-Ch]
  int v24; // [esp+28h] [ebp-8h]
  _BYTE *v25; // [esp+2Ch] [ebp-4h]

  v4 = a3;
  v25 = v18;
  result = *a3;
  LOBYTE(a3) = result;
  if ( result != 0 )
  {
    v6 = a2;
    while ( 1 )
    {
      ++v4;
      if ( result == 37 )
        break;
LABEL_57:
      v6(a1, (int)a3);
LABEL_58:
      result = *v4;
      v6 = a2;
      LOBYTE(a3) = *v4;
      if ( *v4 == 0 )
        return result;
    }
    result = *v4;
    v8 = 0;
    v19 = 0;
    v22 = 0;
    v21 = 0;
    v23 = 0;
    LOBYTE(a3) = result;
    if ( result != 0 )
    {
      do
      {
        ++v4;
        switch ( result )
        {
          case '#':
            HIBYTE(v19) = 1;
            break;
          case '-':
            v21 = 1;
            break;
          case '0':
            LOBYTE(v19) = 1;
            break;
          default:
            goto LABEL_13;
        }
        result = *v4;
        LOBYTE(a3) = *v4;
      }
      while ( *v4 != 0 );
    }
    ++v4;
LABEL_13:
    if ( (unsigned __int8)(result - 48) <= 9u )
    {
      v9 = 0;
      while ( 1 )
      {
        if ( (unsigned __int8)(result - 48) > 9u )
        {
          if ( (unsigned __int8)(result - 97) > 5u )
          {
            if ( (unsigned __int8)(result - 65) > 5u )
              break;
            v10 = result - 55;
          }
          else
          {
            v10 = result - 87;
          }
        }
        else
        {
          v10 = result - 48;
        }
        if ( v10 > 0xA )
          break;
        v9 = v10 + 10 * v9;
        result = *v4++;
      }
      v22 = v9;
      v6 = a2;
      LOBYTE(a3) = result;
    }
    if ( result == 46 )
    {
      LOBYTE(v19) = 1;
      do
      {
        result = *v4++;
        LOBYTE(a3) = result;
      }
      while ( result >= 48 && result <= 57 );
    }
    if ( result == 122 )
    {
      v8 = 1;
    }
    else
    {
      if ( result != 108 || (result = *v4, v8 = 1, ++v4, LOBYTE(a3) = result, result != 108) )
      {
LABEL_34:
        switch ( result )
        {
          case 0:
            return result;
          case '%':
            goto LABEL_57;
          case 'X':
          case 'x':
            v24 = 16;
            v20 = result == 88;
            goto LABEL_36;
          case 'c':
            v14 = *(unsigned __int8 *)a4++;
            v6(a1, v14);
            goto LABEL_58;
          case 'd':
          case 'i':
            v24 = 10;
            if ( v8 == 2 )
            {
              v11 = a4[1];
              a4 += 2;
              v12 = *(a4 - 2);
              if ( v11 < 0 )
              {
                v12 = -v12;
                v23 = 45;
                v11 = (unsigned __int64)-__SPAIR64__(v11, v12) >> 32;
              }
              sub_10246940(v12, v11, &v19);
              goto LABEL_52;
            }
            v13 = *a4++;
            if ( v8 == 1 )
            {
              if ( v13 < 0 )
              {
                v13 = -v13;
                v23 = 45;
              }
              sub_102468A0(v13, &v19);
              goto LABEL_52;
            }
            if ( v13 < 0 )
            {
              v13 = -v13;
              v23 = 45;
            }
            v17 = v13;
            goto LABEL_51;
          case 'o':
            ++a4;
            v24 = 8;
            sub_10246800(*(a4 - 1), &v19);
            sub_10245EC0(a1, a2, (int)&v19);
            goto LABEL_58;
          case 's':
            v15 = (_BYTE *)*a4++;
            v25 = v15;
            sub_10245EC0(a1, v6, (int)&v19);
            v25 = v18;
            goto LABEL_58;
          case 'u':
            v24 = 10;
LABEL_36:
            if ( v8 == 2 )
            {
              v16 = a4[1];
              a4 += 2;
              sub_10246940(*(a4 - 2), v16, &v19);
            }
            else
            {
              v17 = *a4++;
              if ( v8 == 1 )
                sub_102468A0(v17, &v19);
              else
LABEL_51:
                sub_10246800(v17, &v19);
            }
LABEL_52:
            sub_10245EC0(a1, a2, (int)&v19);
            break;
          default:
            goto LABEL_58;
        }
        goto LABEL_58;
      }
      v8 = 2;
    }
    result = *v4++;
    LOBYTE(a3) = result;
    goto LABEL_34;
  }
  return result;
}
