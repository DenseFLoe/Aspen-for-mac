__int64 __fastcall sub_18007BD60(_DWORD *a1)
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
  int v42; // r8d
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
  _BYTE v55[112]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v56[1216]; // [rsp+1F0h] [rbp+F0h] BYREF
  _QWORD v57[2]; // [rsp+6B0h] [rbp+5B0h] BYREF
  int v58; // [rsp+6C0h] [rbp+5C0h]
  char Buffer[8]; // [rsp+6C8h] [rbp+5C8h] BYREF
  __int64 v60; // [rsp+6D0h] [rbp+5D0h]
  int v61; // [rsp+6D8h] [rbp+5D8h]
  char v62; // [rsp+6DCh] [rbp+5DCh]
  char v63[8]; // [rsp+6E0h] [rbp+5E0h] BYREF
  __int64 v64; // [rsp+6E8h] [rbp+5E8h]
  int v65; // [rsp+6F0h] [rbp+5F0h]
  char v66; // [rsp+6F4h] [rbp+5F4h]
  char v67[8]; // [rsp+6F8h] [rbp+5F8h] BYREF
  __int64 v68; // [rsp+700h] [rbp+600h]
  int v69; // [rsp+708h] [rbp+608h]
  char v70; // [rsp+70Ch] [rbp+60Ch]
  char v71[32]; // [rsp+710h] [rbp+610h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+730h] [rbp+630h] BYREF
  char v73[1040]; // [rsp+B40h] [rbp+A40h] BYREF
  char v74[208]; // [rsp+F50h] [rbp+E50h] BYREF
  CHAR SubKey[256]; // [rsp+1020h] [rbp+F20h] BYREF
  char Str[1039]; // [rsp+1120h] [rbp+1020h] BYREF
  char v77; // [rsp+152Fh] [rbp+142Fh] BYREF
  CHAR v78[1056]; // [rsp+1530h] [rbp+1430h] BYREF
  BYTE Data[1024]; // [rsp+1950h] [rbp+1850h] BYREF
  char v80[1024]; // [rsp+1D50h] [rbp+1C50h] BYREF

  v45 = 0;
  CreationTime = 0;
  v43 = -1;
  v2 = j__time64(nullptr);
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
    if ( qword_18051BFE8 != 0 )
    {
      if ( (unsigned int)sub_18004B3E0() == 0 )
      {
        v4 = 0;
        v5 = Block;
        do
        {
          v6 = sub_180025470(0x410u);
          *v5 = v6;
          if ( v6 == nullptr )
          {
            v20 = 0;
            dword_18056AD3C = 0;
            do
            {
              v21 = Block[v20];
              if ( v21 != nullptr )
              {
                free(v21);
                v20 = dword_18056AD3C;
                Block[dword_18056AD3C] = nullptr;
              }
              dword_18056AD3C = ++v20;
            }
            while ( v20 < 2 );
            return 18;
          }
          memset(v6, 0, 0x410u);
          ++v4;
          ++v5;
        }
        while ( v4 < 2 );
        v7 = sub_18004B030((__int64 *)Block, 1040);
        if ( v7 != 0 )
        {
          v8 = 0;
          dword_18056AD3C = 0;
          do
          {
            v9 = Block[v8];
            if ( v9 != nullptr )
            {
              free(v9);
              v8 = dword_18056AD3C;
              Block[dword_18056AD3C] = nullptr;
            }
            dword_18056AD3C = ++v8;
          }
          while ( v8 < 2 );
          return v7;
        }
        v10 = sub_18008B9F0(1, 1, 0, 0, 1, (__int64)Block, 0, 0, (__int64)&v43);
        v11 = 0;
        v12 = v10;
        dword_18056AD3C = 0;
        do
        {
          v13 = Block[v11];
          if ( v13 != nullptr )
          {
            free(v13);
            v11 = dword_18056AD3C;
            Block[dword_18056AD3C] = nullptr;
          }
          dword_18056AD3C = ++v11;
        }
        while ( v11 < 2 );
        if ( v12 != 0 )
        {
          if ( v43 != -1 )
            sub_18008D450(&v43);
          return v12;
        }
        sub_180046D00((__int64)v56);
        if ( (unsigned int)sub_180048520((__int64)v56) != 0 )
        {
          sub_18008D450(&v43);
          return 3355447311LL;
        }
        sub_180046540((__int64)MultiByteStr, (__int64)v56);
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
        if ( (unsigned int)sub_18004A9F0(MultiByteStr, 0) == -1 && sub_180031CA0(MultiByteStr, aW_40) == nullptr )
          return 0xFFFFFFFFLL;
        if ( (unsigned int)sub_18008BD50(&v43, MultiByteStr, 0) == 815
          && ((unsigned int)sub_18008D660(&v43, MultiByteStr, Str) != 0 && (v17 = sub_180049FF0(Str)) != 0
           || (v17 = sub_18008BD50(&v43, MultiByteStr, 0)) != 0) )
        {
          sub_18007A5A0();
          sub_18008D450(&v43);
          return v17;
        }
        v18 = sub_18008E010((unsigned int)&v44, 0, 0, 0, 0, 0, 0, 0);
        if ( v18 != 0 )
        {
          sub_18008BAD0(&v43, MultiByteStr, 0, 0);
          sub_18008D450(&v43);
          return v18;
        }
        v19 = sub_18008E220(v44, MultiByteStr, 1, &v45, 3, 0);
        if ( v19 != 0 )
        {
          sub_18008E1E0(&v44);
          sub_18008BAD0(&v43, MultiByteStr, 0, 0);
          sub_18008D450(&v43);
          return v19;
        }
      }
      if ( (unsigned int)sub_1800D09D0(v54, 0, qword_18051BFE8) != 0 )
      {
        sub_180025630(4u, off_18049E1A8[0], 2743, (const char *)0x2B);
        return 4294967294LL;
      }
      while ( 1 )
      {
        v22 = sub_1800D0BF0(v54, 0, qword_18051BFE8, &v50);
        if ( v22 != 0 )
          goto LABEL_119;
        if ( v50 != 0 && *(_DWORD *)(v50 + 36) != 1 && *(_DWORD *)v50 == *a1 )
          break;
LABEL_98:
        if ( (unsigned int)sub_1800D0A10(v54, 0, qword_18051BFE8) != 0 )
        {
          if ( (unsigned int)sub_18004B3E0() != 0 )
            return 0;
          v22 = sub_18008E4D0(&v45, 3);
          if ( v22 != 0 )
          {
LABEL_119:
            sub_18008E1E0(&v44);
          }
          else
          {
            memset(v78, 0, 0x411u);
            sub_180032B60((__int64)v78, 0x411u);
            v35 = &v77;
            do
              v31 = *++v35 == 0;
            while ( !v31 );
            v36 = 0;
            do
            {
              v37 = aKernel32Dll_1[v36++];
              v35[v36 - 1] = v37;
            }
            while ( v37 != 0 );
            v38 = sub_180032790(v78, 0x80000000, 0, nullptr, 3u, 0x80u, nullptr);
            v39 = v38;
            if ( v38 != nullptr )
            {
              GetFileTime(v38, &CreationTime, nullptr, nullptr);
              CloseHandle(v39);
            }
            v40 = sub_180032790(MultiByteStr, 0xC0000100, 0, nullptr, 4u, 0x2000080u, nullptr);
            v41 = v40;
            if ( v40 != nullptr )
            {
              SetFileTime(v40, &CreationTime, &CreationTime, &CreationTime);
              CloseHandle(v41);
            }
            v22 = sub_18008E1E0(&v44);
            if ( v22 == 0 )
            {
              v22 = sub_18008BAD0(&v43, MultiByteStr, Str, 0);
              if ( v22 == 0 )
              {
                result = sub_18008D450(&v43);
                if ( (_DWORD)result != 0 )
                  return result;
                return 0;
              }
LABEL_121:
              sub_18008D450(&v43);
              return v22;
            }
          }
          sub_18008BAD0(&v43, MultiByteStr, 0, 0);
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
        v27 = qword_1804F3D08;
        if ( qword_1804F3D08 > v2 )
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
        if ( qword_1804F3D08 == 0 )
        {
          v26 = v2 + v26 - v25;
          goto LABEL_65;
        }
        if ( v2 <= qword_1804F3D08 )
          v26 += qword_1804F3D08 - v2;
        else
          v26 += v2 - qword_1804F3D08;
      }
      qword_1804F3D08 = v2;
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
        asc_18049E050,
        1,
        asc_18049E04C,
        v29,
        asc_18049E048,
        v63,
        asc_18049E044,
        1,
        asc_18049E040,
        v67,
        asc_18049E03C);
      v30 = -1;
      do
        v31 = v80[++v30] == 0;
      while ( !v31 );
      sub_180094970(v80, Data, (unsigned int)(v30 + 1), 39, 0);
      if ( InitializeSecurityDescriptor(pSecurityDescriptor, 1u) )
      {
        if ( !SetSecurityDescriptorDacl(pSecurityDescriptor, true, nullptr, false) )
        {
          sub_18007A5A0();
          v42 = 2953;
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
        sub_180079830(a1[1], (__int64)(a1 + 2), v74, 200);
        sub_180094B00(v74, a1 + 18, v57);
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
          sub_18007A5A0();
          sub_180025630(4u, off_18049E1A8[0], 2988, (const char *)0x105);
          sub_18008D450(&v43);
          sub_18008E1E0(&v44);
          return 824;
        }
        if ( sub_18002D150() && RegSetKeySecurity(hKey, 4u, SecurityAttributes.lpSecurityDescriptor) != 0 )
        {
          RegCloseKey(hKey);
          sub_18007A5A0();
          v42 = 3007;
          goto LABEL_118;
        }
        v34 = -1;
        do
          ++v34;
        while ( Data[v34] != 0 );
        if ( RegSetValueExA(hKey, byte_18051BFE0, 0, 1u, Data, v34 + 1) != 0 )
        {
          sub_18008E1E0(&v44);
          sub_18008BAD0(&v43, MultiByteStr, 0, 0);
          sub_18008D450(&v43);
          RegCloseKey(hKey);
          return 898;
        }
        RegCloseKey(hKey);
        if ( (unsigned int)sub_18004B3E0() == 0 )
        {
          if ( (unsigned int)sub_18008E920(v45, v71, a00_21, v55) != 0 )
          {
            v22 = sub_18008EC80(v45, v71, a00_5, v55);
            if ( v22 != 0 )
              goto LABEL_119;
          }
          sprintf(v73, "%I64d", v24);
          if ( (unsigned int)sub_18008FE90(v45, v55, aStartDate_7, v73) != 0 )
            sub_180090160(v45, v55, aStartDate_8, v73);
          sprintf(v73, "%I64d", v2);
          if ( (unsigned int)sub_18008FE90(v45, v55, aLastDate_7, v73) != 0 )
            sub_180090160(v45, v55, aLastDate_8, v73);
          sprintf(v73, "%d", 1);
          if ( (unsigned int)sub_18008FE90(v45, v55, aNumExec_7, v73) != 0 )
            sub_180090160(v45, v55, aNumExec_8, v73);
          sprintf(v73, "%I64d", v26);
          if ( (unsigned int)sub_18008FE90(v45, v55, aUsageTime_7, v73) != 0 )
            sub_180090160(v45, v55, aUsageTime_8, v73);
          sprintf(v73, "%d", 1);
          if ( (unsigned int)sub_18008FE90(v45, v55, aUsageCount_7, v73) != 0 )
            sub_180090160(v45, v55, aUsageCount_8, v73);
          sprintf(v73, "%d", v29);
          if ( (unsigned int)sub_18008FE90(v45, v55, aStatus_18, v73) != 0 )
            sub_180090160(v45, v55, aStatus_19, v73);
        }
        goto LABEL_98;
      }
      sub_18007A5A0();
      v42 = 2941;
LABEL_118:
      sub_180025630(4u, off_18049E1A8[0], v42, (const char *)0x105);
      sub_18008D450(&v43);
      sub_18008E1E0(&v44);
      return 0xFFFFFFFFLL;
    }
  }
  return 0xFFFFFFFFLL;
}
