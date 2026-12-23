__int64 __fastcall sub_1800B3E00(__int64 *a1, unsigned int a2, int a3, _DWORD *a4)
{
  int v7; // esi
  int v9; // r15d
  __int64 v10; // r13
  unsigned int v11; // ebx
  __int64 *v12; // r14
  __int64 v13; // rax
  void *v14; // rcx
  unsigned int v15; // r14d
  __int64 v16; // rbx
  int v17; // eax
  int v18; // ebx
  __int64 result; // rax
  __int64 v20; // r15
  __int64 *v21; // rax
  __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // r14d
  _DWORD *v25; // rbx
  __int64 *v26; // r13
  __int64 v27; // [rsp+20h] [rbp-E0h] BYREF
  int v28; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v29[262]; // [rsp+30h] [rbp-D0h] BYREF
  int v32; // [rsp+880h] [rbp+780h] BYREF

  v7 = 0;
  memset(v29, 0, 2048);
  v9 = 1;
  v28 = 0;
  v10 = 0;
  sub_180025630(2u, off_1804A3B98[0], 1978, aEntered_56, 0);
  if ( a3 <= -2 || a2 > 0x7CF )
    return 2501;
  if ( a1 == nullptr )
    return 0;
  if ( a4 != nullptr )
    *a4 = 0;
  v11 = a3;
  if ( a3 == -1 )
    v11 = 0;
  v27 = 0;
  if ( (unsigned int)sub_180063560(a2, v11, &v27) == 0 )
  {
    v12 = &v29[v11];
    do
    {
      v13 = v27;
      if ( v27 == 0 )
        break;
      v14 = *(void **)(v27 + 64);
      if ( v14 != nullptr )
      {
        sub_1800B00E0(v14, 3u, nullptr);
        v13 = v27;
      }
      if ( a3 >= 0 )
      {
        v29[0] = v13;
        goto LABEL_17;
      }
      if ( *(_DWORD *)(v13 + 56) == 0 )
      {
        v10 = v13;
        goto LABEL_17;
      }
      *v12 = v13;
      ++v11;
      ++v12;
      v27 = 0;
    }
    while ( (unsigned int)sub_180063560(a2, v11, &v27) == 0 );
  }
  sub_180025630(4u, off_1804A3B98[0], 2005, (const char *)0xB5);
LABEL_17:
  if ( a3 != -1 )
  {
LABEL_46:
    if ( (unsigned int)sub_180062300(a2) == 2 && v10 != 0 && *(_DWORD *)(*(_QWORD *)(v10 + 40) + 11120LL) == 0 )
      goto LABEL_42;
LABEL_49:
    v20 = 0;
    if ( v29[0] == 0 )
    {
      v26 = a1;
      goto LABEL_76;
    }
    v21 = v29;
    while ( 1 )
    {
      v22 = *v21;
      v27 = v22;
      v23 = *(_QWORD *)(v22 + 40);
      v24 = *(_DWORD *)(v22 + 56);
      if ( *(_DWORD *)(v23 + 11120) == 1 && a3 == -1 )
      {
        v26 = a1;
        goto LABEL_80;
      }
      v25 = *(_DWORD **)(v22 + 64);
      if ( (unsigned int)sub_1801262F0(v23) != 0 || v25 != nullptr && v25[20] == 1 || a3 >= 0 )
      {
        v26 = a1;
        result = sub_1800B4730(a1, v27);
        if ( (_DWORD)result != 0 )
          return result;
        v32 = a3;
        result = sub_1800B1FF0(a1, v27, &v32, 0);
        if ( (_DWORD)result != 0 )
          return result;
        if ( v25 != nullptr && (a3 == -1 || v24 == 1 && *(_DWORD *)(v27 + 56) == 0) )
          sub_1800B00E0(v25, 5u, nullptr);
        if ( a3 >= 0 )
        {
          if ( v24 != *(_DWORD *)(v27 + 56) || *(_DWORD *)(*(_QWORD *)(v27 + 40) + 84LL) == 1 )
            goto LABEL_80;
LABEL_73:
          if ( v7 == 0 )
          {
LABEL_76:
            sub_1800B29A0(v26, &v28);
            v7 = v28;
          }
          if ( v7 == 1 )
          {
LABEL_80:
            result = sub_18005D580(a2, v26);
            if ( (_DWORD)result != 0 )
              return result;
            sub_1800B42A0(a2);
            if ( (unsigned int)sub_180072770(a2) != 0 )
            {
              sub_180025630(4u, off_1804A3B98[0], 2211, (const char *)0xB5);
              return 181;
            }
            if ( (int)sub_180070CF0(a2) < 0 )
            {
              sub_180025630(4u, off_1804A3B98[0], 2217, (const char *)0x121);
              return 0xFFFFFFFFLL;
            }
            return 0;
          }
LABEL_38:
          sub_1800B42A0(a2);
          return 0;
        }
        v7 = 1;
        if ( v24 != *(_DWORD *)(v27 + 56) && a4 != nullptr )
          *a4 = 1;
      }
      else
      {
        v26 = a1;
      }
      v21 = &v29[++v20];
      if ( *v21 == 0 )
        goto LABEL_73;
    }
  }
  v15 = 0;
  v27 = 0;
  if ( (unsigned int)sub_180063560(a2, 0, &v27) != 0 )
  {
LABEL_33:
    v18 = 1;
    goto LABEL_34;
  }
  while ( 1 )
  {
    if ( v27 == 0 )
      goto LABEL_33;
    v16 = *(_QWORD *)(v27 + 64);
    v17 = sub_1801262F0(*(_QWORD *)(v27 + 40));
    if ( v17 == 0 )
      break;
    if ( v17 == 3 && *(_DWORD *)(*(_QWORD *)(v27 + 40) + 11120LL) == 2 )
    {
      v18 = 0;
      goto LABEL_34;
    }
LABEL_32:
    ++v15;
    v27 = 0;
    if ( (unsigned int)sub_180063560(a2, v15, &v27) != 0 )
      goto LABEL_33;
  }
  if ( v16 != 0 && *(_DWORD *)(v16 + 80) != 0 )
    goto LABEL_32;
  if ( *(_DWORD *)(*(_QWORD *)(v27 + 40) + 11120LL) == 2 && *(_DWORD *)(v27 + 56) == 1 )
    v9 = 0;
  v32 = 0;
  if ( v9 != 0 )
  {
    v18 = 0;
LABEL_34:
    if ( v10 != 0 && (unsigned int)sub_1801262F0(*(_QWORD *)(v10 + 40)) == 3 )
    {
      if ( a4 != nullptr )
        *a4 = 0;
      goto LABEL_38;
    }
    if ( v18 == 1 )
    {
LABEL_42:
      if ( a4 != nullptr )
        *a4 = 0;
      return 0;
    }
  }
  if ( v9 != 1 )
    goto LABEL_49;
  goto LABEL_46;
}
