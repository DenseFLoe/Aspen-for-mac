__int64 __fastcall sub_18016A0D0(int a1, _BYTE *a2, int *a3, int a4, unsigned int a5, unsigned int a6)
{
  char v7; // r15
  __int16 v9; // si
  int v10; // ebx
  __int64 result; // rax
  int v12; // ebp
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax

  v7 = a4;
  v9 = a1;
  sub_180158270(2u, off_1804B94C8[0], 4521, aLxDDD_0, a1, a4, a5, a6);
  v10 = 0;
  if ( a3 != nullptr )
    *a3 = 0;
  if ( a2 == nullptr )
    return 11;
  v12 = v9 & 0x3FFF;
  if ( (v9 & 0x3FFF) == 0 )
    return 147;
  result = sub_180166730((__int64)a2);
  if ( (_DWORD)result == 0 )
  {
    if ( (v9 & 2) != 0 && a6 != 1 && (unsigned int)sub_180170030(a2) == 0 )
      v10 = 2;
    if ( (v9 & 4) != 0 && (unsigned int)sub_18016AD10(a2) == 0 )
      v10 |= 4u;
    if ( (v9 & 8) != 0 && (unsigned int)sub_18016ADE0(a2) == 0 )
      v10 |= 8u;
    if ( (v7 & 1) != 0 )
    {
      v13 = sub_18016B160(a2, a5);
      if ( (v9 & 0x10) == 0 || v13 != 0 )
      {
        if ( v12 == 16 )
        {
          if ( v13 == 2 )
          {
            a2[136] = byte_180544445;
            return 212;
          }
          else
          {
            a2[136] = byte_180544446;
            return 211;
          }
        }
        a2[136] = byte_180544447;
LABEL_29:
        if ( (v7 & 2) != 0 )
        {
          v14 = sub_18017ED10(0);
          if ( (v9 & 0x80u) == 0 || v14 != 0 )
          {
            if ( v12 == 128 )
            {
              a2[208] = byte_180544448;
              return 211;
            }
            a2[208] = byte_180544449;
LABEL_38:
            if ( (v9 & 0x100) != 0 && (unsigned int)sub_18016B2B0(a2) == 0 )
              v10 |= 0x100u;
            if ( (v9 & 0x200) != 0 )
              a2[280] = 0;
            if ( (v7 & 4) != 0 )
            {
              v15 = sub_18016B310(a2, a5);
              if ( (v9 & 0x400) == 0 || v15 != 0 )
              {
                if ( v12 == 1024 )
                  return 211;
LABEL_51:
                if ( (v7 & 8) != 0 )
                {
                  v16 = sub_1801700E0(a2, a5);
                  if ( (v9 & 0x800) == 0 || v16 != 0 )
                  {
                    if ( v12 == 2048 )
                      return 211;
                    goto LABEL_59;
                  }
                }
                else if ( (v9 & 0x800) == 0 || (unsigned int)sub_1801700E0(a2, 0) != 0 )
                {
                  goto LABEL_59;
                }
                v10 |= 0x800u;
LABEL_59:
                if ( (v9 & 0x1000) != 0 )
                {
                  a2[437] = 0;
                  if ( (unsigned int)sub_180169950((__int64)(a2 + 437)) == 0 )
                    v10 |= 0x1000u;
                }
                if ( (v9 & 0x2000) != 0 && (unsigned int)sub_18016E760(a2) == 0 )
                  v10 |= 0x2000u;
                if ( v10 == 0 )
                  return 151;
                if ( a3 != nullptr )
                  *a3 = v10;
                return 0;
              }
            }
            else if ( (v9 & 0x400) == 0 || (unsigned int)sub_18016B310(a2, 0) != 0 )
            {
              goto LABEL_51;
            }
            v10 |= 0x400u;
            goto LABEL_51;
          }
        }
        else if ( (v9 & 0x80u) == 0 || (unsigned int)sub_18017ED10(0) != 0 )
        {
          goto LABEL_38;
        }
        v10 |= 0x80u;
        goto LABEL_38;
      }
    }
    else if ( (v9 & 0x10) == 0 || (unsigned int)sub_18016AFF0(a2, a6) != 0 )
    {
      goto LABEL_29;
    }
    v10 |= 0x10u;
    goto LABEL_29;
  }
  return result;
}
