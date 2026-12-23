_QWORD *__fastcall sub_1800509E0(
        int a1,
        char *a2,
        _BYTE *a3,
        _BYTE *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        int a10,
        _BYTE *a11,
        _BYTE *a12,
        int a13,
        int a14,
        _BYTE *a15,
        int a16,
        int a17,
        int a18,
        int a19,
        int a20,
        int a21,
        _BYTE *a22,
        int a23,
        __int64 a24)
{
  _QWORD *v28; // rax
  _QWORD *v29; // rbx
  int v30; // ecx
  void *v31; // rax
  void *v32; // rdi
  char *v33; // rdx
  void *v34; // rax
  void *v35; // rdi
  void *v36; // rax
  void *v37; // rdi
  void *v38; // rax
  void *v39; // rdi
  void *v40; // rax
  void *v41; // rdi
  void *v42; // rax
  void *v43; // rdi
  void *v44; // rax
  void *v45; // rdi
  void *v47; // rcx
  void *v48; // rcx
  void *v49; // rcx
  void *v50; // rcx
  void *v51; // rcx
  void *v52; // rcx
  void *v53; // rcx

  v28 = sub_180025470(0xE8u);
  v29 = v28;
  if ( v28 != nullptr )
  {
    memset(v28, 0, 0xE8u);
    v30 = dword_1804FA630 + 1;
    v29[22] = 0;
    *(_DWORD *)v29 = a1;
    dword_1804FA630 = v30;
    *((_DWORD *)v29 + 1) = v30;
    v31 = sub_180025470(0x64u);
    v32 = v31;
    if ( v31 != nullptr )
    {
      v33 = a0_64;
      if ( *a2 != 0 )
        v33 = a2;
      sub_18002F740(v31, v33, 100);
      v29[3] = v32;
      v34 = sub_180025470(0x64u);
      v35 = v34;
      if ( v34 != nullptr )
      {
        sub_18002F740(v34, a3, 100);
        v29[1] = v35;
        v36 = sub_180025470(0x40u);
        v37 = v36;
        if ( v36 != nullptr )
        {
          sub_18002F740(v36, a4, 64);
          v29[2] = v37;
          v38 = sub_180025470(0x40u);
          v39 = v38;
          if ( v38 != nullptr )
          {
            sub_18002F740(v38, a11, 64);
            v29[4] = v39;
            v40 = sub_180025470(0x40u);
            v41 = v40;
            if ( v40 != nullptr )
            {
              sub_18002F740(v40, a12, 64);
              v29[5] = v41;
              v42 = sub_180025470(0x64u);
              v43 = v42;
              if ( v42 != nullptr )
              {
                sub_18002F740(v42, a15, 100);
                v29[6] = a5;
                v29[13] = v43;
                v29[7] = a6;
                *((_DWORD *)v29 + 31) = -1;
                v29[8] = a7;
                *(_QWORD *)((char *)v29 + 132) = 0;
                v29[28] = a24;
                v29[18] = 0;
                v29[9] = a8;
                v29[19] = 0;
                *((_DWORD *)v29 + 20) = a9;
                *((_DWORD *)v29 + 21) = a10;
                *((_DWORD *)v29 + 22) = a16;
                *((_DWORD *)v29 + 23) = a13;
                *((_DWORD *)v29 + 24) = a14;
                *((_DWORD *)v29 + 28) = a17;
                *((_DWORD *)v29 + 32) = a18;
                *((_DWORD *)v29 + 41) = a19;
                *((_DWORD *)v29 + 40) = a20;
                *((_DWORD *)v29 + 42) = a21;
                if ( a22 == nullptr || *a22 == 0 )
                  return v29;
                v44 = sub_180025470(0x65u);
                v45 = v44;
                if ( v44 != nullptr )
                {
                  sub_18002F740(v44, a22, 101);
                  v29[22] = v45;
                  return v29;
                }
              }
            }
          }
        }
      }
    }
    v47 = (void *)v29[3];
    if ( v47 != nullptr )
    {
      free(v47);
      v29[3] = 0;
    }
    v48 = (void *)v29[1];
    if ( v48 != nullptr )
    {
      free(v48);
      v29[1] = 0;
    }
    v49 = (void *)v29[2];
    if ( v49 != nullptr )
    {
      free(v49);
      v29[2] = 0;
    }
    v50 = (void *)v29[4];
    if ( v50 != nullptr )
    {
      free(v50);
      v29[4] = 0;
    }
    v51 = (void *)v29[5];
    if ( v51 != nullptr )
    {
      free(v51);
      v29[5] = 0;
    }
    v52 = (void *)v29[13];
    if ( v52 != nullptr )
    {
      free(v52);
      v29[13] = 0;
    }
    v53 = (void *)v29[22];
    if ( v53 != nullptr )
    {
      free(v53);
      v29[22] = 0;
    }
    free(v29);
  }
  sub_180025630(4u, off_180497E40[0], 1185, (const char *)0x12);
  return nullptr;
}
