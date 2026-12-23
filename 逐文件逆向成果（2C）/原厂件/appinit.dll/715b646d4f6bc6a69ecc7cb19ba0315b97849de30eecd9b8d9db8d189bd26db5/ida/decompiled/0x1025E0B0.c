char __cdecl sub_1025E0B0(unsigned __int8 *a1, _DWORD *a2)
{
  int v2; // edx
  int v4; // ebx
  int v5; // edx
  unsigned int v6; // esi
  int v7; // ebx
  int v8; // edx
  unsigned int v9; // edi
  int v10; // ebx
  unsigned int v11; // esi
  int v12; // edx
  int v13; // ebx
  int v14; // edx
  int v15; // ebx

  v2 = *a1;
  if ( (v2 & 0x80u) != 0 )
  {
    v4 = a1[1];
    if ( (v4 & 0x80u) != 0 )
    {
      v5 = a1[2] | (v2 << 14);
      v6 = v5 & 0x1FC07F;
      if ( (v5 & 0x80u) != 0 )
      {
        v7 = a1[3] | (v4 << 14);
        v8 = v7 & 0x1FC07F;
        if ( (v7 & 0x80u) != 0 )
        {
          v9 = a1[4];
          v10 = v9 | (v6 << 14);
          if ( (v9 & 0x80u) != 0 )
          {
            v11 = v8 | (v6 << 7);
            v12 = a1[5] | (v8 << 14);
            if ( (v12 & 0x80u) != 0 )
            {
              v13 = a1[6] | (v10 << 14);
              if ( (v13 & 0x80u) != 0 )
              {
                v14 = a1[7] | (v12 << 14);
                v15 = (v13 & 0x1FC07F) << 7;
                if ( (v14 & 0x80u) != 0 )
                {
                  *a2 = a1[8] | ((v15 | v14 & 0x1FC07F) << 8);
                  a2[1] = (16 * v11) | (v9 >> 3) & 0xF;
                  return 9;
                }
                else
                {
                  *a2 = v15 | v14 & 0xF01FC07F;
                  a2[1] = v11 >> 4;
                  return 8;
                }
              }
              else
              {
                *a2 = v13 ^ (v13 ^ (v12 << 7)) & 0xFE03F80;
                a2[1] = v11 >> 11;
                return 7;
              }
            }
            else
            {
              *a2 = v12 | ((v10 & 0x1FC07F) << 7);
              a2[1] = v11 >> 18;
              return 6;
            }
          }
          else
          {
            *a2 = v10 | (v8 << 7);
            a2[1] = v6 >> 18;
            return 5;
          }
        }
        else
        {
          *a2 = v8 | (v6 << 7);
          a2[1] = 0;
          return 4;
        }
      }
      else
      {
        *a2 = v6 | ((v4 & 0x7F) << 7);
        a2[1] = 0;
        return 3;
      }
    }
    else
    {
      *a2 = v4 | ((v2 & 0x7F) << 7);
      a2[1] = 0;
      return 2;
    }
  }
  else
  {
    *a2 = v2;
    a2[1] = 0;
    return 1;
  }
}
