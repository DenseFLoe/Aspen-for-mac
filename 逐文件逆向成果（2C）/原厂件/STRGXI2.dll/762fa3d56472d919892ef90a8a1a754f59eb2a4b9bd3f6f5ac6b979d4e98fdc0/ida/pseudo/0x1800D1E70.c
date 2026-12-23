__int64 __fastcall sub_1800D1E70(unsigned int a1, _BYTE *a2, __int64 a3, int a4)
{
  unsigned int v4; // r15d
  int v9; // r12d
  __int64 result; // rax
  __int64 v11; // rdi
  __int64 v12; // rax
  unsigned __int64 v13; // rax
  __int64 v14; // rax
  int v15; // edx
  int v16; // eax
  char v17; // dl
  int v18; // edx
  int v19; // edx
  char v20; // bl
  int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // ebx
  int v24; // r14d
  int *v25; // rbx
  __int64 i; // rsi
  size_t v27; // rsi
  size_t v28; // r14
  size_t v29; // rbx
  __int64 v30; // rax
  int v31; // ebx
  __int64 v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rbx
  int v37; // edi
  int v38; // eax
  __int64 v39; // [rsp+50h] [rbp-B0h] BYREF
  int v40; // [rsp+58h] [rbp-A8h] BYREF
  int v41; // [rsp+5Ch] [rbp-A4h] BYREF
  int v42; // [rsp+60h] [rbp-A0h] BYREF
  int v43; // [rsp+64h] [rbp-9Ch] BYREF
  __int16 v44; // [rsp+68h] [rbp-98h]
  int v45; // [rsp+6Ch] [rbp-94h] BYREF
  __int16 v46; // [rsp+70h] [rbp-90h]
  __int64 v47; // [rsp+78h] [rbp-88h] BYREF
  int v48; // [rsp+80h] [rbp-80h]
  __int16 v49; // [rsp+84h] [rbp-7Ch]
  __int64 Src; // [rsp+88h] [rbp-78h] BYREF
  int v51; // [rsp+90h] [rbp-70h]
  __int16 v52; // [rsp+94h] [rbp-6Ch]
  char String1[8]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v54; // [rsp+A0h] [rbp-60h]
  __int64 v55; // [rsp+A8h] [rbp-58h]
  __int64 v56; // [rsp+B0h] [rbp-50h]
  __int64 v57; // [rsp+B8h] [rbp-48h]
  _QWORD v58[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int16 v59; // [rsp+D0h] [rbp-30h]
  char String2[8]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v61; // [rsp+E0h] [rbp-20h]
  __int64 v62; // [rsp+E8h] [rbp-18h]
  __int64 v63; // [rsp+F0h] [rbp-10h]
  __int64 v64; // [rsp+F8h] [rbp-8h]
  _BYTE v65[112]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v66[512]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v67[112]; // [rsp+370h] [rbp+270h] BYREF
  _BYTE v68[1152]; // [rsp+3E0h] [rbp+2E0h] BYREF

  v4 = 0;
  v39 = 0;
  v40 = 6;
  v41 = 6;
  v42 = 100;
  v9 = 0;
  sub_1800F2F90(v67, 100);
  result = sub_1800DD950(0);
  if ( (_DWORD)result == 0 )
  {
    if ( a2 != nullptr && a3 != 0 )
    {
      v11 = -1;
      v12 = -1;
      do
        ++v12;
      while ( a2[v12] != 0 );
      if ( v12 == 0 )
        return 805;
      v13 = -1;
      do
        ++v13;
      while ( a2[v13] != 0 );
      if ( v13 > 0x40 )
        return 805;
      if ( *a2 == 42 )
      {
        v14 = -1;
        do
          ++v14;
        while ( a2[v14] != 0 );
        if ( v14 == 1 )
          return 805;
        v9 = 1;
      }
      if ( (unsigned int)(a4 - 2) > 4 )
        return 805;
      v58[0] = 0;
      v58[1] = 0;
      v59 = 0;
      v43 = 0;
      v44 = 0;
      v45 = 0;
      v46 = 0;
      memset(v68, 0, 0x477u);
      v15 = dword_1804A82B8;
      Src = 0;
      v51 = 0;
      v52 = 0;
      v47 = 0;
      v48 = 0;
      v49 = 0;
      if ( dword_1804A82B8 >= 1024 )
      {
        if ( (unsigned int)sub_1800F5A40(byte_180533170, 1024) != 0 )
          sub_1800F5810(byte_180533170, 1024);
        v15 = 0;
      }
      v16 = v15 + 1;
      v17 = byte_180533170[v15];
      dword_1804A82B8 = v16;
      v18 = (v17 & 3) - 1;
      if ( v18 != 0 )
      {
        v19 = v18 - 1;
        if ( v19 != 0 )
        {
          if ( v19 == 1 )
            sub_1800ED050(v65, 100);
          else
            sub_1800ED340(v65, 100);
        }
        else
        {
          sub_1800ED1B0(v65, 100);
        }
      }
      else
      {
        sub_1800E80A0(v65, 100);
      }
      memset(v66, 0, 0x1F4u);
      result = sub_1800FEA00(a1, a2, v58, 18);
      if ( (_DWORD)result == 0 )
      {
        v20 = 49;
        while ( 1 )
        {
          *(_QWORD *)String1 = 0;
          v54 = 0;
          v55 = 0;
          v56 = 0;
          v57 = 0;
          *(_QWORD *)String2 = 0;
          v61 = 0;
          v62 = 0;
          v63 = 0;
          v64 = 0;
          if ( (unsigned int)sub_1800F7A30(v58, 40, (__int64)String2, 40) == 0
            && stricmp(String1, String2) != 0
            && (unsigned int)sub_1800FA060(String1, String2) == 1 )
          {
            break;
          }
          if ( ++v20 > 57 )
            return 863;
        }
        if ( (unsigned int)sub_1800F77F0(String1, v68, 1143) != 0 )
          return 898;
        sub_1800F8680();
        sub_1800DD260();
        if ( qword_1805330A8 == nullptr )
          return 824;
        v21 = qword_1805330A8(0xFFFFFFFF80000000uLL, v68, 0, 131103, &v39);
        switch ( v21 )
        {
          case 0:
            if ( v39 == 0 )
              return 863;
            v22 = sub_1800F9850(
                    (unsigned int)String1,
                    v9,
                    v39,
                    (unsigned int)&v43,
                    (__int64)&v40,
                    (__int64)&v45,
                    (__int64)&v41,
                    (__int64)v65,
                    (__int64)&v42);
            v23 = v22;
            if ( v22 != 0 && v22 - 865 > 1 )
            {
              sub_1800DE100(v39);
              return v23;
            }
            if ( (unsigned int)sub_1800F61C0((unsigned int)String1, v9, a3, a4, (__int64)&Src, 14) != 0 )
            {
              sub_1800DE100(v39);
              return 805;
            }
            v24 = v40;
            if ( (unsigned int)(v40 - 2) > 4 )
            {
              v24 = 4;
              v25 = &v43;
              for ( i = 4; i != 0; --i )
              {
                sub_1800F5B90(v25);
                v25 = (int *)((char *)v25 + 1);
              }
            }
            if ( (unsigned int)sub_1800F61C0((unsigned int)String1, v9, (unsigned int)&v43, v24, (__int64)&v47, 14) != 0 )
              goto LABEL_59;
            v27 = -1;
            do
              ++v27;
            while ( v65[v27] != 0 );
            v28 = -1;
            do
              ++v28;
            while ( *((_BYTE *)&v47 + v28) != 0 );
            v29 = -1;
            do
              ++v29;
            while ( *((_BYTE *)&Src + v29) != 0 );
            if ( v29 + v28 + v27 + 3 > 0x1F4 )
            {
LABEL_59:
              sub_1800DE100(v39);
              return 898;
            }
            memmove(v66, &Src, v29);
            v30 = (unsigned int)v29;
            v31 = v29 + 1;
            v66[v30] = 32;
            memmove(&v66[v31], &v47, v28);
            v32 = (unsigned int)(v28 + v31);
            v66[v32] = 32;
            LODWORD(v32) = v32 + 1;
            memmove(&v66[(unsigned int)v32], v65, v27);
            v35 = (unsigned int)(v27 + v32);
            if ( (unsigned int)v35 >= 0x1F4 )
              _report_rangecheckfailure(v34, v33);
            v66[v35] = 0;
            do
              ++v11;
            while ( v66[v11] != 0 );
            v36 = v39;
            v37 = v11 + 1;
            sub_1800DD260();
            if ( qword_1805330E0 == nullptr
              || (v38 = qword_1805330E0(v36, &unk_18053313D, 0, 1, v66, v37)) != 0 && (v4 = 861, v38 != 5) )
            {
              v4 = 825;
            }
            sub_1800DE100(v39);
            return v4;
          case 2:
            return 863;
          case 5:
            return 861;
          default:
            return 824;
        }
      }
    }
    else
    {
      return 805;
    }
  }
  return result;
}
