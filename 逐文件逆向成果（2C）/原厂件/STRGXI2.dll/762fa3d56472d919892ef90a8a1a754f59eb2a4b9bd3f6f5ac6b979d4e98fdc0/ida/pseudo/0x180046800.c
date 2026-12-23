__int64 __fastcall sub_180046800(__int64 a1)
{
  __int64 *v3; // r14
  signed int v4; // ebx
  _QWORD *v5; // rdi
  void *v6; // rax
  unsigned int v7; // esi
  __int64 v8; // r15
  int v9; // eax
  int v10; // ecx
  int v11; // ecx
  int v12; // eax
  char *v13; // rcx
  char v14; // al
  char *v15; // rcx
  char v16; // al
  char *v17; // rcx
  char v18; // al
  __int64 v19; // rdi
  __int64 v20; // rdx
  char *v21; // rcx
  char v22; // al
  int v23; // edi
  int v24; // ebx
  void **v25; // rdi
  char *v26; // rcx
  char v27; // al
  char *v28; // rcx
  char v29; // al
  __int64 v30; // rax
  DWORD dwDisposition; // [rsp+50h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  __time64_t v33; // [rsp+60h] [rbp-A0h] BYREF
  struct _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+68h] [rbp-98h] BYREF
  char Buffer[1040]; // [rsp+80h] [rbp-80h] BYREF
  char v36[1040]; // [rsp+490h] [rbp+390h] BYREF
  char v37[1040]; // [rsp+8A0h] [rbp+7A0h] BYREF
  _BYTE v38[3120]; // [rsp+CB0h] [rbp+BB0h] BYREF

  strcpy(v36, "sysprs7.dll");
  strcpy(v37, "sysprs7.tgz");
  if ( a1 == 0 )
    return 898;
  v3 = (__int64 *)&unk_1804FA5B0;
  if ( dword_1804FA5AC == 0 )
  {
    dword_1804FA5AC = 1;
    v4 = 0;
    v5 = &unk_1804FA5B0;
    do
    {
      v6 = sub_180025470(0x410u);
      *v5 = v6;
      if ( v6 == nullptr )
        goto LABEL_9;
      memset(v6, 0, 0x410u);
      ++v4;
      ++v5;
    }
    while ( v4 < 2 );
    dword_1804FA5DC = 0;
    dword_1804FA5E0 = 0;
    dword_1804FA5E4 = 0;
    memset(v38, 0, sizeof(v38));
    if ( sub_18002D150() )
    {
      if ( (unsigned int)sub_18002D180((__int64)&SecurityAttributes) != 0 )
      {
LABEL_9:
        v7 = 0xFFFFFFFF;
        goto LABEL_43;
      }
      if ( RegCreateKeyExA(
             HKEY_LOCAL_MACHINE,
             aSoftwareRainbo_1,
             0,
             nullptr,
             0,
             0xF003Fu,
             &SecurityAttributes,
             &hKey,
             &dwDisposition) != 0 )
      {
        sub_18007A5A0();
        sub_180025630(4u, off_180497238, 1335, (const char *)0x105);
        RegCloseKey(hKey);
        return 824;
      }
    }
    else if ( RegCreateKeyExA(
                HKEY_LOCAL_MACHINE,
                aSoftwareRainbo_2,
                0,
                nullptr,
                0,
                0xF003Fu,
                nullptr,
                &hKey,
                &dwDisposition) != 0 )
    {
      sub_18007A5A0();
      sub_180025630(4u, off_180497238, 1369, (const char *)0x105);
      v7 = 824;
      goto LABEL_43;
    }
    RegCloseKey(hKey);
    sub_180032B60((__int64)v38, 0x410u);
    sub_180032CA0(0x410u, (__int64)&v38[1040]);
    v8 = 2;
    v9 = sub_18004A9F0(v38, 2);
    v10 = dword_1804FA5E0;
    if ( v9 == -1 )
      v10 = 1;
    dword_1804FA5E0 = v10;
    if ( (unsigned int)sub_18004A9F0(&v38[1040], 2) == -1 )
    {
      v11 = 1;
      dword_1804FA5DC = 1;
    }
    else
    {
      v11 = dword_1804FA5DC;
      if ( dword_1804FA5DC == 0 )
      {
LABEL_22:
        if ( dword_1804FA5E0 == 1 )
        {
          if ( v11 == 0 )
          {
            v13 = &v38[1040];
            do
            {
              v14 = *v13++;
              *(v13 - 1041) = v14;
            }
            while ( v14 != 0 );
          }
        }
        else if ( dword_1804FA5E0 == 0 )
        {
          if ( v11 == 1 )
          {
            v15 = v38;
            do
            {
              v16 = *v15++;
              v15[1039] = v16;
            }
            while ( v16 != 0 );
          }
          else if ( v11 == 0 )
          {
            v17 = v38;
            do
            {
              v18 = *v17++;
              v17[1039] = v18;
            }
            while ( v18 != 0 );
          }
        }
        v19 = 0;
        do
        {
          sprintf(Buffer, "%s%s%s", &v38[v19], asc_1804974CC, &v36[v19]);
          v20 = *v3;
          v21 = Buffer;
          do
          {
            v22 = *v21;
            ++v20;
            ++v21;
            *(_BYTE *)(v20 - 1) = v22;
          }
          while ( v22 != 0 );
          v19 += 1040;
          ++v3;
          --v8;
        }
        while ( v8 != 0 );
        goto LABEL_41;
      }
    }
    v12 = dword_1804FA5E4;
    if ( dword_1804FA5E0 != 0 )
      v12 = 1;
    dword_1804FA5E4 = v12;
    goto LABEL_22;
  }
  v4 = dwDisposition;
LABEL_41:
  sprintf(Buffer, "%d%s%s", 0, aDummy_1, a00);
  v23 = sub_18002C4E0(Buffer, 0);
  if ( (int)sub_180025230(&v33) >= 0 )
  {
    v26 = aDummy_2;
    do
    {
      v27 = *v26++;
      v26[a1 - (_QWORD)aDummy_2 + 7] = v27;
    }
    while ( v27 != 0 );
    v28 = a00_0;
    do
    {
      v29 = *v28++;
      v28[a1 - (_QWORD)a00_0 + 71] = v29;
    }
    while ( v29 != 0 );
    v30 = (unsigned int)v33;
    *(_DWORD *)(a1 + 4) = 0;
    *(_DWORD *)a1 = v23;
    *(_QWORD *)(a1 + 136) = v30;
    *(_QWORD *)(a1 + 144) = v30;
    *(_QWORD *)(a1 + 1196) = 0;
    *(_QWORD *)(a1 + 1204) = 0;
    *(_DWORD *)(a1 + 1212) = 1;
    *(_DWORD *)(a1 + 152) = 0;
    return 0;
  }
  v7 = 0xFFFFFFFE;
LABEL_43:
  v24 = v4 - 1;
  if ( v24 > 0 )
  {
    v25 = (void **)((char *)&unk_1804FA5B0 + 8 * v24);
    do
    {
      if ( *v25 != nullptr )
      {
        free(*v25);
        *v25 = nullptr;
      }
      --v24;
      --v25;
    }
    while ( v24 > 0 );
  }
  return v7;
}
