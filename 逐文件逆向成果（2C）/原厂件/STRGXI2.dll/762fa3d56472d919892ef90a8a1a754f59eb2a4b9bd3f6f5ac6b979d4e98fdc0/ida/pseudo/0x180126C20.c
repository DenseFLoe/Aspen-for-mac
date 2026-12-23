__int64 __fastcall sub_180126C20(__int64 a1, _DWORD *a2, __int64 a3)
{
  unsigned int v5; // r14d
  int *v7; // r15
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdx
  int v10; // ecx
  int v11; // ebp
  int v12; // eax
  int v13; // eax
  bool v14; // cc
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  const char *v18; // rcx
  signed __int64 v19; // rdx
  char v20; // al
  unsigned int v21; // eax
  int v22; // eax
  int v23; // eax
  _DWORD *v24; // rcx
  __int64 v25; // rsi
  unsigned int v26; // edx
  int v27; // eax
  int v28; // [rsp+58h] [rbp+10h] BYREF

  v5 = a1;
  if ( a2 == nullptr || a3 == 0 )
    return 34;
  sub_180126B20(a1, (__int64)a2);
  if ( *(_DWORD *)(a3 + 4720) != 2 )
    return 1;
  a2[203] = *(_DWORD *)(a3 + 4780);
  v7 = (int *)(a3 + 4776);
  a2[202] = *(_DWORD *)(a3 + 4776);
  *a2 = sub_1801281F0(*(unsigned int *)(a3 + 4764));
  sub_18002F740(a2 + 74, (_BYTE *)(a3 + 2591), 512);
  if ( a3 != -148 )
  {
    if ( (int)*a2 <= 0 || (v8 = 2, (int)*a2 > 3) )
      v8 = 6;
    v9 = -1;
    do
      ++v9;
    while ( *(_BYTE *)(a3 + 148 + v9) != 0 );
    if ( v9 <= v8 && (unsigned int)sub_1800284E0((_BYTE *)(a3 + 148)) == 0 )
    {
      a2[3] = atoi((const char *)(a3 + 148));
      if ( (int)*a2 <= 0 || (v10 = 7, (int)*a2 > 3) )
        v10 = 20;
      if ( a2[3] <= (int)sub_1800B8840(v10) && (a3 == -661 || *(_BYTE *)(a3 + 661) == 0) )
      {
        v11 = 0;
        if ( *(_DWORD *)(a3 + 136) != 1 )
        {
          a2[4] = 0;
          a2[11] = 1;
          v17 = *(_DWORD *)(a3 + 8);
          if ( v17 == 0 )
          {
            v14 = *a2 < 5;
            v18 = (const char *)(a3 + 1204);
            a2[5] = *(_DWORD *)(a3 + 20);
            if ( v14 )
            {
              sscanf(v18, "%lx", &v28);
              a2[6] = v28;
            }
            else
            {
              v19 = (char *)(a2 + 204) - v18;
              do
              {
                v20 = *v18++;
                v18[v19 - 1] = v20;
              }
              while ( v20 != 0 );
            }
            a2[10] = *(_DWORD *)(a3 + 4) == 0;
            if ( *(_DWORD *)(a3 + 1196) == 2500 )
            {
              a2[2] = 21;
              a2[9] = 0;
            }
            else
            {
              if ( (int)*a2 <= 3 )
                return 1;
              a2[2] = 22;
              sub_1801283B0(v5, a3, a2 + 9);
            }
            if ( *(_DWORD *)(a3 + 4780) == 0 )
            {
              v21 = *(_DWORD *)(a3 + 1704);
              a2[11] = v21;
              if ( v21 == 2097150 )
              {
                a2[11] = 127;
              }
              else if ( v21 > 0x7E )
              {
                a2[11] = 126;
              }
            }
            goto LABEL_64;
          }
          if ( v17 != 2 )
            return 1;
          if ( *(_DWORD *)(a3 + 4708) == 0 )
          {
            a2[2] = 19;
LABEL_24:
            if ( *(_DWORD *)(a3 + 1196) == 2500 )
            {
              a2[9] = 0;
              goto LABEL_64;
            }
            goto LABEL_38;
          }
          v22 = *a2;
          a2[2] = 18;
          if ( v22 <= 0 || (v14 = v22 <= 3, v23 = 30, !v14) )
            v23 = 1461;
          v16 = *(_DWORD *)(a3 + 4712);
          if ( v16 > v23 || v16 < 0 )
            return 1;
LABEL_61:
          a2[7] = v16;
          if ( *(_DWORD *)(a3 + 1196) == 2500 )
            a2[8] = 0;
          else
            sub_180128520(v5, a3, a2 + 8);
          goto LABEL_64;
        }
        a2[4] = 1;
        v12 = *(_DWORD *)(a3 + 8);
        if ( v12 != 3 )
        {
          if ( v12 != 2 )
            return 1;
          if ( *(_DWORD *)(a3 + 4708) == 0 )
          {
            a2[2] = 12;
            goto LABEL_24;
          }
          v13 = *a2;
          a2[2] = 13;
          if ( v13 <= 0 || (v14 = v13 <= 3, v15 = 30, !v14) )
            v15 = 1461;
          v16 = *(_DWORD *)(a3 + 4712);
          if ( v16 > v15 || v16 < 0 )
            return 1;
          goto LABEL_61;
        }
        v14 = *a2 < 5;
        a2[5] = *(_DWORD *)(a3 + 108);
        if ( v14 )
        {
          a2[6] = atoi_0((const char *)(a3 + 1584));
          sscanf((const char *const)(a3 + 1584), "%lx", &v28);
          a2[6] = v28;
        }
        else
        {
          sub_18002F740(a2 + 204, (_BYTE *)(a3 + 1584), 101);
        }
        if ( *(_DWORD *)(a3 + 1196) == 2500 )
        {
          a2[2] = 17;
          a2[9] = 0;
          a2[10] = *(_DWORD *)(a3 + 4) == 0;
          goto LABEL_64;
        }
        a2[2] = 14;
        a2[5] = *(_DWORD *)(a3 + 108);
LABEL_38:
        sub_1801283B0(v5, a3, a2 + 9);
LABEL_64:
        if ( *(_DWORD *)(a3 + 4780) == 1 && *v7 > 0 )
        {
          v24 = a2 + 11;
          v25 = a3 - (_QWORD)a2;
          do
          {
            v26 = *(_DWORD *)((char *)v24 + v25 + 1660);
            *v24 = v26;
            if ( v26 == 2097150 )
            {
              *v24 = 127;
            }
            else
            {
              v27 = v26;
              if ( v26 > 0x7E )
                v27 = 126;
              *v24 = v27;
            }
            ++v11;
            ++v24;
          }
          while ( v11 < *v7 );
        }
        a2[1] = sub_180120860();
        return 0;
      }
    }
  }
  return 1;
}
