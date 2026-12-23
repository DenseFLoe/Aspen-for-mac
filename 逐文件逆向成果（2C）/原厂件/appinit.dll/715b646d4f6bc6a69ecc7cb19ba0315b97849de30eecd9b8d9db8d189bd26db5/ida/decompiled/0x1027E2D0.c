int sub_1027E2D0()
{
  int result; // eax
  int v1; // esi
  int *v2; // ebx
  int *v3; // edi
  int v4; // eax
  BOOL v5; // eax
  int v6; // ecx
  BOOL v7; // eax
  int v8; // ecx
  int v9; // ebx
  int v10; // ecx
  int v11; // edi
  int v12; // eax
  int v13; // ecx
  int v14; // esi
  wchar_t *v15; // ebx
  int v16; // eax
  int v17; // edi
  wchar_t *v18; // esi
  int v19; // edi
  int v20; // ecx
  int v21; // edx
  int *v22; // eax
  int v23; // [esp+10h] [ebp-10h]
  int v24; // [esp+14h] [ebp-Ch]
  int v25; // [esp+14h] [ebp-Ch]
  int v26; // [esp+18h] [ebp-8h]
  int v27; // [esp+18h] [ebp-8h]
  int v28; // [esp+1Ch] [ebp-4h]

  result = dword_104DAA30;
  dword_104D542C = 0;
  v1 = 0;
  dword_104DAA34 = 0;
  if ( dword_104DAA30 != 0 )
  {
    v26 = 0;
    if ( dword_104DAA30 > 32 )
      result = 32;
    dword_104DAA30 = result;
    if ( result > 0 )
    {
      v2 = dword_10548220;
      do
      {
        sub_10263C20((unsigned __int16 *)v2 - 256);
        v1 = dword_104DAA34;
        if ( dword_104DAA34 != 0 )
        {
          v24 = 0;
          if ( dword_104DAA34 > 0 )
          {
            v3 = dword_105440A0;
            do
            {
              v4 = wcscmp((const unsigned __int16 *)v3 - 256, (const unsigned __int16 *)v2 - 256);
              if ( v4 != 0 )
                v4 = v4 < 0 ? -1 : 1;
              if ( v4 != 0 )
              {
                v5 = sub_1027ACC0(&word_10543EA0 + 262 * v1, 0x100u, (wchar_t *)v2 - 256);
                v1 = dword_104DAA34;
                if ( v5 )
                {
                  v6 = 131 * dword_104DAA34;
                  v1 = ++dword_104DAA34;
                  dword_105440A0[v6] = 1;
                  dword_105440A4[v6] = *v2;
                  dword_105440A8[v6] = v2[1];
                }
              }
              else
              {
                ++*v3;
                if ( v3[1] < *v2 )
                {
                  v3[1] = *v2;
                  v3[2] = v2[1];
                }
              }
              v3 += 131;
              ++v24;
            }
            while ( v24 < v1 );
          }
        }
        else
        {
          v7 = sub_1027ACC0(&word_10543EA0, 0xFFu, (wchar_t *)v2 - 256);
          v1 = dword_104DAA34;
          if ( v7 )
          {
            v8 = 131 * dword_104DAA34;
            v1 = ++dword_104DAA34;
            dword_105440A0[v8] = 1;
            dword_105440A4[v8] = *v2;
            dword_105440A8[v8] = v2[1];
          }
        }
        v2 += 130;
        result = v26 + 1;
        v26 = result;
      }
      while ( result < dword_104DAA30 );
    }
  }
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v27 = 0;
  v25 = 0;
  v28 = 0;
  if ( v1 != 0 )
  {
    dword_104DAA3C = 0;
    if ( v1 > 32 )
      v1 = 32;
    v12 = 0;
    dword_104DAA34 = v1;
    v23 = 0;
    if ( v1 > 0 )
    {
      while ( 1 )
      {
        v13 = dword_105440A4[131 * v12];
        if ( v13 >= v11 )
        {
          v14 = v25 + 1;
          v28 = dword_105440A4[131 * v12];
          if ( v13 != v11 )
          {
            v14 = 1;
            v9 = v12;
          }
          v25 = v14;
          v27 = v9;
        }
        v15 = &word_10543EA0 + 262 * v12;
        if ( sub_1026E130(0x800000) )
        {
          v16 = dword_104DAA3C;
          if ( dword_104DAA3C < 10 )
          {
            v17 = 0;
            if ( dword_104DAA3C <= 0 )
            {
LABEL_37:
              if ( sub_1027ACC0(&word_104D9630[256 * v16], 0x100u, v15) )
                ++dword_104DAA3C;
            }
            else
            {
              v18 = word_104D9630;
              while ( !sub_1027A510(v15, v18) )
              {
                v16 = dword_104DAA3C;
                ++v17;
                v18 += 256;
                if ( v17 >= dword_104DAA3C )
                  goto LABEL_37;
              }
            }
          }
        }
        v1 = dword_104DAA34;
        v12 = v23 + 1;
        v9 = v27;
        v23 = v12;
        if ( v12 >= dword_104DAA34 )
          break;
        v11 = v28;
      }
      v10 = v25;
    }
    v19 = dword_105440A0[131 * v9];
    if ( v10 > 1 )
    {
      v20 = v9 + 1;
      if ( v9 + 1 < v1 )
      {
        v21 = v28;
        v22 = &dword_105440A0[131 * v20];
        do
        {
          if ( v22[1] == v21 )
          {
            if ( *v22 > v19 )
            {
              v19 = *v22;
              v9 = v20;
            }
            v21 = v28;
          }
          ++v20;
          v22 += 131;
        }
        while ( v20 < v1 );
      }
    }
    result = dword_105440A8[131 * v9];
    dword_104DAA44 = result;
    if ( &word_10543EA0 + 262 * v9 != nullptr )
    {
      result = wcscmp(&word_10543EA0 + 262 * v9, word_103CAAF4);
      if ( result != 0 )
        result = result < 0 ? -1 : 1;
      if ( result != 0 )
      {
        result = sub_1027ACC0(&word_104D5220 + 257 * (unsigned __int16)word_104D5428, 0x100u, &word_10543EA0 + 262 * v9);
        if ( result == 1 )
        {
          ++word_104D5428;
          dword_104D542C = 1;
        }
      }
    }
  }
  return result;
}
