__int64 __fastcall sub_1800B1220(__int64 a1)
{
  int v2; // esi
  int v3; // r13d
  __int64 v4; // r12
  int v5; // edi
  __int64 v6; // r14
  __int64 v7; // r14
  unsigned int v8; // eax
  __time64_t v9; // rcx
  __int64 v10; // rax
  struct tm *v11; // rax
  __time64_t v12; // rax
  int v13; // edx
  __time64_t v14; // rcx
  __time64_t v15; // rdx
  unsigned int v16; // eax
  int v17; // r8d
  __int64 v18; // rcx
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  int v23; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v24; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v25; // [rsp+58h] [rbp-A8h] BYREF
  int v26; // [rsp+5Ch] [rbp-A4h]
  __time64_t Time; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v29[24]; // [rsp+A0h] [rbp-60h] BYREF

  v24 = 0;
  v28 = 0;
  sub_180025630(2u, off_1804A3748[0], 1008, aEntered_42);
  if ( a1 != 0 && *(_DWORD *)(a1 + 92) == 1 )
  {
    if ( *(_DWORD *)(a1 + 84) == 0 )
    {
      v2 = 5005;
LABEL_5:
      v24 = v2;
LABEL_91:
      sub_180025630(2u, off_1804A3748[0], 1100, "leaving with return code :%d", v24);
      return v24;
    }
    v2 = 5010;
    if ( *(_DWORD *)(a1 + 96) == 5010 )
      goto LABEL_5;
    if ( *(_DWORD *)(a1 + 80) == 1 )
    {
      v24 = 5001;
      goto LABEL_91;
    }
    if ( *(int *)(a1 + 76) <= 0 )
    {
      if ( (unsigned int)sub_180122190(a1) == 1 && *(_QWORD *)(a1 + 40) != 0 && *(_QWORD *)(a1 + 48) != 0 )
      {
        if ( (unsigned int)sub_1801221A0(&v28) != 0 )
        {
          v24 = 5002;
          sub_180025630(4u, off_1804A3748[0], 1063, (const char *)0xF0);
        }
        else if ( v28 <= *(_QWORD *)(a1 + 48) )
        {
          if ( v28 < *(_QWORD *)(a1 + 40) )
          {
            v24 = 5006;
            sub_180025630(4u, off_1804A3748[0], 1090, (const char *)0xAC);
          }
        }
        else
        {
          *(_DWORD *)(a1 + 80) = 1;
          v24 = 5001;
          sub_180025630(4u, off_1804A3748[0], 1071, (const char *)0x4B);
          v21 = sub_180120EB0(*(unsigned int *)(a1 + 104), 0, *(unsigned int *)(a1 + 100), a1, 8);
          if ( v21 != 0 && (unsigned int)sub_180122240(&v24, v21) != 0 )
            v24 = 5008;
        }
      }
      goto LABEL_91;
    }
    v23 = 0;
    Time = 0;
    v25 = 0;
    v3 = 0;
    v4 = 0;
    v26 = 0;
    sub_180025630(2u, off_1804A3708[0], 258, aEntered_40);
    memset(v29, 0, 0xB8u);
    if ( *(_DWORD *)(a1 + 92) == 1 )
    {
      if ( *(_DWORD *)(a1 + 84) == 0 )
      {
        v2 = 5005;
LABEL_79:
        v24 = v2;
        goto LABEL_91;
      }
      if ( *(_DWORD *)(a1 + 96) == 5010 )
        goto LABEL_79;
      if ( *(int *)(a1 + 76) > 0 )
      {
        if ( *(_DWORD *)(a1 + 80) == 1 )
        {
          v5 = 5001;
          v23 = 5001;
LABEL_77:
          *(_DWORD *)(a1 + 96) = v5;
          sub_180025630(2u, off_1804A3708[0], 635, "leaving with return Code:%d", v5);
          v2 = v23;
          goto LABEL_79;
        }
        v5 = sub_1801221F0(a1);
        v23 = v5;
        if ( v5 != 0 )
          goto LABEL_77;
        if ( (unsigned int)sub_180025140(&v25) != 0 || (unsigned int)sub_1801221A0(&Time) != 0 )
        {
          v5 = 5002;
          v23 = 5002;
          goto LABEL_77;
        }
        v6 = *(_QWORD *)(a1 + 56);
        if ( v6 <= v25 )
          v7 = v25 - v6;
        else
          v7 = v6 - v25;
        v8 = sub_180120A50(*(unsigned int *)(a1 + 104), 0, *(unsigned int *)(a1 + 100), a1, 8, v29, 0);
        if ( v8 == 3531 )
        {
          v5 = 5010;
          v23 = 5010;
          goto LABEL_77;
        }
        v5 = 5008;
        if ( (unsigned int)sub_180122240(&v23, v8) != 0 )
        {
          v23 = 5008;
          goto LABEL_57;
        }
        if ( v23 != 0 )
          goto LABEL_57;
        if ( (unsigned int)sub_180122190(a1) == 1 )
        {
          v9 = *(_QWORD *)(a1 + 40);
          if ( v9 != 0 || *(_QWORD *)(a1 + 48) != 0 )
          {
            if ( Time > *(_QWORD *)(a1 + 48) )
            {
              v17 = 475;
LABEL_46:
              *(_DWORD *)(a1 + 80) = 1;
              v23 = 5001;
              sub_180025630(4u, off_1804A3708[0], v17, (const char *)0x4B);
              goto LABEL_57;
            }
            if ( Time < v9 )
            {
              v23 = 5006;
              v26 = 1;
              sub_180025630(4u, off_1804A3708[0], 483, (const char *)0xAC);
            }
          }
          else
          {
            v10 = v29[1];
            if ( v29[0] != 0 || v29[1] != 0 )
            {
              *(_QWORD *)(a1 + 40) = v29[0];
              *(_QWORD *)(a1 + 48) = v10;
            }
            else
            {
              v11 = j__localtime64(&Time);
              if ( v11 == nullptr )
              {
                v23 = 5008;
                goto LABEL_57;
              }
              v11->tm_sec = 0;
              v11->tm_min = 0;
              v11->tm_hour = 0;
              v12 = sub_1800251F0(v11);
              v13 = *(_DWORD *)(a1 + 20);
              v14 = *(_QWORD *)(a1 + 32);
              Time = v12;
              *(_QWORD *)(a1 + 40) = v12;
              v15 = v12 + (unsigned int)(86400 * v13);
              *(_QWORD *)(a1 + 48) = v15;
              if ( v14 != -1 && v15 >= v14 )
                *(_QWORD *)(a1 + 48) = v14;
              v16 = sub_180121000(
                      *(unsigned int *)(a1 + 104),
                      0,
                      *(unsigned int *)(a1 + 100),
                      a1,
                      8,
                      3,
                      v12,
                      *(_QWORD *)(a1 + 48),
                      0,
                      0);
              if ( (unsigned int)sub_180122240(&v23, v16) != 0 )
              {
                v23 = 5008;
                goto LABEL_57;
              }
              if ( v23 != 0 )
                goto LABEL_57;
            }
          }
        }
        if ( (unsigned int)sub_180122180(a1) == 1 && *(_DWORD *)(a1 + 72) > *(_DWORD *)(a1 + 28) )
        {
          v23 = 5001;
          *(_DWORD *)(a1 + 80) = 1;
          goto LABEL_57;
        }
        if ( (unsigned int)sub_180122170(a1) == 1 )
        {
          v18 = v7 + *(_QWORD *)(a1 + 64);
          v4 = (unsigned int)(3600 * *(_DWORD *)(a1 + 24));
          if ( v18 > v4 )
          {
            v17 = 539;
            v3 = v4 - *(_DWORD *)(a1 + 64);
            *(_QWORD *)(a1 + 64) = v4;
            goto LABEL_46;
          }
          *(_QWORD *)(a1 + 64) = v18;
          v3 = v7;
        }
        *(_QWORD *)(a1 + 56) = v25;
LABEL_57:
        if ( (unsigned int)sub_180122170(a1) != 1 && (unsigned int)sub_180122180(a1) != 1 )
          goto LABEL_67;
        v19 = sub_180120BB0(*(unsigned int *)(a1 + 104), 0, *(unsigned int *)(a1 + 100), a1, 8, v3, 0, a1 + 64, a1 + 72);
        if ( (unsigned int)sub_180122240(&v23, v19) != 0 )
          goto LABEL_76;
        v5 = v23;
        if ( v23 != 0 )
          goto LABEL_77;
        if ( (unsigned int)sub_180122170(a1) == 1 && *(_QWORD *)(a1 + 64) > v4 )
        {
          *(_DWORD *)(a1 + 80) = 1;
          v23 = 5001;
        }
        if ( (unsigned int)sub_180122180(a1) == 1 && *(_DWORD *)(a1 + 72) > *(_DWORD *)(a1 + 28) )
        {
          v5 = 5001;
          *(_DWORD *)(a1 + 80) = 1;
          v23 = 5001;
        }
        else
        {
LABEL_67:
          v5 = v23;
        }
        if ( *(_DWORD *)(a1 + 80) == 1 )
        {
          v20 = sub_180120EB0(*(unsigned int *)(a1 + 104), 0, *(unsigned int *)(a1 + 100), a1, 8);
          if ( v20 != 0 || (v20 = sub_18004F3F0(0)) != 0 )
            sub_180122240(&v23, v20);
          v5 = 5001;
        }
        else
        {
          if ( v5 != 0 )
            goto LABEL_77;
          if ( v26 == 1 )
            v5 = 5006;
        }
LABEL_76:
        v23 = v5;
        goto LABEL_77;
      }
    }
    v2 = 5003;
    goto LABEL_79;
  }
  return 5003;
}
