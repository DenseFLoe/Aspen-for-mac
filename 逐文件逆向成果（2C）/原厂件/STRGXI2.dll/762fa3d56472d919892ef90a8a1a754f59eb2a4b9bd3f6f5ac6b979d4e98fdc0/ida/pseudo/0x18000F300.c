__int64 __fastcall sub_18000F300(int a1, _BYTE *a2, int *a3, int a4, unsigned int a5, unsigned int a6)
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
  sub_180025630(2, off_1804767E8, 3914, "(%lX , , , %d, %d, %d)", a1, a4, a5, a6);
  v10 = 0;
  if ( a3 != nullptr )
    *a3 = 0;
  if ( a2 == nullptr )
    return 11;
  v12 = v9 & 0x3FFF;
  if ( (v9 & 0x3FFF) == 0 )
    return 147;
  result = sub_18000BA70((__int64)a2);
  if ( (_DWORD)result == 0 )
  {
    if ( (v9 & 2) != 0 && a6 != 1 && (unsigned int)sub_180015480(a2) == 0 )
      v10 = 2;
    if ( (v9 & 4) != 0 && (unsigned int)sub_18000FF40(a2) == 0 )
      v10 |= 4u;
    if ( (v9 & 8) != 0 && (unsigned int)sub_180010010(a2) == 0 )
      v10 |= 8u;
    if ( (v7 & 1) != 0 )
    {
      v13 = sub_180010390(a2, a5);
      if ( (v9 & 0x10) == 0 || v13 != 0 )
      {
        if ( v12 == 16 )
        {
          if ( v13 == 2 )
          {
            a2[136] = byte_1804EEA3C;
            return 212;
          }
          else
          {
            a2[136] = byte_1804EEA3D;
            return 211;
          }
        }
        a2[136] = byte_1804EEA3E;
LABEL_29:
        if ( (v7 & 2) != 0 )
        {
          v14 = sub_18002DC70(0);
          if ( (v9 & 0x80u) == 0 || v14 != 0 )
          {
            if ( v12 == 128 )
            {
              a2[208] = byte_1804EEA3F;
              return 211;
            }
            a2[208] = byte_1804EEA40;
LABEL_38:
            if ( (v9 & 0x100) != 0 && (unsigned int)sub_1800104E0(a2) == 0 )
              v10 |= 0x100u;
            if ( (v9 & 0x200) != 0 )
              a2[280] = 0;
            if ( (v7 & 4) != 0 )
            {
              v15 = sub_180010540(a2, a5);
              if ( (v9 & 0x400) == 0 || v15 != 0 )
              {
                if ( v12 == 1024 )
                  return 211;
LABEL_51:
                if ( (v7 & 8) != 0 )
                {
                  v16 = sub_180015530(a2, a5);
                  if ( (v9 & 0x800) == 0 || v16 != 0 )
                  {
                    if ( v12 == 2048 )
                      return 211;
                    goto LABEL_59;
                  }
                }
                else if ( (v9 & 0x800) == 0 || (unsigned int)sub_180015530(a2, 0) != 0 )
                {
                  goto LABEL_59;
                }
                v10 |= 0x800u;
LABEL_59:
                if ( (v9 & 0x1000) != 0 )
                {
                  a2[437] = 0;
                  if ( (unsigned int)sub_18000EC00((__int64)(a2 + 437)) == 0 )
                    v10 |= 0x1000u;
                }
                if ( (v9 & 0x2000) != 0 && (unsigned int)sub_180013670(a2) == 0 )
                  v10 |= 0x2000u;
                if ( v10 == 0 )
                  return 151;
                if ( a3 != nullptr )
                  *a3 = v10;
                return 0;
              }
            }
            else if ( (v9 & 0x400) == 0 || (unsigned int)sub_180010540(a2, 0) != 0 )
            {
              goto LABEL_51;
            }
            v10 |= 0x400u;
            goto LABEL_51;
          }
        }
        else if ( (v9 & 0x80u) == 0 || (unsigned int)sub_18002DC70(0) != 0 )
        {
          goto LABEL_38;
        }
        v10 |= 0x80u;
        goto LABEL_38;
      }
    }
    else if ( (v9 & 0x10) == 0 || (unsigned int)sub_180010220(a2, a6) != 0 )
    {
      goto LABEL_29;
    }
    v10 |= 0x10u;
    goto LABEL_29;
  }
  return result;
}
