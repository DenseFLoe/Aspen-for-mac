__int64 __fastcall sub_180003B20(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // r13d
  __int64 v8; // rdi
  int v9; // ebx
  int v10; // ebx
  char v11; // cl
  __int64 v12; // rdx
  _BYTE *v13; // rax
  __int64 v14; // rdx
  _BYTE *v15; // rax
  char v16; // cl
  __int64 v17; // [rsp+20h] [rbp-CD8h]
  int v18; // [rsp+40h] [rbp-CB8h] BYREF
  _DWORD v19[3]; // [rsp+44h] [rbp-CB4h] BYREF
  _DWORD v20[80]; // [rsp+50h] [rbp-CA8h] BYREF
  int v21[8]; // [rsp+190h] [rbp-B68h] BYREF
  _BYTE v22[516]; // [rsp+1B0h] [rbp-B48h] BYREF
  _BYTE v23[268]; // [rsp+3B4h] [rbp-944h] BYREF
  _BYTE v24[512]; // [rsp+4C0h] [rbp-838h] BYREF
  _BYTE v25[512]; // [rsp+6C0h] [rbp-638h] BYREF
  _BYTE v26[512]; // [rsp+8C0h] [rbp-438h] BYREF
  _BYTE v27[512]; // [rsp+AC0h] [rbp-238h] BYREF

  v6 = 0;
  memset(v20, 0, sizeof(v20));
  v20[0] = 320;
  if ( (unsigned int)qword_1804EE910(a1, a2, v20) == 0 )
    return 0;
  v20[2] |= 0x4000800u;
  if ( (unsigned int)qword_1804EE980(a1, a2, v20) != 0 )
  {
    if ( (unsigned int)qword_1804EE920(a1, a2, 1) != 0 )
    {
      LOBYTE(v6) = (unsigned int)qword_1804EE928(a1, a2, 1) != 0;
      return v6;
    }
    return 0;
  }
  v20[2] &= 0xFBFFF7FF;
  v8 = qword_1804EE918(a1, a2, 1);
  if ( v8 == -1 )
  {
    qword_1804EE9C8(-1);
    return 0;
  }
  v19[0] = 260;
  if ( (unsigned int)qword_1804EE9D0(v8, "InfPath", 0, &v18, &v20[15], v19) != 0
    || v18 != 1
    || (v19[0] = 512, (unsigned int)qword_1804EE9D0(v8, "ProviderName", 0, &v18, v27, v19) != 0)
    || v18 != 1
    || (v19[0] = 512, (unsigned int)qword_1804EE9D0(v8, "InfSection", 0, &v18, v26, v19) != 0)
    || v18 != 1 )
  {
    qword_1804EE9C8(v8);
    return 0;
  }
  else
  {
    v19[0] = 512;
    v9 = qword_1804EE9D0(v8, "DriverDesc", 0, &v18, v25, v19);
    qword_1804EE9C8(v8);
    if ( v9 == 0 && v18 == 1 && (unsigned int)qword_1804EE908(a1, a2, 11, 0, v24, 512, 0) != 0 )
    {
      v20[1] |= 0x10000u;
      v20[2] |= 0x800u;
      if ( (unsigned int)qword_1804EE980(a1, a2, v20) != 0 && (unsigned int)qword_1804EE920(a1, a2, 1) != 0 )
      {
        v10 = 0;
        HIDWORD(v17) = HIDWORD(a3);
        if ( (unsigned int)qword_1804EE928(a1, a2, 1) == 0 )
        {
LABEL_35:
          qword_1804EE938(a1, a2, 1);
          return 0;
        }
        while ( 1 )
        {
          v11 = *(_BYTE *)(a3 + 272);
          v12 = a3 + 272;
          v13 = v24;
          if ( v11 != 0 )
          {
            while ( v11 == *v13 )
            {
              v11 = *(_BYTE *)++v12;
              ++v13;
              if ( v11 == 0 )
                goto LABEL_25;
            }
          }
          else
          {
LABEL_25:
            if ( *v13 == 0 )
            {
              v14 = a3 + 528;
              v15 = v27;
              v16 = *(_BYTE *)(a3 + 528);
              if ( v16 != 0 )
              {
                while ( v16 == *v15 )
                {
                  v16 = *(_BYTE *)++v14;
                  ++v15;
                  if ( v16 == 0 )
                    goto LABEL_29;
                }
              }
              else
              {
LABEL_29:
                if ( *v15 == 0 )
                {
                  v21[0] = 808;
                  LODWORD(v17) = 808;
                  if ( ((unsigned int)qword_1804EE930(a1, a2, a3, v21, v17, 0) != 0 || GetLastError() == 122)
                    && (unsigned int)sub_180001000(v22, v26) == 0
                    && (unsigned int)sub_180001000(v23, v25) == 0 )
                  {
                    return 1;
                  }
                }
              }
            }
          }
          ++v10;
          HIDWORD(v17) = HIDWORD(a3);
          if ( (unsigned int)qword_1804EE928(a1, a2, 1) == 0 )
            goto LABEL_35;
        }
      }
    }
    return 0;
  }
}
