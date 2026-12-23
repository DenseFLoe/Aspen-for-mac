__int64 __fastcall sub_180192D10(__int64 a1)
{
  __time64_t v2; // r14
  __int64 result; // rax
  int v4; // edi
  void **v5; // rbx
  void *v6; // rax
  unsigned int v7; // ebx
  int v8; // edx
  void *v9; // rcx
  unsigned int v10; // eax
  int v11; // edx
  unsigned int v12; // ebx
  void *v13; // rcx
  __int64 v14; // rcx
  CHAR v15; // al
  char *v16; // rax
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  int v20; // edx
  void *v21; // rcx
  unsigned int v22; // ebx
  int v23; // esi
  __int64 v24; // r15
  __time64_t v25; // rbx
  __time64_t v26; // rdi
  __int64 v27; // rax
  __int64 v28; // rcx
  BOOL v29; // esi
  __int64 v30; // rax
  bool v31; // zf
  __int64 v32; // rcx
  char v33; // al
  __int64 v34; // rax
  char *v35; // rcx
  __int64 v36; // rdx
  char v37; // al
  HANDLE v38; // rax
  void *v39; // rbx
  HANDLE v40; // rax
  void *v41; // rbx
  __int64 v42; // r8
  int v43; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v44; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v45; // [rsp+78h] [rbp-88h] BYREF
  __int16 v46; // [rsp+80h] [rbp-80h] BYREF
  HKEY hKey; // [rsp+88h] [rbp-78h] BYREF
  struct _FILETIME CreationTime; // [rsp+90h] [rbp-70h] BYREF
  void *Block[3]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v50; // [rsp+B0h] [rbp-50h] BYREF
  DWORD dwDisposition; // [rsp+B8h] [rbp-48h] BYREF
  struct _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE pSecurityDescriptor[40]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v54[128]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v55[128]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v56[1216]; // [rsp+200h] [rbp+100h] BYREF
  _QWORD v57[2]; // [rsp+6C0h] [rbp+5C0h] BYREF
  int v58; // [rsp+6D0h] [rbp+5D0h]
  char Buffer[8]; // [rsp+6D8h] [rbp+5D8h] BYREF
  __int64 v60; // [rsp+6E0h] [rbp+5E0h]
  int v61; // [rsp+6E8h] [rbp+5E8h]
  char v62; // [rsp+6ECh] [rbp+5ECh]
  char v63[8]; // [rsp+6F0h] [rbp+5F0h] BYREF
  __int64 v64; // [rsp+6F8h] [rbp+5F8h]
  int v65; // [rsp+700h] [rbp+600h]
  char v66; // [rsp+704h] [rbp+604h]
  char v67[8]; // [rsp+708h] [rbp+608h] BYREF
  __int64 v68; // [rsp+710h] [rbp+610h]
  int v69; // [rsp+718h] [rbp+618h]
  char v70; // [rsp+71Ch] [rbp+61Ch]
  char v71[32]; // [rsp+720h] [rbp+620h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+740h] [rbp+640h] BYREF
  char v73[1040]; // [rsp+B50h] [rbp+A50h] BYREF
  char v74[208]; // [rsp+F60h] [rbp+E60h] BYREF
  CHAR SubKey[256]; // [rsp+1030h] [rbp+F30h] BYREF
  char Str[1039]; // [rsp+1130h] [rbp+1030h] BYREF
  char v77; // [rsp+153Fh] [rbp+143Fh] BYREF
  CHAR v78[1056]; // [rsp+1540h] [rbp+1440h] BYREF
  BYTE Data[1024]; // [rsp+1960h] [rbp+1860h] BYREF
  char v80[1024]; // [rsp+1D60h] [rbp+1C60h] BYREF

  v45 = 0;
  CreationTime = 0;
  v43 = -1;
  v2 = j__time64_1(nullptr);
  if ( v2 >= 0 )
  {
    v46 = 46;
    v57[0] = 0;
    v57[1] = 0;
    v58 = 0;
    memset(Block, 0, sizeof(Block));
    *(_QWORD *)Buffer = 0;
    v60 = 0;
    v61 = 0;
    v62 = 0;
    *(_QWORD *)v67 = 0;
    v68 = 0;
    v69 = 0;
    v70 = 0;
    *(_QWORD *)v63 = 0;
    v64 = 0;
    v65 = 0;
    v66 = 0;
    if ( qword_180551EC8 != 0 )
    {
      if ( (unsigned int)sub_1801BB8F0() == 0 )
      {
        v4 = 0;
        v5 = Block;
        do
        {
          v6 = (void *)sub_18019E280(0x410u);
          *v5 = v6;
          if ( v6 == nullptr )
          {
            v20 = 0;
            dword_180577A20 = 0;
            do
            {
              v21 = Block[v20];
              if ( v21 != nullptr )
              {
                free(v21);
                v20 = dword_180577A20;
                Block[dword_180577A20] = nullptr;
              }
              dword_180577A20 = ++v20;
            }
            while ( v20 < 2 );
            return 18;
          }
          memset(v6, 0, 0x410u);
          ++v4;
          ++v5;
        }
        while ( v4 < 2 );
        v7 = sub_1801BB540(Block, 1040);
        if ( v7 != 0 )
        {
          v8 = 0;
          dword_180577A20 = 0;
          do
          {
            v9 = Block[v8];
            if ( v9 != nullptr )
            {
              free(v9);
              v8 = dword_180577A20;
              Block[dword_180577A20] = nullptr;
            }
            dword_180577A20 = ++v8;
          }
          while ( v8 < 2 );
          return v7;
        }
        v10 = sub_1801B14A0(1, 1, 0, 0, 1, (__int64)Block, 0, 0, (__int64)&v43);
        v11 = 0;
        v12 = v10;
        dword_180577A20 = 0;
        do
        {
          v13 = Block[v11];
          if ( v13 != nullptr )
          {
            free(v13);
            v11 = dword_180577A20;
            Block[dword_180577A20] = nullptr;
          }
          dword_180577A20 = ++v11;
        }
        while ( v11 < 2 );
        if ( v12 != 0 )
        {
          if ( v43 != -1 )
            sub_1801B2F90(&v43);
          return v12;
        }
        sub_1801B7180(v56);
        if ( (unsigned int)sub_1801B8A30(v56) != 0 )
        {
          sub_1801B2F90(&v43);
          return 3355447311LL;
        }
        sub_1801B69C0(MultiByteStr, v56);
        v14 = 0;
        do
        {
          v15 = MultiByteStr[v14++];
          SubKey[v14 + 255] = v15;
        }
        while ( v15 != 0 );
        v16 = strrchr(Str, 92);
        if ( v16 != nullptr )
          *v16 = 0;
        if ( (unsigned int)sub_1801BAF00(MultiByteStr, 0) == -1 && sub_1801493D0(MultiByteStr, aW_18) == nullptr )
          return 0xFFFFFFFFLL;
        if ( (unsigned int)sub_1801B1800(&v43, MultiByteStr, 0) == 815
          && ((unsigned int)sub_1801B31A0(&v43, MultiByteStr, Str) != 0 && (v17 = sub_1801BA500(Str, 1040)) != 0
           || (v17 = sub_1801B1800(&v43, MultiByteStr, 0)) != 0) )
        {
          sub_180191550();
          sub_1801B2F90(&v43);
          return v17;
        }
        v18 = sub_1801B3B50((unsigned int)&v44, 0, 0, 0, 0, 0, 0, 0);
        if ( v18 != 0 )
        {
          sub_1801B1580(&v43, MultiByteStr, 0, 0);
          sub_1801B2F90(&v43);
          return v18;
        }
        v19 = sub_1801B3D60(v44, MultiByteStr, 1, &v45, 3, 0);
        if ( v19 != 0 )
        {
          sub_1801B3D20(&v44);
          sub_1801B1580(&v43, MultiByteStr, 0, 0);
          sub_1801B2F90(&v43);
          return v19;
        }
      }
      if ( (unsigned int)sub_1801B0800(v54, 0, qword_180551EC8) != 0 )
      {
        sub_1801AADE0(4, off_1804D96F8[0], 2754, 43);
        return 4294967294LL;
      }
      while ( 1 )
      {
        v22 = sub_1801B0A20(v54, 0, qword_180551EC8, &v50);
        if ( v22 != 0 )
          goto LABEL_119;
        if ( v50 != 0 && *(_DWORD *)(v50 + 36) != 1 && *(_DWORD *)v50 == *(_DWORD *)a1 )
          break;
LABEL_98:
        if ( (unsigned int)sub_1801B0840(v54, 0, qword_180551EC8) != 0 )
        {
          if ( (unsigned int)sub_1801BB8F0() != 0 )
            return 0;
          v22 = sub_1801B4010(&v45, 3);
          if ( v22 != 0 )
          {
LABEL_119:
            sub_1801B3D20(&v44);
          }
          else
          {
            memset(v78, 0, 0x411u);
            sub_18014A290((__int64)v78, 0x411u);
            v35 = &v77;
            do
              v31 = *++v35 == 0;
            while ( !v31 );
            v36 = 0;
            do
            {
              v37 = aKernel32Dll_5[v36++];
              v35[v36 - 1] = v37;
            }
            while ( v37 != 0 );
            v38 = sub_180149EC0(v78, 0x80000000, 0, nullptr, 3u, 0x80u, nullptr);
            v39 = v38;
            if ( v38 != nullptr )
            {
              GetFileTime(v38, &CreationTime, nullptr, nullptr);
              CloseHandle(v39);
            }
            v40 = sub_180149EC0(MultiByteStr, 0xC0000100, 0, nullptr, 4u, 0x2000080u, nullptr);
            v41 = v40;
            if ( v40 != nullptr )
            {
              SetFileTime(v40, &CreationTime, &CreationTime, &CreationTime);
              CloseHandle(v41);
            }
            v22 = sub_1801B3D20(&v44);
            if ( v22 == 0 )
            {
              v22 = sub_1801B1580(&v43, MultiByteStr, Str, 0);
              if ( v22 == 0 )
              {
                result = sub_1801B2F90(&v43);
                if ( (_DWORD)result != 0 )
                  return result;
                return 0;
              }
LABEL_121:
              sub_1801B2F90(&v43);
              return v22;
            }
          }
          sub_1801B1580(&v43, MultiByteStr, 0, 0);
          goto LABEL_121;
        }
      }
      v23 = *(_DWORD *)(v50 + 4);
      v24 = *(_QWORD *)(v50 + 8);
      v25 = *(_QWORD *)(v50 + 16);
      v26 = *(_QWORD *)(v50 + 24);
      ltoa(*(_DWORD *)v50, v71, 10);
      if ( v25 > v2 )
      {
        v27 = qword_1805509B0;
        if ( qword_1805509B0 > v2 )
          v27 = v2;
        if ( v27 != 0 )
        {
          if ( v2 <= v27 )
            v28 = v27 - v2;
          else
            v28 = v2 - v27;
          v26 += v28;
        }
      }
      else
      {
        if ( qword_1805509B0 == 0 )
        {
          v26 = v2 + v26 - v25;
          goto LABEL_65;
        }
        if ( v2 <= qword_1805509B0 )
          v26 += qword_1805509B0 - v2;
        else
          v26 += v2 - qword_1805509B0;
      }
      qword_1805509B0 = v2;
LABEL_65:
      if ( *(_DWORD *)(v50 + 32) == 4 )
        v29 = v25 - v24 < 86400 * v23 && v26 <= 2073600 * v23;
      else
        v29 = v26 <= 0;
      *(_QWORD *)(v50 + 16) = v2;
      *(_QWORD *)(v50 + 24) = v26;
      sprintf(Buffer, "%I64d", v24);
      sprintf(v67, "%I64d", v2);
      sprintf(v63, "%I64d", v26);
      sprintf(
        v80,
        "%s%s%d%s%d%s%s%s%ld%s%s%s",
        Buffer,
        asc_1804D95AC,
        1,
        asc_1804D959C,
        v29,
        asc_1804D958C,
        v63,
        asc_1804D957C,
        1,
        asc_1804D9564,
        v67,
        asc_1804D9544);
      v30 = -1;
      do
        v31 = v80[++v30] == 0;
      while ( !v31 );
      sub_1801BB9A0(v80, Data, (unsigned int)(v30 + 1), 39, 0);
      if ( InitializeSecurityDescriptor(pSecurityDescriptor, 1u) )
      {
        if ( !SetSecurityDescriptorDacl(pSecurityDescriptor, true, nullptr, false) )
        {
          sub_180191550();
          v42 = 2964;
          goto LABEL_118;
        }
        SecurityAttributes.nLength = 24;
        SecurityAttributes.bInheritHandle = true;
        SecurityAttributes.lpSecurityDescriptor = pSecurityDescriptor;
        v32 = 0;
        do
        {
          v33 = v71[v32++];
          v56[v32 + 1215] = v33;
        }
        while ( v33 != 0 );
        sub_180190790(*(_DWORD *)(a1 + 4), a1 + 8, v74, 200);
        sub_18018FA30(v74, (const char *)(a1 + 72), (__int64)v57);
        sprintf(SubKey, "%s%s", (const char *)&v46, (const char *)v57);
        if ( RegCreateKeyExA(
               HKEY_CLASSES_ROOT,
               SubKey,
               0,
               nullptr,
               0,
               0xF003Fu,
               &SecurityAttributes,
               &hKey,
               &dwDisposition) != 0 )
        {
          sub_180191550();
          sub_1801AADE0(4, off_1804D96F8[0], 2999, 261);
          sub_1801B2F90(&v43);
          sub_1801B3D20(&v44);
          return 824;
        }
        if ( sub_18018F860() && RegSetKeySecurity(hKey, 4u, SecurityAttributes.lpSecurityDescriptor) != 0 )
        {
          RegCloseKey(hKey);
          sub_180191550();
          v42 = 3018;
          goto LABEL_118;
        }
        v34 = -1;
        do
          ++v34;
        while ( Data[v34] != 0 );
        if ( RegSetValueExA(hKey, byte_180551EC0, 0, 1u, Data, v34 + 1) != 0 )
        {
          sub_1801B3D20(&v44);
          sub_1801B1580(&v43, MultiByteStr, 0, 0);
          sub_1801B2F90(&v43);
          RegCloseKey(hKey);
          return 898;
        }
        RegCloseKey(hKey);
        if ( (unsigned int)sub_1801BB8F0() == 0 )
        {
          if ( (unsigned int)sub_1801B4460(v45, v71, a00_9, v55) != 0 )
          {
            v22 = sub_1801B47C0(v45, v71, a00_10, v55);
            if ( v22 != 0 )
              goto LABEL_119;
          }
          sprintf(v73, "%I64d", v24);
          if ( (unsigned int)sub_1801B59D0(v45, v55, aStartDate_15, v73) != 0 )
            sub_1801B5CA0(v45, v55, aStartDate_16, v73);
          sprintf(v73, "%I64d", v2);
          if ( (unsigned int)sub_1801B59D0(v45, v55, aLastDate_15, v73) != 0 )
            sub_1801B5CA0(v45, v55, aLastDate_16, v73);
          sprintf(v73, "%d", 1);
          if ( (unsigned int)sub_1801B59D0(v45, v55, aNumExec_15, v73) != 0 )
            sub_1801B5CA0(v45, v55, aNumExec_16, v73);
          sprintf(v73, "%I64d", v26);
          if ( (unsigned int)sub_1801B59D0(v45, v55, aUsageTime_15, v73) != 0 )
            sub_1801B5CA0(v45, v55, aUsageTime_16, v73);
          sprintf(v73, "%d", 1);
          if ( (unsigned int)sub_1801B59D0(v45, v55, aUsageCount_15, v73) != 0 )
            sub_1801B5CA0(v45, v55, aUsageCount_16, v73);
          sprintf(v73, "%d", v29);
          if ( (unsigned int)sub_1801B59D0(v45, v55, aStatus_26, v73) != 0 )
            sub_1801B5CA0(v45, v55, aStatus_27, v73);
        }
        goto LABEL_98;
      }
      sub_180191550();
      v42 = 2952;
LABEL_118:
      sub_1801AADE0(4, off_1804D96F8[0], v42, 261);
      sub_1801B2F90(&v43);
      sub_1801B3D20(&v44);
      return 0xFFFFFFFFLL;
    }
  }
  return 0xFFFFFFFFLL;
}
