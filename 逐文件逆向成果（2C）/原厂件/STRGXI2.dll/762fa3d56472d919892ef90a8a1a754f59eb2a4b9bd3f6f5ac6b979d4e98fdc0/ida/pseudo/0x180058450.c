_DWORD *__fastcall sub_180058450(
        int a1,
        _BYTE *a2,
        _BYTE *a3,
        char *a4,
        _BYTE *a5,
        _BYTE *a6,
        int a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        int a12,
        _BYTE *a13,
        int a14,
        int a15,
        int a16,
        int a17,
        int a18,
        int a19,
        int a20)
{
  _DWORD *v24; // rax
  _DWORD *v25; // rbx
  int v26; // ecx
  void *v27; // rax
  void *v28; // rdi
  void *v29; // rax
  void *v30; // rdi
  void *v31; // rax
  void *v32; // rdi
  char *v33; // rdx
  void *v34; // rax
  void *v35; // rdi
  void *v36; // rax
  void *v37; // rdi
  void *v38; // rax
  void *v39; // rdi
  void *v41; // rcx
  void *v42; // rcx
  void *v43; // rcx
  void *v44; // rcx
  void *v45; // rcx
  void *v46; // rcx

  v24 = sub_180025470(0x88u);
  v25 = v24;
  if ( v24 != nullptr )
  {
    memset(v24, 0, 0x88u);
    v26 = dword_1804FC5B4;
    *v25 = a1;
    dword_1804FC5B4 = v26 + 1;
    v25[1] = v26 + 1;
    v27 = sub_180025470(0x64u);
    v28 = v27;
    if ( v27 != nullptr )
    {
      sub_18002F740(v27, a2, 100);
      *((_QWORD *)v25 + 1) = v28;
      v29 = sub_180025470(0x40u);
      v30 = v29;
      if ( v29 != nullptr )
      {
        sub_18002F740(v29, a3, 64);
        *((_QWORD *)v25 + 2) = v30;
        v31 = sub_180025470(0x64u);
        v32 = v31;
        if ( v31 != nullptr )
        {
          v33 = a0_65;
          if ( *a4 != 0 )
            v33 = a4;
          sub_18002F740(v31, v33, 100);
          *((_QWORD *)v25 + 3) = v32;
          v34 = sub_180025470(0x40u);
          v35 = v34;
          if ( v34 != nullptr )
          {
            sub_18002F740(v34, a5, 64);
            *((_QWORD *)v25 + 4) = v35;
            v36 = sub_180025470(0x40u);
            v37 = v36;
            if ( v36 != nullptr )
            {
              sub_18002F740(v36, a6, 64);
              v25[12] = a7;
              *((_QWORD *)v25 + 5) = v37;
              *((_QWORD *)v25 + 7) = a8;
              *((_QWORD *)v25 + 8) = a9;
              *((_QWORD *)v25 + 9) = a10;
              *((_QWORD *)v25 + 10) = a11;
              v25[22] = a12;
              v38 = sub_180025470(0x64u);
              v39 = v38;
              if ( v38 != nullptr )
              {
                sub_18002F740(v38, a13, 100);
                *((_QWORD *)v25 + 12) = v39;
                v25[26] = a14;
                v25[27] = a15;
                v25[28] = a16;
                v25[29] = a17;
                v25[30] = a18;
                v25[31] = a19;
                v25[32] = a20;
                return v25;
              }
            }
          }
        }
      }
    }
    v41 = *((void **)v25 + 1);
    if ( v41 != nullptr )
    {
      free(v41);
      *((_QWORD *)v25 + 1) = 0;
    }
    v42 = *((void **)v25 + 2);
    if ( v42 != nullptr )
    {
      free(v42);
      *((_QWORD *)v25 + 2) = 0;
    }
    v43 = *((void **)v25 + 3);
    if ( v43 != nullptr )
    {
      free(v43);
      *((_QWORD *)v25 + 3) = 0;
    }
    v44 = *((void **)v25 + 4);
    if ( v44 != nullptr )
    {
      free(v44);
      *((_QWORD *)v25 + 4) = 0;
    }
    v45 = *((void **)v25 + 5);
    if ( v45 != nullptr )
    {
      free(v45);
      *((_QWORD *)v25 + 5) = 0;
    }
    v46 = *((void **)v25 + 12);
    if ( v46 != nullptr )
    {
      free(v46);
      *((_QWORD *)v25 + 12) = 0;
    }
    free(v25);
  }
  sub_180025630(4u, off_180498B00[0], 1033, (const char *)0x12);
  return nullptr;
}
