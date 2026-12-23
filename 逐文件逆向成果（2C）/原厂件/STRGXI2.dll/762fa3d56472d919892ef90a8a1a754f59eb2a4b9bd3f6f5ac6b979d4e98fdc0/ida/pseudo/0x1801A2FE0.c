__int64 __fastcall sub_1801A2FE0(__int16 a1, _BYTE *a2, int *a3, char a4, unsigned int a5, unsigned int a6)
{
  int v10; // ebx
  __int64 result; // rax
  int v12; // ebp
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax

  sub_1801AADE0(2, off_1804DB108[0], 4521, aLxDDD_1);
  v10 = 0;
  if ( a3 != nullptr )
    *a3 = 0;
  if ( a2 == nullptr )
    return 11;
  v12 = a1 & 0x3FFF;
  if ( (a1 & 0x3FFF) == 0 )
    return 147;
  result = sub_18019F640((__int64)a2);
  if ( (_DWORD)result == 0 )
  {
    if ( (a1 & 2) != 0 && a6 != 1 && (unsigned int)sub_1801A8F40(a2) == 0 )
      v10 = 2;
    if ( (a1 & 4) != 0 && (unsigned int)sub_1801A3C20(a2) == 0 )
      v10 |= 4u;
    if ( (a1 & 8) != 0 && (unsigned int)sub_1801A3CF0(a2) == 0 )
      v10 |= 8u;
    if ( (a4 & 1) != 0 )
    {
      v13 = sub_1801A4070(a2, a5);
      if ( (a1 & 0x10) == 0 || v13 != 0 )
      {
        if ( v12 == 16 )
        {
          if ( v13 == 2 )
          {
            a2[136] = byte_180558A25;
            return 212;
          }
          else
          {
            a2[136] = byte_180558A26;
            return 211;
          }
        }
        a2[136] = byte_180558A27;
LABEL_29:
        if ( (a4 & 2) != 0 )
        {
          v14 = sub_18017ED10(0, a5, a2 + 208, 0x40u);
          if ( (a1 & 0x80u) == 0 || v14 != 0 )
          {
            if ( v12 == 128 )
            {
              a2[208] = byte_180558A28;
              return 211;
            }
            a2[208] = byte_180558A29;
LABEL_38:
            if ( (a1 & 0x100) != 0 && (unsigned int)sub_1801A41C0(a2) == 0 )
              v10 |= 0x100u;
            if ( (a1 & 0x200) != 0 )
              a2[280] = 0;
            if ( (a4 & 4) != 0 )
            {
              v15 = sub_1801A4220(a2, a5);
              if ( (a1 & 0x400) == 0 || v15 != 0 )
              {
                if ( v12 == 1024 )
                  return 211;
LABEL_51:
                if ( (a4 & 8) != 0 )
                {
                  v16 = sub_1801A8FF0(a2, a5);
                  if ( (a1 & 0x800) == 0 || v16 != 0 )
                  {
                    if ( v12 == 2048 )
                      return 211;
                    goto LABEL_59;
                  }
                }
                else if ( (a1 & 0x800) == 0 || (unsigned int)sub_1801A8FF0(a2, 0) != 0 )
                {
                  goto LABEL_59;
                }
                v10 |= 0x800u;
LABEL_59:
                if ( (a1 & 0x1000) != 0 )
                {
                  a2[437] = 0;
                  if ( (unsigned int)sub_1801A2860((__int64)(a2 + 437)) == 0 )
                    v10 |= 0x1000u;
                }
                if ( (a1 & 0x2000) != 0 && (unsigned int)sub_1801A7670(a2) == 0 )
                  v10 |= 0x2000u;
                if ( v10 == 0 )
                  return 151;
                if ( a3 != nullptr )
                  *a3 = v10;
                return 0;
              }
            }
            else if ( (a1 & 0x400) == 0 || (unsigned int)sub_1801A4220(a2, 0) != 0 )
            {
              goto LABEL_51;
            }
            v10 |= 0x400u;
            goto LABEL_51;
          }
        }
        else if ( (a1 & 0x80u) == 0 || (unsigned int)sub_18017ED10(0, 0, a2 + 208, 0x40u) != 0 )
        {
          goto LABEL_38;
        }
        v10 |= 0x80u;
        goto LABEL_38;
      }
    }
    else if ( (a1 & 0x10) == 0 || (unsigned int)sub_1801A3F00(a2, a6) != 0 )
    {
      goto LABEL_29;
    }
    v10 |= 0x10u;
    goto LABEL_29;
  }
  return result;
}
