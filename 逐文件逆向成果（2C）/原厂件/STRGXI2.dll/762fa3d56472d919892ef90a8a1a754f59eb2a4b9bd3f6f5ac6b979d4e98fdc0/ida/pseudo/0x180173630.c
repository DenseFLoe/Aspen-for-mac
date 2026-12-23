__int64 __fastcall sub_180173630(__int64 a1, int *a2, __int64 a3)
{
  unsigned int v5; // ebp
  int *v7; // r14
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdx
  int v10; // ecx
  int v11; // eax
  int v12; // eax
  bool v13; // cc
  int v14; // eax
  int v15; // ecx
  int v16; // eax
  const char *v17; // rcx
  signed __int64 v18; // rdx
  char v19; // al
  unsigned int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // r8d
  _DWORD *v24; // rcx
  __int64 v25; // rsi
  unsigned int v26; // edx
  int v27; // eax
  int v28; // [rsp+58h] [rbp+10h] BYREF

  v5 = a1;
  if ( a2 == nullptr || a3 == 0 )
    return 34;
  sub_180173540(a1, (__int64)a2);
  if ( *(_DWORD *)(a3 + 4720) != 2 )
    return 1;
  a2[203] = *(_DWORD *)(a3 + 4772);
  v7 = (int *)(a3 + 4768);
  a2[202] = *(_DWORD *)(a3 + 4768);
  *a2 = sub_180174C30(*(unsigned int *)(a3 + 4756));
  sub_180154A30(a2 + 74, (_BYTE *)(a3 + 2591), 512);
  if ( a3 != -148 )
  {
    if ( *a2 <= 0 || (v8 = 2, *a2 > 3) )
      v8 = 6;
    v9 = -1;
    do
      ++v9;
    while ( *(_BYTE *)(a3 + 148 + v9) != 0 );
    if ( v9 <= v8 && (unsigned int)sub_18014B650((_BYTE *)(a3 + 148)) == 0 )
    {
      a2[3] = atoi((const char *)(a3 + 148));
      if ( *a2 <= 0 || (v10 = 7, *a2 > 3) )
        v10 = 20;
      if ( a2[3] <= (int)sub_18014ACC0(v10) && (a3 == -661 || *(_BYTE *)(a3 + 661) == 0) )
      {
        if ( *(_DWORD *)(a3 + 136) == 1 )
        {
          a2[4] = 1;
          v11 = *(_DWORD *)(a3 + 8);
          if ( v11 == 3 )
          {
            v13 = *a2 < 5;
            a2[5] = *(_DWORD *)(a3 + 108);
            if ( v13 )
            {
              a2[6] = atoi_0((const char *)(a3 + 1584));
              sscanf((const char *const)(a3 + 1584), "%lx", &v28);
              a2[6] = v28;
            }
            else
            {
              sub_180154A30(a2 + 204, (_BYTE *)(a3 + 1584), 101);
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
            goto LABEL_37;
          }
          if ( v11 != 2 )
            return 1;
          if ( *(_DWORD *)(a3 + 4708) == 0 )
          {
            a2[2] = 12;
            if ( *(_DWORD *)(a3 + 1196) == 2500 )
            {
              a2[9] = 0;
              goto LABEL_64;
            }
            goto LABEL_37;
          }
          v12 = *a2;
          a2[2] = 13;
          if ( v12 <= 0 || (v13 = v12 <= 3, v14 = 30, !v13) )
            v14 = 1461;
          v15 = *(_DWORD *)(a3 + 4712);
          if ( v15 > v14 || v15 < 0 )
            return 1;
LABEL_61:
          a2[7] = v15;
          if ( *(_DWORD *)(a3 + 1196) == 2500 )
            a2[8] = 0;
          else
            sub_180174F60(v5, a3, a2 + 8);
          goto LABEL_64;
        }
        a2[4] = 0;
        a2[11] = 1;
        v16 = *(_DWORD *)(a3 + 8);
        if ( v16 == 0 )
        {
          v13 = *a2 < 5;
          v17 = (const char *)(a3 + 1204);
          a2[5] = *(_DWORD *)(a3 + 20);
          if ( v13 )
          {
            sscanf(v17, "%lx", &v28);
            a2[6] = v28;
          }
          else
          {
            v18 = (char *)(a2 + 204) - v17;
            do
            {
              v19 = *v17++;
              v17[v18 - 1] = v19;
            }
            while ( v19 != 0 );
          }
          a2[10] = *(_DWORD *)(a3 + 4) == 0;
          if ( *(_DWORD *)(a3 + 1196) == 2500 )
          {
            a2[2] = 21;
            a2[9] = 0;
          }
          else
          {
            if ( *a2 <= 3 )
              return 1;
            a2[2] = 22;
            sub_180174DF0(v5, a3, a2 + 9);
          }
          if ( *(_DWORD *)(a3 + 4772) == 0 )
          {
            v20 = *(_DWORD *)(a3 + 1704);
            a2[11] = v20;
            if ( v20 == 2097150 )
            {
              a2[11] = 127;
            }
            else if ( v20 > 0x7E )
            {
              a2[11] = 126;
            }
          }
          goto LABEL_64;
        }
        if ( v16 != 2 )
          return 1;
        if ( *(_DWORD *)(a3 + 4708) != 0 )
        {
          v21 = *a2;
          a2[2] = 18;
          if ( v21 <= 0 || (v13 = v21 <= 3, v22 = 30, !v13) )
            v22 = 1461;
          v15 = *(_DWORD *)(a3 + 4712);
          if ( v15 > v22 || v15 < 0 )
            return 1;
          goto LABEL_61;
        }
        a2[2] = 19;
        if ( *(_DWORD *)(a3 + 1196) != 2500 )
        {
LABEL_37:
          sub_180174DF0(v5, a3, a2 + 9);
          goto LABEL_64;
        }
        a2[9] = 0;
LABEL_64:
        if ( *(_DWORD *)(a3 + 4772) == 1 )
        {
          v23 = 0;
          if ( *v7 > 0 )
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
              ++v23;
              ++v24;
            }
            while ( v23 < *v7 );
          }
        }
        a2[1] = 0;
        return 0;
      }
    }
  }
  return 1;
}
