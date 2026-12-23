__int64 __fastcall sub_1800B0680(__int64 a1, int a2, int a3)
{
  int v3; // r14d
  int v6; // edi
  __int64 v7; // r12
  unsigned int v8; // esi
  __int64 result; // rax
  int v10; // edi
  __int64 v11; // r15
  __int64 v12; // r15
  unsigned int v13; // eax
  __time64_t v14; // rcx
  __int64 v15; // rax
  struct tm *v16; // rax
  __time64_t v17; // rax
  __time64_t v18; // rcx
  __time64_t v19; // rdx
  unsigned int v20; // eax
  int v21; // eax
  int v22; // r8d
  int v23; // esi
  __int64 v24; // rcx
  unsigned int v25; // eax
  unsigned int v26; // eax
  int v27; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v28; // [rsp+54h] [rbp-ACh] BYREF
  int v29; // [rsp+58h] [rbp-A8h]
  int v30; // [rsp+5Ch] [rbp-A4h]
  __time64_t Time; // [rsp+60h] [rbp-A0h] BYREF
  int v32; // [rsp+68h] [rbp-98h]
  _QWORD v33[24]; // [rsp+70h] [rbp-90h] BYREF

  v3 = 0;
  v6 = a3;
  v32 = a3;
  v27 = 0;
  Time = 0;
  v28 = 0;
  v30 = 0;
  v7 = 0;
  v29 = 0;
  sub_180025630(2u, off_1804A3708[0], 258, aEntered_40);
  memset(v33, 0, 0xB8u);
  if ( a1 == 0 || *(_DWORD *)(a1 + 92) != 1 || v6 < 0 )
  {
    v8 = 5003;
    goto LABEL_85;
  }
  if ( *(_DWORD *)(a1 + 84) != 0 )
  {
    v8 = 5010;
    if ( *(_DWORD *)(a1 + 96) == 5010 )
      goto LABEL_85;
    if ( a2 == 3 && *(int *)(a1 + 76) <= 0 )
      return 5003;
    if ( *(_DWORD *)(a1 + 80) == 1 )
    {
      v10 = 5001;
      v27 = 5001;
LABEL_83:
      *(_DWORD *)(a1 + 96) = v10;
      sub_180025630(2u, off_1804A3708[0], 635, "leaving with return Code:%d", v10);
      v8 = v27;
      v6 = v32;
      goto LABEL_85;
    }
    v10 = sub_1801221F0(a1);
    v27 = v10;
    if ( v10 != 0 )
      goto LABEL_83;
    if ( (unsigned int)sub_180025140(&v28) != 0 )
    {
      v10 = 5002;
      v27 = 5002;
      goto LABEL_83;
    }
    if ( (unsigned int)sub_1801221A0(&Time) != 0 )
    {
      v10 = 5002;
      v27 = 5002;
      goto LABEL_83;
    }
    v11 = *(_QWORD *)(a1 + 56);
    if ( v11 <= v28 )
      v12 = v28 - v11;
    else
      v12 = v11 - v28;
    v13 = sub_180120A50(*(unsigned int *)(a1 + 104), 0, *(unsigned int *)(a1 + 100), a1, 8, v33, 0);
    if ( v13 == 3514 )
    {
      if ( (unsigned int)(a2 - 1) > 1 )
        goto LABEL_26;
      v13 = sub_180122120(v33, a1);
      *(_DWORD *)(a1 + 84) = 1;
      if ( v13 == 0 )
        v13 = sub_180120890(*(unsigned int *)(a1 + 104), 0, *(unsigned int *)(a1 + 100), a1, 8, v33, 0);
    }
    if ( v13 == 3531 )
    {
      v10 = 5010;
      v27 = 5010;
      goto LABEL_83;
    }
LABEL_26:
    v10 = 5008;
    if ( (unsigned int)sub_180122240(&v27, v13) != 0 )
    {
      v27 = 5008;
LABEL_62:
      if ( (unsigned int)sub_180122170(a1) != 1 && (unsigned int)sub_180122180(a1) != 1 )
        goto LABEL_72;
      v25 = sub_180120BB0(*(unsigned int *)(a1 + 104), 0, *(unsigned int *)(a1 + 100), a1, 8, v3, v30, a1 + 64, a1 + 72);
      if ( (unsigned int)sub_180122240(&v27, v25) != 0 )
        goto LABEL_82;
      v10 = v27;
      if ( v27 != 0 )
        goto LABEL_83;
      if ( (unsigned int)sub_180122170(a1) == 1 && *(_QWORD *)(a1 + 64) > v7 )
      {
        *(_DWORD *)(a1 + 80) = 1;
        v27 = 5001;
      }
      if ( (unsigned int)sub_180122180(a1) == 1 && *(_DWORD *)(a1 + 72) > *(_DWORD *)(a1 + 28) )
      {
        v10 = 5001;
        *(_DWORD *)(a1 + 80) = 1;
        v27 = 5001;
      }
      else
      {
LABEL_72:
        v10 = v27;
      }
      if ( *(_DWORD *)(a1 + 80) == 1 )
      {
        v26 = sub_180120EB0(*(unsigned int *)(a1 + 104), 0, *(unsigned int *)(a1 + 100), a1, 8);
        if ( v26 != 0 || (v26 = sub_18004F3F0(0)) != 0 )
          sub_180122240(&v27, v26);
        v10 = 5001;
        goto LABEL_82;
      }
      v23 = v29;
LABEL_79:
      if ( v10 != 0 )
        goto LABEL_83;
      if ( v23 == 1 )
        v10 = 5006;
LABEL_82:
      v27 = v10;
      goto LABEL_83;
    }
    if ( v27 != 0 )
      goto LABEL_62;
    if ( (unsigned int)sub_180122190(a1) == 1 )
    {
      v14 = *(_QWORD *)(a1 + 40);
      if ( v14 != 0 || *(_QWORD *)(a1 + 48) != 0 )
      {
        if ( Time > *(_QWORD *)(a1 + 48) )
        {
          v22 = 475;
          goto LABEL_49;
        }
        if ( Time < v14 )
        {
          v27 = 5006;
          v23 = 1;
          v29 = 1;
          sub_180025630(4u, off_1804A3708[0], 483, (const char *)0xAC);
          if ( a2 == 1 )
          {
            v10 = v27;
            goto LABEL_79;
          }
        }
      }
      else
      {
        v15 = v33[1];
        if ( v33[0] != 0 || v33[1] != 0 )
        {
          *(_QWORD *)(a1 + 40) = v33[0];
          *(_QWORD *)(a1 + 48) = v15;
        }
        else
        {
          v16 = j__localtime64(&Time);
          if ( v16 == nullptr )
          {
            v27 = 5008;
            goto LABEL_62;
          }
          v16->tm_sec = 0;
          v16->tm_min = 0;
          v16->tm_hour = 0;
          v17 = sub_1800251F0(v16);
          v18 = *(_QWORD *)(a1 + 32);
          v19 = v17 + (unsigned int)(86400 * *(_DWORD *)(a1 + 20));
          Time = v17;
          *(_QWORD *)(a1 + 48) = v19;
          *(_QWORD *)(a1 + 40) = v17;
          if ( v18 != -1 && v19 >= v18 )
            *(_QWORD *)(a1 + 48) = v18;
          v20 = sub_180121000(
                  *(unsigned int *)(a1 + 104),
                  0,
                  *(unsigned int *)(a1 + 100),
                  a1,
                  8,
                  3,
                  v17,
                  *(_QWORD *)(a1 + 48),
                  0,
                  0);
          if ( (unsigned int)sub_180122240(&v27, v20) != 0 )
          {
            v27 = 5008;
            goto LABEL_62;
          }
          if ( v27 != 0 )
            goto LABEL_62;
        }
      }
    }
    if ( (unsigned int)sub_180122180(a1) == 1 )
    {
      if ( a2 == 1 )
      {
        v30 = 1;
        v21 = *(_DWORD *)(a1 + 72) + 1;
        if ( v21 > *(_DWORD *)(a1 + 28) )
        {
          v22 = 502;
LABEL_49:
          *(_DWORD *)(a1 + 80) = 1;
          v27 = 5001;
          sub_180025630(4u, off_1804A3708[0], v22, (const char *)0x4B);
          goto LABEL_62;
        }
        *(_DWORD *)(a1 + 72) = v21;
      }
      else if ( a2 == 3 && *(_DWORD *)(a1 + 72) > *(_DWORD *)(a1 + 28) )
      {
        v27 = 5001;
        *(_DWORD *)(a1 + 80) = 1;
        goto LABEL_62;
      }
    }
    if ( (unsigned int)sub_180122170(a1) == 1 )
    {
      v24 = v12 + *(_QWORD *)(a1 + 64);
      v7 = (unsigned int)(3600 * *(_DWORD *)(a1 + 24));
      if ( v24 > v7 )
      {
        v22 = 539;
        v3 = v7 - *(_DWORD *)(a1 + 64);
        *(_QWORD *)(a1 + 64) = v7;
        goto LABEL_49;
      }
      *(_QWORD *)(a1 + 64) = v24;
      v3 = v12;
    }
    *(_QWORD *)(a1 + 56) = v28;
    goto LABEL_62;
  }
  v8 = 5005;
LABEL_85:
  if ( (unsigned int)(a2 - 1) > 1 || v8 != 0 )
    return v8;
  result = 0;
  if ( v6 != 0 )
    ++*(_DWORD *)(a1 + 76);
  return result;
}
