__int64 __fastcall sub_18018CD40(_DWORD *a1, _DWORD *a2)
{
  unsigned __int8 *v4; // rax
  signed __int64 v5; // r10
  int v6; // ecx
  int v7; // r8d
  unsigned __int8 *v8; // rax
  int v9; // ecx
  int v10; // r8d
  int v11; // ebp
  int v12; // r15d
  unsigned int v13; // r12d
  int v14; // ebx
  _DWORD *v15; // r11
  signed __int64 v16; // r14
  __int64 v17; // rax
  char *v18; // rdi
  char *v19; // rsi
  __int64 v20; // r10
  unsigned __int8 *v21; // rax
  __int64 v22; // r10
  int v23; // ecx
  int v24; // r8d
  unsigned __int8 *v25; // rax
  int v26; // ecx
  int v27; // r8d
  int v28; // ebx
  _DWORD *v29; // r10
  signed __int64 v30; // rdi
  unsigned __int8 *v31; // rcx
  int v32; // eax
  int v33; // r8d
  int v34; // eax
  __int64 v35; // r8
  _DWORD *v36; // rcx
  int v37; // ebx
  int v38; // r11d
  unsigned __int8 *v39; // rcx
  int v40; // eax
  int v41; // r8d
  int v42; // ebx
  int v43; // r11d
  unsigned __int8 *v44; // rcx
  int v45; // eax
  int v46; // r8d
  unsigned __int8 *v47; // rax
  int v48; // ecx
  int v49; // r8d

  if ( a1 != nullptr
    && a2 != nullptr
    && *a1 == *a2
    && a1[1] == a2[1]
    && a1[2] == a2[2]
    && a1[3] == a2[3]
    && a1[4] == a2[4]
    && a1[34] == a2[34]
    && a1[35] == a2[35]
    && a1[36] == a2[36] )
  {
    v4 = (unsigned __int8 *)(a1 + 37);
    v5 = (char *)a2 - (char *)a1;
    do
    {
      v6 = v4[v5];
      v7 = *v4 - v6;
      if ( v7 != 0 )
        break;
      ++v4;
    }
    while ( v6 != 0 );
    if ( v7 == 0 )
    {
      v8 = (unsigned __int8 *)a1 + 661;
      do
      {
        v9 = v8[(char *)a2 - (char *)a1];
        v10 = *v8 - v9;
        if ( v10 != 0 )
          break;
        ++v8;
      }
      while ( v9 != 0 );
      if ( v10 == 0
        && a1[294] == a2[294]
        && a1[295] == a2[295]
        && a1[296] == a2[296]
        && a1[297] == a2[297]
        && a1[298] == a2[298]
        && a1[299] == a2[299] )
      {
        v11 = a1[300];
        if ( v11 != a2[300] )
          return 1;
        v12 = a1[395];
        if ( v12 != a2[395] )
          return 1;
        v13 = 0;
        v14 = 0;
        if ( v11 > 0 )
        {
          v15 = a2 + 5;
          v16 = (char *)a1 - (char *)a2;
          while ( *(_DWORD *)((char *)v15 + v16) == *v15 && *(_DWORD *)((char *)v15 + v16 + 44) == v15[11] )
          {
            v17 = 17LL * v14;
            v18 = (char *)a2 + v17;
            v19 = (char *)a1 + v17;
            v20 = (__int64)a2 + v17 + 1204;
            v21 = (unsigned __int8 *)a1 + v17 + 1204;
            v22 = v20 - (_QWORD)v21;
            do
            {
              v23 = v21[v22];
              v24 = *v21 - v23;
              if ( v24 != 0 )
                break;
              ++v21;
            }
            while ( v23 != 0 );
            if ( v24 != 0 )
              break;
            v25 = (unsigned __int8 *)(v19 + 1391);
            do
            {
              v26 = v25[v18 - v19];
              v27 = *v25 - v26;
              if ( v27 != 0 )
                break;
              ++v25;
            }
            while ( v26 != 0 );
            if ( v27 != 0 )
              break;
            ++v14;
            ++v15;
            if ( v14 >= v11 )
              goto LABEL_43;
          }
          return 1;
        }
LABEL_43:
        v28 = 0;
        if ( v12 > 0 )
        {
          v29 = a2 + 27;
          v30 = (char *)a1 - (char *)a2;
          while ( *(_DWORD *)((char *)v29 + v30) == *v29 )
          {
            v31 = (unsigned __int8 *)a1 + 17 * v28 + 1584;
            do
            {
              v32 = v31[(char *)a2 - (char *)a1];
              v33 = *v31 - v32;
              if ( v33 != 0 )
                break;
              ++v31;
            }
            while ( v32 != 0 );
            if ( v33 != 0 || *(_DWORD *)((char *)v29 + v30 + 1852) != v29[463] )
              break;
            ++v28;
            ++v29;
            if ( v28 >= v12 )
              goto LABEL_52;
          }
          return 1;
        }
LABEL_52:
        v34 = a1[1192];
        if ( v34 != a2[1192] )
          return 1;
        v35 = 0;
        if ( v34 > 0 )
        {
          v36 = a2 + 426;
          while ( *(_DWORD *)((char *)v36 + (char *)a1 - (char *)a2) == *v36 )
          {
            ++v35;
            ++v36;
            if ( v35 >= (int)a1[1192] )
              goto LABEL_57;
          }
          return 1;
        }
LABEL_57:
        if ( a1[489] != a2[489] )
          return 1;
        v37 = a2[497];
        if ( a1[497] != v37 )
          return 1;
        v38 = 0;
        if ( v37 > 0 )
        {
          do
          {
            v39 = (unsigned __int8 *)a1 + 65 * v38 + 1992;
            do
            {
              v40 = v39[(char *)a2 - (char *)a1];
              v41 = *v39 - v40;
              if ( v41 != 0 )
                break;
              ++v39;
            }
            while ( v40 != 0 );
            if ( v41 != 0 )
              return 1;
          }
          while ( ++v38 < v37 );
        }
        if ( a1[612] != a2[612] )
          return 1;
        if ( a1[613] != a2[613] )
          return 1;
        if ( a1[614] != a2[614] )
          return 1;
        if ( a1[615] != a2[615] )
          return 1;
        if ( a1[616] != a2[616] )
          return 1;
        v42 = a1[617];
        if ( v42 != a2[617] )
          return 1;
        v43 = 0;
        if ( v42 > 0 )
        {
          do
          {
            v44 = (unsigned __int8 *)a1 + 17 * v43 + 2472;
            do
            {
              v45 = v44[(char *)a2 - (char *)a1];
              v46 = *v44 - v45;
              if ( v46 != 0 )
                break;
              ++v44;
            }
            while ( v45 != 0 );
            if ( v46 != 0 )
              return 1;
          }
          while ( ++v43 < v42 );
        }
        v47 = (unsigned __int8 *)a1 + 2591;
        do
        {
          v48 = v47[(char *)a2 - (char *)a1];
          v49 = *v47 - v48;
          if ( v49 != 0 )
            break;
          ++v47;
        }
        while ( v48 != 0 );
        if ( v49 != 0
          || a1[1177] != a2[1177]
          || a1[1178] != a2[1178]
          || a1[1179] != a2[1179]
          || a1[1180] != a2[1180]
          || a1[1181] != a2[1181]
          || a1[1182] != a2[1182]
          || a1[1183] != a2[1183]
          || a1[1184] != a2[1184]
          || a1[1186] != a2[1186]
          || a1[1187] != a2[1187]
          || a1[1188] != a2[1188]
          || a1[1189] != a2[1189]
          || a1[1190] != a2[1190]
          || a1[1191] != a2[1191]
          || a1[1193] != a2[1193]
          || a1[1194] != a2[1194] )
        {
          return 1;
        }
        LOBYTE(v13) = a1[1196] != a2[1196];
        return v13;
      }
    }
  }
  return 1;
}
