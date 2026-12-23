DName *__fastcall UnDecorator::getDataIndirectType(
        DName *this,
        DName *a2,
        const char *a3,
        struct DNameNode **a4,
        int a5)
{
  DName *v7; // rbx
  __m128i v8; // xmm0
  int v9; // eax
  __int64 v10; // r12
  int v11; // edi
  unsigned int v12; // edi
  unsigned int v13; // edx
  __m128i v14; // xmm6
  char v15; // dl
  const char *v16; // rdi
  __m128i v17; // xmm0
  bool v18; // zf
  const char *v19; // rdx
  char v20; // dl
  const char *v21; // rdi
  const char *v22; // rdx
  char v23; // dl
  const char *v24; // rdi
  int v25; // ecx
  DNameStatus v26; // edx
  __m128i *Scope; // rax
  __int64 v28; // rax
  char v29; // cl
  DName *BasedType; // rax
  struct DNameNode **v31; // rdx
  __m128i *v32; // rax
  __m128i v33; // xmm0
  struct DNameNode **v34; // rdx
  DName *v35; // rax
  struct DNameNode *v37[3]; // [rsp+30h] [rbp-89h] BYREF
  __m128i v38; // [rsp+48h] [rbp-71h] BYREF
  __m128i v39; // [rsp+58h] [rbp-61h] BYREF
  __m128i v40; // [rsp+68h] [rbp-51h] BYREF
  __int128 v41; // [rsp+78h] [rbp-41h]
  __m128i v42; // [rsp+88h] [rbp-31h] BYREF
  __m128i v43; // [rsp+98h] [rbp-21h] BYREF
  __m128i v44; // [rsp+A8h] [rbp-11h] BYREF
  __m128i v45; // [rsp+B8h] [rbp-1h] BYREF
  __m128i v46[2]; // [rsp+C8h] [rbp+Fh] BYREF

  DWORD2(v41) &= 0xFFFF0000;
  v7 = this;
  *(_QWORD *)&v41 = 0;
  if ( *qword_1805508C0 == 0 )
  {
    if ( a5 == 0 )
    {
      if ( *(_QWORD *)a2 != 0 )
      {
        if ( (*((_DWORD *)a2 + 2) & 0x100) != 0 || *a4 == nullptr )
        {
          v33 = *(__m128i *)DName::DName((DName *)&v39, (DNameStatus)1);
        }
        else
        {
          v39 = *(__m128i *)DName::DName((DName *)&v37[1], (DNameStatus)1);
          DName::operator+=((DName *)&v39, a4);
          DName::operator+=((DName *)&v39, 32);
          v33 = v39;
        }
        v34 = (struct DNameNode **)a2;
        goto LABEL_99;
      }
      if ( *a4 != nullptr )
      {
        v35 = DName::DName((DName *)&v39, (DNameStatus)1);
        v34 = a4;
        v33 = *(__m128i *)v35;
LABEL_99:
        *(__m128i *)v7 = v33;
        DName::operator+=(v7, v34);
        return v7;
      }
    }
    v26 = 1;
LABEL_104:
    DName::DName(this, v26);
    return v7;
  }
  if ( *qword_1805508C0 == 36 )
  {
    UnDecorator::getExtendedDataIndirectType((DName *)&v40);
    if ( v40.m128i_i64[0] != 0 )
    {
      v8 = v40;
      goto LABEL_5;
    }
  }
  v38.m128i_i64[0] = 0;
  v40.m128i_i64[0] = 0;
  v9 = 22;
  v10 = 0;
  v11 = *qword_1805508C0;
  if ( *qword_1805508C0 >= 65 )
    v9 = 65;
  v40.m128i_i32[2] &= 0xFFFF0000;
  v12 = v11 - v9;
  v38.m128i_i32[2] &= 0xFFFF0000;
  v13 = dword_1805508DC;
  v14 = v38;
  while ( 1 )
  {
    if ( v12 != 4 )
    {
      if ( v12 == 5 )
      {
        if ( (~(v13 >> 1) & 1) == 0 )
          goto LABEL_38;
        v20 = ~(_BYTE)v13;
        if ( v10 != 0 )
        {
          v21 = "__unaligned";
          if ( (v20 & 1) == 0 )
            v21 = "unaligned";
          v46[0] = v14;
          DName::operator+=((DName *)v46, 32);
          v45 = v46[0];
          DName::operator+=((DName *)&v45, v21);
          v14 = v45;
          v38 = v45;
          v10 = v45.m128i_i64[0];
        }
        else
        {
          v18 = (v20 & 1) == 0;
          v22 = "__unaligned";
          if ( v18 )
            v22 = "unaligned";
          DName::operator=((DName *)&v38, v22);
          v10 = v38.m128i_i64[0];
          v14 = v38;
        }
        goto LABEL_37;
      }
      if ( v12 == 8 )
      {
        if ( (~(v13 >> 1) & 1) == 0 )
          goto LABEL_38;
        v15 = ~(_BYTE)v13;
        if ( v40.m128i_i64[0] != 0 )
        {
          v16 = "__restrict";
          if ( (v15 & 1) == 0 )
            v16 = "restrict";
          v44 = v40;
          DName::operator+=((DName *)&v44, 32);
          v42 = v44;
          DName::operator+=((DName *)&v42, v16);
          v17 = v42;
LABEL_17:
          v40 = v17;
LABEL_37:
          v13 = dword_1805508DC;
          goto LABEL_38;
        }
        v18 = (v15 & 1) == 0;
        v19 = "__restrict";
        goto LABEL_34;
      }
      if ( *qword_1805508C0 != 0 )
        ++qword_1805508C0;
      if ( v12 > 0x1F )
      {
LABEL_53:
        v26 = 2;
        this = v7;
        goto LABEL_104;
      }
      DName::DName((DName *)&v38, a3);
      *(__int128 *)&v37[1] = v41;
      DName::operator+=((DName *)&v37[1], (struct DNameNode **)&v38);
      v38 = *(__m128i *)&v37[1];
      if ( v40.m128i_i64[0] != 0 )
      {
        DName::operator+=((DName *)&v37[1], 32);
        DName::operator+=((DName *)&v37[1], (struct DNameNode **)&v40);
        v38 = *(__m128i *)&v37[1];
      }
      if ( v10 != 0 )
      {
        *(__m128i *)&v37[1] = v14;
        DName::operator+=((DName *)&v37[1], 32);
        DName::operator+=((DName *)&v37[1], (struct DNameNode **)&v38);
        v38 = *(__m128i *)&v37[1];
      }
      if ( (v12 & 0x10) == 0 )
      {
LABEL_67:
        if ( (dword_1805508DC & 2) != 0 )
        {
          if ( (v12 & 0xC) == 0xC )
          {
            BasedType = UnDecorator::getBasedType((DName *)&v39);
            if ( v38.m128i_i8[8] != 3 && *((char *)BasedType + 8) > 1 )
              v38.m128i_i32[2] = *((unsigned __int8 *)BasedType + 8) | v38.m128i_i32[2] & 0xFFFFFF00;
          }
        }
        else if ( (v12 & 0xC) == 0xC )
        {
          if ( a5 != 0 )
            goto LABEL_53;
          *(__m128i *)&v37[1] = *(__m128i *)UnDecorator::getBasedType((DName *)&v39);
          DName::operator+=((DName *)&v37[1], (struct DNameNode **)&v38);
          v38 = *(__m128i *)&v37[1];
        }
        if ( (v12 & 2) != 0 )
        {
          *(__m128i *)&v37[1] = *(__m128i *)DName::DName((DName *)&v39, "volatile ");
          DName::operator+=((DName *)&v37[1], (struct DNameNode **)&v38);
          v38 = *(__m128i *)&v37[1];
        }
        if ( (v12 & 1) != 0 )
        {
          *(__m128i *)&v37[1] = *(__m128i *)DName::DName((DName *)&v39, "const ");
          DName::operator+=((DName *)&v37[1], (struct DNameNode **)&v38);
          v38 = *(__m128i *)&v37[1];
        }
        if ( a5 == 0 )
        {
          if ( *(_QWORD *)a2 != 0 )
          {
            if ( (*((_DWORD *)a2 + 2) & 0x100) == 0 && *a4 != nullptr )
            {
              *(__m128i *)&v37[1] = *(__m128i *)unknown_libname_1178(&v39, 32);
              DName::operator+=((DName *)&v37[1], a4);
              DName::operator+=((DName *)&v37[1], 32);
              v31 = (struct DNameNode **)a2;
LABEL_90:
              DName::operator+=((DName *)&v37[1], v31);
              DName::operator+=((DName *)&v38, &v37[1]);
              goto LABEL_91;
            }
            if ( (*((_DWORD *)a2 + 2) & 0x800) != 0 )
            {
              v38 = *(__m128i *)a2;
              goto LABEL_91;
            }
            v32 = (__m128i *)unknown_libname_1178(&v39, 32);
            v31 = (struct DNameNode **)a2;
          }
          else
          {
            if ( *a4 == nullptr )
              goto LABEL_91;
            v32 = (__m128i *)unknown_libname_1178(&v39, 32);
            v31 = a4;
          }
          *(__m128i *)&v37[1] = *v32;
          goto LABEL_90;
        }
LABEL_91:
        v38.m128i_i32[2] |= 0x100u;
        v8 = v38;
        goto LABEL_5;
      }
      if ( a5 != 0 )
        goto LABEL_53;
      if ( *a3 != 0 )
      {
        *(__m128i *)&v37[1] = *(__m128i *)DName::DName((DName *)&v39, "::");
        DName::operator+=((DName *)&v37[1], (struct DNameNode **)&v38);
        v38 = *(__m128i *)&v37[1];
        if ( *qword_1805508C0 != 0 )
          Scope = (__m128i *)UnDecorator::getScope((DName *)&v39);
        else
          Scope = (__m128i *)DName::DName((DName *)&v39, (DNameStatus)1);
        *(__m128i *)&v37[1] = *Scope;
        DName::operator+=((DName *)&v37[1], (struct DNameNode **)&v38);
        v38 = *(__m128i *)&v37[1];
      }
      else
      {
        if ( *qword_1805508C0 == 0 )
          goto LABEL_66;
        v28 = UnDecorator::getScope((DName *)&v39);
        if ( v38.m128i_i8[8] != 3 && *(char *)(v28 + 8) > 1 )
          v38.m128i_i32[2] = *(unsigned __int8 *)(v28 + 8) | v38.m128i_i32[2] & 0xFFFFFF00;
      }
      v29 = *qword_1805508C0;
      if ( *qword_1805508C0 != 0 )
      {
        ++qword_1805508C0;
        if ( v29 != 64 )
          goto LABEL_53;
        goto LABEL_67;
      }
LABEL_66:
      DName::operator+=((DName *)&v38, (DNameStatus)1);
      goto LABEL_67;
    }
    if ( (~(v13 >> 1) & 1) != 0 && (~(v13 >> 17) & 1) != 0 )
    {
      v23 = ~(_BYTE)v13;
      if ( v40.m128i_i64[0] != 0 )
      {
        v24 = "__ptr64";
        if ( (v23 & 1) == 0 )
          v24 = "ptr64";
        v43 = v40;
        DName::operator+=((DName *)&v43, 32);
        *(__m128i *)&v37[1] = v43;
        DName::operator+=((DName *)&v37[1], v24);
        v17 = *(__m128i *)&v37[1];
        goto LABEL_17;
      }
      v18 = (v23 & 1) == 0;
      v19 = "__ptr64";
LABEL_34:
      if ( v18 )
        v19 += 2;
      DName::operator=((DName *)&v40, v19);
      goto LABEL_37;
    }
LABEL_38:
    if ( *++qword_1805508C0 == 36 )
    {
      UnDecorator::getExtendedDataIndirectType((DName *)&v39);
      if ( v39.m128i_i64[0] != 0 )
        break;
      v13 = dword_1805508DC;
    }
    v25 = 22;
    if ( *qword_1805508C0 >= 65 )
      v25 = 65;
    v12 = *qword_1805508C0 - v25;
  }
  v8 = v39;
LABEL_5:
  *(__m128i *)v7 = v8;
  return v7;
}
