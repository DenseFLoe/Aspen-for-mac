int __cdecl sub_100068F3(int a1, char *a2, int *a3, int a4, DWORD dwIndex, int a6)
{
  int result; // eax
  int v7; // ebp
  int v8; // esi
  int v9; // eax
  int v10; // esi
  int v11; // ecx
  int v12; // eax
  int v13; // eax
  char *v14; // [esp-10h] [ebp-18h]

  sub_100149D8(2, off_103ECD5C[0], 5293, "(%lX , , , %d, %d, %d)", a1, a4, dwIndex, a6);
  if ( a3 != nullptr )
    *a3 = 0;
  if ( a2 == nullptr )
    return 11;
  v7 = a1 & 0x3FFF;
  if ( (a1 & 0x3FFF) == 0 )
    return 147;
  v8 = 0;
  result = sub_10005E9B((int)a2);
  if ( result == 0 )
  {
    if ( (a1 & 2) != 0 && sub_10005285((int)a2, a6) == 0 )
      v8 = 2;
    if ( (a1 & 4) != 0 && sub_1000A6C6(a2) == 0 )
      v8 |= 4u;
    if ( (a1 & 8) != 0 && sub_10005017((int)a2) == 0 )
      v8 |= 8u;
    if ( (a4 & 1) != 0 )
    {
      v9 = sub_10007566((int)a2, dwIndex);
      if ( (a1 & 0x10) == 0 || v9 != 0 )
      {
        if ( v7 == 16 )
        {
          v10 = 212;
          if ( v9 != 2 )
            v10 = 211;
          strcpy(a2 + 136, Default);
          return v10;
        }
        strcpy(a2 + 136, Default);
LABEL_28:
        if ( (a4 & 2) != 0 )
        {
          v11 = sub_10009548(a2, dwIndex);
          if ( (a1 & 0x80u) == 0 || v11 != 0 )
          {
            v14 = a2 + 208;
            if ( v7 == 128 )
            {
              strcpy(v14, Default);
              return 211;
            }
            strcpy(v14, Default);
          }
          else
          {
            v8 |= 0x80u;
          }
        }
        else if ( (a1 & 0x80u) != 0 && sub_10006F70(a2) == 0 )
        {
          v8 |= 0x80u;
        }
        if ( (a1 & 0x100) != 0 && sub_10004241((int)a2) == 0 )
          v8 |= 0x100u;
        if ( (a1 & 0x200) != 0 )
          a2[280] = 0;
        if ( (a4 & 4) != 0 )
        {
          v12 = sub_10006F89(a2, dwIndex);
          if ( (a1 & 0x400) == 0 || v12 != 0 )
          {
            if ( v7 == 1024 )
              return 211;
LABEL_51:
            if ( (a4 & 8) != 0 )
            {
              v13 = sub_10008ECF(a2, dwIndex);
              if ( (a1 & 0x800) == 0 || v13 != 0 )
              {
                if ( v7 == 2048 )
                  return 211;
                goto LABEL_59;
              }
            }
            else if ( (a1 & 0x800) == 0 || sub_10008ECF(a2, 0) != 0 )
            {
              goto LABEL_59;
            }
            v8 |= 0x800u;
LABEL_59:
            if ( (a1 & 0x1000) != 0 && sub_10007546(a2) == 0 )
              v8 |= 0x1000u;
            if ( (a1 & 0x2000) != 0 && sub_10006011((int)a2) == 0 )
              v8 |= 0x2000u;
            if ( v8 == 0 )
              return 151;
            if ( a3 != nullptr )
              *a3 = v8;
            return 0;
          }
        }
        else if ( (a1 & 0x400) == 0 || sub_10006F89(a2, 0) != 0 )
        {
          goto LABEL_51;
        }
        v8 |= 0x400u;
        goto LABEL_51;
      }
    }
    else if ( (a1 & 0x10) == 0 || sub_10006FEE(a2) != 0 )
    {
      goto LABEL_28;
    }
    v8 |= 0x10u;
    goto LABEL_28;
  }
  return result;
}
