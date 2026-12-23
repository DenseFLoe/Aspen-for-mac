__int64 __fastcall sub_1801250A0(__int64 a1, __int64 a2)
{
  int v2; // r15d
  __time64_t v6; // rax
  __time64_t v7; // rax
  int v8; // edi
  _BYTE *v9; // rsi
  _BYTE *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  int v13; // edi
  _DWORD *v14; // rsi
  int v15; // r9d
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  int *v19; // rdi
  int v20; // r9d
  __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // r9d
  char *v24; // rdx
  int v25; // r8d
  __int64 v26; // rax
  __int64 v27; // rcx
  __time64_t v28; // [rsp+30h] [rbp-D0h] BYREF
  __time64_t v29; // [rsp+38h] [rbp-C8h] BYREF
  char v30[16]; // [rsp+40h] [rbp-C0h] BYREF
  char v31[16]; // [rsp+50h] [rbp-B0h] BYREF
  char v32[112]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v33[208]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v34[256]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v35[208]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _BYTE v36[304]; // [rsp+370h] [rbp+270h] BYREF
  char v37[208]; // [rsp+4A0h] [rbp+3A0h] BYREF
  char Buffer[208]; // [rsp+570h] [rbp+470h] BYREF
  char v39[208]; // [rsp+640h] [rbp+540h] BYREF
  _BYTE v40[304]; // [rsp+710h] [rbp+610h] BYREF

  v2 = 0;
  v28 = 0;
  v29 = 0;
  if ( a1 == 0 )
    return 2501;
  if ( a2 == 0 )
    return 2501;
  *(_DWORD *)a2 = 4919;
  if ( (unsigned int)sub_18013AE60(a2) != 0 )
    return 2501;
  sub_18002F740((void *)(a2 + 4), (_BYTE *)(a1 + 8), 65);
  sub_18002F740((void *)(a2 + 69), (_BYTE *)(a1 + 11089), 65);
  *(_DWORD *)(a2 + 134) = *(_DWORD *)(a1 + 84);
  *(_DWORD *)(a2 + 138) = *(_DWORD *)(a1 + 88);
  snprintf(Buffer, 0xC7u, "%d", *(_DWORD *)(a1 + 92));
  snprintf(v39, 0xC7u, "%d", *(_DWORD *)(a1 + 96));
  snprintf(v37, 0xC7u, "%d", *(_DWORD *)(a1 + 100));
  if ( *(int *)(a1 + 100) < 600 )
  {
    sub_1800AC180(Buffer, v39, v37, &v28);
    v6 = v28;
    if ( v28 < 86399 )
      goto LABEL_10;
    v6 = v28 - 86399;
  }
  else
  {
    v6 = -1;
  }
  v28 = v6;
LABEL_10:
  *(_QWORD *)(a2 + 142) = v6;
  *(_QWORD *)(a2 + 4903) = v6;
  snprintf(Buffer, 0xC7u, "%d", *(_DWORD *)(a1 + 104));
  snprintf(v39, 0xC7u, "%d", *(_DWORD *)(a1 + 108));
  snprintf(v37, 0xC7u, "%d", *(_DWORD *)(a1 + 112));
  if ( *(int *)(a1 + 112) < 600 )
  {
    sub_1800AC180(Buffer, v39, v37, &v29);
    v7 = v29;
  }
  else
  {
    v7 = -1;
    v29 = -1;
  }
  *(_QWORD *)(a2 + 150) = v7;
  *(_QWORD *)(a2 + 4911) = v7;
  *(_DWORD *)(a2 + 158) = *(_DWORD *)(a1 + 132);
  *(_DWORD *)(a2 + 162) = *(_DWORD *)(a1 + 116);
  v8 = 0;
  *(_DWORD *)(a2 + 166) = *(_DWORD *)(a1 + 144);
  *(_DWORD *)(a2 + 170) = *(_DWORD *)(a1 + 148);
  *(_DWORD *)(a2 + 178) = *(_DWORD *)(a1 + 152);
  *(_DWORD *)(a2 + 2551) = *(_DWORD *)(a1 + 140);
  *(_DWORD *)(a2 + 182) = *(_DWORD *)(a1 + 11108);
  if ( *(int *)(a1 + 11108) <= 0 )
  {
LABEL_24:
    *(_DWORD *)(a2 + 337) = *(_DWORD *)(a1 + 11112);
    *(_DWORD *)(a2 + 341) = *(_DWORD *)(a1 + 11116);
    sub_18002F740((void *)(a2 + 345), (_BYTE *)(a1 + 9088), 2001);
    v35[0] = 0;
    v13 = 0;
    if ( *(int *)(a1 + 11124) <= 0 )
    {
LABEL_35:
      sub_18002F740((void *)(a2 + 2346), v35, 201);
      v18 = *(_DWORD *)(a1 + 4);
      v34[0] = 0;
      if ( v18 == 0xFFFFFFF )
        v18 = -1;
      *(_DWORD *)(a2 + 2547) = v18;
      *(_DWORD *)(a2 + 2571) = *(_DWORD *)(a1 + 11104);
      if ( *(int *)(a1 + 11104) <= 0 )
      {
LABEL_59:
        sub_18002F740((void *)(a2 + 2595), v34, 251);
        *(_DWORD *)(a2 + 2555) = *(_DWORD *)(a1 + 136);
        *(_DWORD *)(a2 + 2559) = *(_DWORD *)(a1 + 156);
        *(_DWORD *)(a2 + 2563) = *(_DWORD *)(a1 + 160);
        *(_DWORD *)(a2 + 2567) = *(_DWORD *)(a1 + 11120);
        *(_DWORD *)(a2 + 2575) = *(_DWORD *)(a1 + 27440);
        *(_DWORD *)(a2 + 2579) = *(_DWORD *)(a1 + 27444);
        *(_DWORD *)(a2 + 2854) = *(_DWORD *)(a1 + 27456);
        *(_DWORD *)(a2 + 2587) = *(_DWORD *)(a1 + 27452);
        *(_DWORD *)(a2 + 2846) = *(_DWORD *)(a1 + 27472);
        *(_DWORD *)(a2 + 2850) = *(_DWORD *)(a1 + 27476);
        *(_DWORD *)(a2 + 2858) = *(_DWORD *)(a1 + 27484);
        *(_DWORD *)(a2 + 2862) = *(_DWORD *)(a1 + 27488);
        *(_DWORD *)(a2 + 2866) = *(_DWORD *)(a1 + 27492);
        *(_DWORD *)(a2 + 2870) = *(_DWORD *)(a1 + 27496);
        *(_DWORD *)(a2 + 2874) = *(_DWORD *)(a1 + 27500);
        *(_DWORD *)(a2 + 2878) = *(_DWORD *)(a1 + 27504);
        *(_DWORD *)(a2 + 2882) = *(_DWORD *)(a1 + 27508);
        *(_DWORD *)(a2 + 2886) = *(_DWORD *)(a1 + 27512);
        *(_DWORD *)(a2 + 2890) = *(_DWORD *)(a1 + 27516);
        *(_DWORD *)(a2 + 2894) = *(_DWORD *)(a1 + 27520);
        *(_DWORD *)(a2 + 2898) = *(_DWORD *)(a1 + 27524);
        *(_DWORD *)(a2 + 2902) = *(_DWORD *)(a1 + 80);
        sub_18002F740((void *)(a2 + 2906), (_BYTE *)(a1 + 27540), 396);
        *(_DWORD *)(a2 + 3302) = *(_DWORD *)(a1 + 27532);
        *(_DWORD *)(a2 + 3306) = *(_DWORD *)(a1 + 27536);
        *(_DWORD *)(a2 + 4377) = *(_DWORD *)(a1 + 27936);
        return 0;
      }
      else
      {
        v19 = (int *)(a1 + 164);
        while ( 1 )
        {
          v20 = *v19;
          v40[0] = 0;
          v36[0] = 0;
          snprintf(v30, 9u, "%X", v20);
          sub_18002F7A0(v40, v30, 300);
          if ( *v19 != 0 )
          {
            sub_18002F7A0(v40, asc_1804AF438, 300);
            sub_18002F7A0(v40, (_BYTE *)(17LL * v2 + a1 + 252), 300);
            v21 = -1;
            do
              ++v21;
            while ( v40[v21] != 0 );
            v22 = -1;
            do
              ++v22;
            while ( v34[v22] != 0 );
            if ( (int)v22 + (int)v21 > 249 )
            {
              v25 = 1939;
              goto LABEL_63;
            }
            sub_18002F7A0(v34, v40, 250);
          }
          sub_18002F7A0(v34, asc_1804AF43C, 250);
          v23 = v19[11];
          v30[0] = 0;
          if ( v23 != 0 )
          {
            snprintf(v30, 9u, "%X", v23);
            sub_18002F7A0(v36, v30, 300);
            sub_18002F7A0(v36, asc_1804AF448, 300);
            v24 = (char *)(17LL * v2 + a1 + 439);
          }
          else
          {
            sub_18002F7A0(v30, a0_21, 10);
            v24 = v30;
          }
          sub_18002F7A0(v36, v24, 300);
          v26 = -1;
          do
            ++v26;
          while ( v36[v26] != 0 );
          v27 = -1;
          do
            ++v27;
          while ( v34[v27] != 0 );
          if ( (int)v27 + (int)v26 > 249 )
            break;
          sub_18002F7A0(v34, v36, 250);
          sub_18002F7A0(v34, asc_1804AF44C, 250);
          ++v2;
          ++v19;
          if ( v2 >= *(_DWORD *)(a1 + 11104) )
            goto LABEL_59;
        }
        v25 = 1967;
LABEL_63:
        sub_180025630(4u, off_1804AF4E8, v25, (const char *)0xBC);
        return 2503;
      }
    }
    else
    {
      v14 = (_DWORD *)(a1 + 11128);
      while ( 1 )
      {
        v15 = v14[3038];
        v33[0] = 0;
        snprintf(v30, 9u, "%X", v15);
        sub_18002F740(v33, v30, 200);
        sub_18002F7A0(v33, asc_1804AF420, 200);
        if ( v13 >= 7 )
          return 2501;
        sub_18002F7A0(v33, (_BYTE *)(17LL * v13 + a1 + 15156), 200);
        if ( *v14 != 2097150 )
        {
          snprintf(v31, 0xBu, "(%u%s)", *v14, asc_1804AF424);
          sub_18002F7A0(v33, v31, 200);
        }
        v16 = -1;
        do
          ++v16;
        while ( v33[v16] != 0 );
        v17 = -1;
        do
          ++v17;
        while ( v35[v17] != 0 );
        if ( (int)v17 + (int)v16 > 199 )
        {
          v25 = 1907;
          goto LABEL_63;
        }
        sub_18002F7A0(v35, v33, 200);
        sub_18002F7A0(v35, asc_1804AF430, 200);
        ++v13;
        ++v14;
        if ( v13 >= *(_DWORD *)(a1 + 11124) )
          goto LABEL_35;
      }
    }
  }
  else
  {
    while ( 1 )
    {
      v32[0] = 0;
      if ( v8 >= 7 )
        return 2501;
      v9 = (_BYTE *)(65LL * v8 + a1 + 626);
      if ( (unsigned int)sub_18001C680((__int64)v9) != 0 )
        sub_1800AF060((__int64)v9, v32, 100);
      else
        sub_18002F740(v32, v9, 100);
      sub_18002F7A0(v32, asc_1804AF418, 100);
      v10 = (_BYTE *)(a2 + 186);
      v11 = -1;
      do
        ++v11;
      while ( v10[v11] != 0 );
      v12 = -1;
      do
        ++v12;
      while ( v32[v12] != 0 );
      if ( (int)v12 + (int)v11 > 199 )
      {
        sub_180025630(4u, off_1804AF4E8, 1870, (const char *)0xBC);
        return 2503;
      }
      sub_18002F7A0(v10, v32, 151);
      if ( ++v8 >= *(_DWORD *)(a1 + 11108) )
        goto LABEL_24;
    }
  }
}
