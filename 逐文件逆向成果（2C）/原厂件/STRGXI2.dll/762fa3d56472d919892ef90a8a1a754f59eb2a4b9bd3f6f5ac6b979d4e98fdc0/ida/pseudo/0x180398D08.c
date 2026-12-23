DName *__fastcall UnDecorator::composeDeclaration(DName *this, __m128i *a2)
{
  unsigned __int32 v2; // ebx
  int TypeEncoding; // eax
  int v6; // esi
  __m128i v7; // xmm0
  int v8; // r15d
  int v9; // edx
  BOOL v10; // r13d
  int v11; // r14d
  int v12; // eax
  int v13; // eax
  struct DNameNode **BasedType; // rbx
  DNameStatus v15; // edx
  __int64 v16; // rax
  __int64 v17; // rdx
  __m128i v18; // xmm6
  int v19; // r12d
  int v20; // eax
  __int64 v21; // rdx
  unsigned __int32 v22; // r14d
  __m128i v23; // xmm7
  __int64 CallingConvention; // rax
  __m128i *v25; // r12
  struct DNameNode **ReturnType; // rbx
  __m128i *Memory; // rax
  struct DNameNode **ArgumentTypes; // rbx
  struct DNameNode **RestrictionSpec; // rax
  __int64 v30; // rax
  struct DNameNode **ThrowTypes; // rax
  __int64 v32; // rax
  __int64 DispatchTarget; // rax
  struct DNameNode **Scope; // rax
  BOOL v35; // ecx
  const char *v36; // rdx
  BOOL v37; // eax
  int v38; // ebx
  int v39; // edx
  const char *v40; // rdx
  BOOL v41; // eax
  BOOL v42; // eax
  __m128i v44; // [rsp+38h] [rbp-99h] BYREF
  __m128i v45; // [rsp+48h] [rbp-89h] BYREF
  __m128i v46; // [rsp+58h] [rbp-79h] BYREF
  _BYTE v47[16]; // [rsp+68h] [rbp-69h] BYREF
  __m128i v48; // [rsp+78h] [rbp-59h] BYREF
  int v49; // [rsp+88h] [rbp-49h]
  BOOL v50; // [rsp+8Ch] [rbp-45h]
  __m128i v51; // [rsp+98h] [rbp-39h] BYREF
  __m128i v52; // [rsp+A8h] [rbp-29h] BYREF
  __m128i v53; // [rsp+B8h] [rbp-19h] BYREF
  __m128i v54; // [rsp+C8h] [rbp-9h] BYREF
  int v55; // [rsp+140h] [rbp+6Fh]
  int v56; // [rsp+148h] [rbp+77h]
  BOOL v57; // [rsp+150h] [rbp+7Fh]

  v45.m128i_i64[0] = 0;
  v2 = v45.m128i_i32[2] & 0xFFFF0000;
  v45.m128i_i32[2] &= 0xFFFF0000;
  TypeEncoding = UnDecorator::getTypeEncoding();
  v6 = TypeEncoding;
  v57 = a2->m128i_i64[0] != 0 && (a2->m128i_i32[2] & 0x200) != 0;
  switch ( TypeEncoding )
  {
    case 0xFFFF:
      DName::DName(this, (DNameStatus)2);
      return this;
    case 0xFFFE:
      *(__m128i *)this = *(__m128i *)DName::DName((DName *)&v44, (DNameStatus)1);
      DName::operator+=(this, (struct DNameNode **)a2);
      return this;
    case 0xFFFD:
      v7 = *a2;
LABEL_11:
      *(__m128i *)this = v7;
      return this;
    default:
      break;
  }
  v8 = TypeEncoding & 0x8000;
  if ( (TypeEncoding & 0x8000) != 0 )
  {
    v9 = TypeEncoding & 0x1800;
    v55 = v9;
    v10 = v9 == 2048;
    v11 = TypeEncoding & 0x1000;
    v56 = TypeEncoding & 0x400;
    v12 = v11;
    v50 = v10;
    v49 = v6 & 0x1000;
    if ( v9 == 2048 )
      v12 = v56;
    if ( v12 == 0 || (v6 & 0x1B00) != 0x1000 )
    {
      v13 = v6 & 0x1000;
      if ( v9 == 2048 )
        v13 = v56;
      if ( v13 == 0 || (v6 & 0x1B00) != 0x1100 && (v6 & 0x1B00) != 0x1200 )
      {
        if ( (v6 & 0x4000) == 0 )
          goto LABEL_27;
        if ( (~((unsigned int)dword_1805508DC >> 1) & 1) != 0 && (~((unsigned int)dword_1805508DC >> 3) & 1) != 0 )
        {
          BasedType = (struct DNameNode **)UnDecorator::getBasedType((DName *)&v44);
          v46 = *(__m128i *)unknown_libname_1178(&v48, 32);
          DName::operator+=((DName *)&v46, BasedType);
          v45 = v46;
          v2 = v46.m128i_u32[2];
        }
        else
        {
          v16 = UnDecorator::getBasedType((DName *)&v44);
          if ( v45.m128i_i8[8] != 3 )
          {
            v9 = v55;
            if ( *(char *)(v16 + 8) > 1 )
            {
              v2 = *(unsigned __int8 *)(v16 + 8) | v2 & 0xFFFFFF00;
              v45.m128i_i32[2] = v2;
            }
LABEL_27:
            if ( v10 )
              v11 = v56;
            if ( v11 != 0 && v9 == 6144 )
            {
              UnDecorator::getDimension((DName *)&v44);
              v46 = *a2;
              DName::operator+=((DName *)&v46, 123);
              DName::operator+=((DName *)&v46, (struct DNameNode **)&v44);
              DName::operator+=((DName *)&v45, (struct DNameNode **)&v46);
              if ( *qword_1805508C0 != 0 )
              {
                if ( *qword_1805508C0 == 65 )
                {
                  ++qword_1805508C0;
                  DName::DName((DName *)&v51, "{flat}");
                  goto LABEL_40;
                }
                v15 = 2;
              }
              else
              {
                v15 = 1;
              }
              DName::DName((DName *)&v51, v15);
LABEL_40:
              if ( (dword_1805508DC & 0x1000) == 0 )
              {
                v46 = *(__m128i *)unknown_libname_1178(&v44, 44);
                DName::operator+=((DName *)&v46, (struct DNameNode **)&v51);
                DName::operator+=((DName *)&v46, "}' ");
                DName::operator+=((DName *)&v45, (struct DNameNode **)&v46);
              }
              DName::operator+=((DName *)&v45, "}'");
              UnDecorator::getCallingConvention(&v44, v17);
              if ( (~((unsigned int)dword_1805508DC >> 1) & 1) != 0
                && (~((unsigned int)dword_1805508DC >> 4) & 1) != 0
                && (dword_1805508DC & 0x1000) == 0 )
              {
                v46 = *(__m128i *)unknown_libname_1178(&v48, 32);
                DName::operator+=((DName *)&v46, (struct DNameNode **)&v44);
                DName::operator+=((DName *)&v46, 32);
                DName::operator+=((DName *)&v46, (struct DNameNode **)&v45);
                v18 = v46;
LABEL_46:
                v19 = v55;
LABEL_143:
                v45 = v18;
                goto LABEL_144;
              }
              goto LABEL_113;
            }
            v54.m128i_i64[0] = 0;
            v51.m128i_i64[0] = 0;
            v53.m128i_i64[0] = 0;
            v48.m128i_i64[0] = 0;
            v52.m128i_i64[0] = 0;
            v20 = v49;
            v21 = 4294901760LL;
            v54.m128i_i32[2] &= 0xFFFF0000;
            v51.m128i_i32[2] &= 0xFFFF0000;
            v53.m128i_i32[2] &= 0xFFFF0000;
            v48.m128i_i32[2] &= 0xFFFF0000;
            v22 = v52.m128i_i32[2] & 0xFFFF0000;
            if ( v10 )
              v20 = v56;
            v52.m128i_i32[2] &= 0xFFFF0000;
            if ( v20 == 0 )
            {
              v23 = v48;
              goto LABEL_57;
            }
            if ( v10 )
            {
              if ( (v6 & 0x700) == 0x600 )
              {
                UnDecorator::getDimension((DName *)&v44);
                v54 = v44;
                UnDecorator::getDimension((DName *)&v44);
                v51 = v44;
LABEL_54:
                UnDecorator::getDimension((DName *)&v44);
                v53 = v44;
                goto LABEL_55;
              }
              if ( (v6 & 0x700) == 0x500 )
                goto LABEL_54;
            }
LABEL_55:
            UnDecorator::getDimension((DName *)&v44);
            v21 = 4294901760LL;
            v23 = v44;
LABEL_57:
            if ( v10 && (v6 & 0x700) != 0x200 )
            {
              v48.m128i_i64[0] = 0;
              v48.m128i_i32[2] &= 0xFFFF0000;
              v46.m128i_i64[0] = 0;
              v46.m128i_i32[2] &= 0xFFFF0000;
              if ( (dword_1805508DC & 0x60) == 0x60 )
              {
                UnDecorator::getDataIndirectType((DName *)&v44, (DName *)&v48, 1);
                if ( v52.m128i_i8[8] != 3 && v44.m128i_i8[8] > 1 )
                  v52.m128i_i32[2] = v44.m128i_u8[8] | v22 & 0xFFFFFF00;
              }
              else
              {
                UnDecorator::getDataIndirectType((DName *)&v44, (DName *)&v46, 1);
                v52 = v44;
              }
            }
            if ( (~((unsigned int)dword_1805508DC >> 1) & 1) != 0 && (~((unsigned int)dword_1805508DC >> 4) & 1) != 0 )
            {
              v44 = *(__m128i *)UnDecorator::getCallingConvention(&v46, v21);
              DName::operator+=((DName *)&v44, (struct DNameNode **)&v45);
              v45 = v44;
            }
            else
            {
              CallingConvention = UnDecorator::getCallingConvention(&v44, v21);
              if ( v45.m128i_i8[8] != 3 && *(char *)(CallingConvention + 8) > 1 )
                v45.m128i_i32[2] = *(unsigned __int8 *)(CallingConvention + 8) | v2 & 0xFFFFFF00;
            }
            if ( a2->m128i_i64[0] != 0 )
            {
              if ( v45.m128i_i64[0] == 0 || (dword_1805508DC & 0x1000) != 0 )
              {
                v45 = *a2;
              }
              else
              {
                v44 = *(__m128i *)unknown_libname_1178(&v46, 32);
                DName::operator+=((DName *)&v44, (struct DNameNode **)a2);
                DName::operator+=((DName *)&v45, (struct DNameNode **)&v44);
              }
            }
            v46.m128i_i32[2] &= 0xFFFF0000;
            v25 = nullptr;
            v46.m128i_i64[0] = 0;
            if ( v57 )
            {
              ReturnType = (struct DNameNode **)UnDecorator::getReturnType(&v48, 0);
              v44 = *(__m128i *)DName::DName((DName *)v47, " ");
              DName::operator+=((DName *)&v44, ReturnType);
              DName::operator+=((DName *)&v45, (struct DNameNode **)&v44);
              if ( (dword_1805508DC & 0x1000) != 0 )
              {
LABEL_77:
                v7 = v45;
                goto LABEL_11;
              }
              v18 = v46;
            }
            else
            {
              Memory = (__m128i *)_HeapManager::getMemory((_HeapManager *)&qword_1805508E8, 0x10u, 0);
              v25 = Memory;
              if ( Memory != nullptr )
              {
                Memory->m128i_i8[8] = 0;
                Memory->m128i_i32[2] &= 0xFFFF00FF;
                Memory->m128i_i64[0] = 0;
              }
              else
              {
                v25 = nullptr;
              }
              v18 = *(__m128i *)UnDecorator::getReturnType(v47, v25);
            }
            v11 = v49;
            if ( v10 )
              v11 = v56;
            if ( v11 == 0 )
            {
LABEL_94:
              ArgumentTypes = (struct DNameNode **)UnDecorator::getArgumentTypes((DName *)v47);
              v44 = *(__m128i *)unknown_libname_1178(&v46, 40);
              DName::operator+=((DName *)&v44, ArgumentTypes);
              DName::operator+=((DName *)&v44, 41);
              DName::operator+=((DName *)&v45, (struct DNameNode **)&v44);
              if ( v10 && (v6 & 0x700) != 0x200 )
                DName::operator+=((DName *)&v45, (struct DNameNode **)&v52);
              if ( (~((unsigned int)dword_1805508DC >> 19) & 1) != 0 )
              {
                RestrictionSpec = (struct DNameNode **)UnDecorator::getRestrictionSpec((DName *)v47);
                DName::operator+=((DName *)&v45, RestrictionSpec);
              }
              else
              {
                v30 = UnDecorator::getRestrictionSpec((DName *)v47);
                if ( v45.m128i_i8[8] != 3 && *(char *)(v30 + 8) > 1 )
                  v45.m128i_i32[2] = *(unsigned __int8 *)(v30 + 8) | v45.m128i_i32[2] & 0xFFFFFF00;
              }
              if ( (~((unsigned int)dword_1805508DC >> 8) & 1) != 0 )
              {
                ThrowTypes = (struct DNameNode **)UnDecorator::getThrowTypes((DName *)v47);
                DName::operator+=((DName *)&v45, ThrowTypes);
              }
              else
              {
                v32 = UnDecorator::getThrowTypes((DName *)v47);
                if ( v45.m128i_i8[8] != 3 && *(char *)(v32 + 8) > 1 )
                  v45.m128i_i32[2] = *(unsigned __int8 *)(v32 + 8) | v45.m128i_i32[2] & 0xFFFFFF00;
              }
              DispatchTarget = UnDecorator::getDispatchTarget((DName *)v47);
              if ( v45.m128i_i8[8] != 3 && *(char *)(DispatchTarget + 8) > 1 )
                v45.m128i_i32[2] = *(unsigned __int8 *)(DispatchTarget + 8) | v45.m128i_i32[2] & 0xFFFFFF00;
              if ( (~((unsigned int)dword_1805508DC >> 2) & 1) != 0 && v25 != nullptr )
              {
                *v25 = v45;
                goto LABEL_46;
              }
LABEL_113:
              v18 = v45;
              v19 = v55;
LABEL_144:
              if ( !v50 )
                goto LABEL_170;
              if ( (~((unsigned int)dword_1805508DC >> 9) & 1) != 0 )
              {
                v37 = true;
                v38 = v6 & 0x700;
                if ( v8 != 0 )
                  v37 = v38 == 512;
                if ( v37 )
                {
                  v44 = *(__m128i *)DName::DName((DName *)v47, "static ");
                  DName::operator+=((DName *)&v44, (struct DNameNode **)&v45);
                  v18 = v44;
                  v45 = v44;
                }
                if ( v8 != 0 && v38 == 256 || v11 != 0 && ((v38 - 1024) & 0xFFFFFCFF) == 0 && v38 != 1792 )
                {
                  v44 = *(__m128i *)DName::DName((DName *)v47, "virtual ");
                  DName::operator+=((DName *)&v44, (struct DNameNode **)&v45);
                  v18 = v44;
                  v45 = v44;
                }
              }
              if ( (~((unsigned int)dword_1805508DC >> 7) & 1) == 0 )
                goto LABEL_170;
              v39 = v6 & 0xC0;
              if ( v8 != 0 )
                v10 = v39 == 64;
              if ( v10 )
              {
                v40 = "private: ";
              }
              else
              {
                v41 = v19 == 4096;
                if ( v8 != 0 )
                  v41 = v39 == 128;
                if ( v41 )
                {
                  v40 = "protected: ";
                }
                else
                {
                  v42 = v19 == 0;
                  if ( v8 != 0 )
                    v42 = v39 == 0;
                  if ( !v42 )
                    goto LABEL_170;
                  v40 = "public: ";
                }
              }
              v44 = *(__m128i *)DName::DName((DName *)v47, v40);
              DName::operator+=((DName *)&v44, (struct DNameNode **)&v45);
              v18 = v44;
              v45 = v44;
LABEL_170:
              if ( v11 != 0 && (dword_1805508DC & 0x1000) == 0 )
              {
                v44 = *(__m128i *)DName::DName((DName *)v47, "[thunk]:");
                DName::operator+=((DName *)&v44, (struct DNameNode **)&v45);
                v18 = v44;
                v45 = v44;
              }
              if ( (v6 & 0x10000) != 0 )
              {
                v44 = *(__m128i *)DName::DName((DName *)v47, "extern \"C\" ");
                DName::operator+=((DName *)&v44, (struct DNameNode **)&v45);
                v18 = v44;
              }
              *(__m128i *)this = v18;
              return this;
            }
            if ( v10 )
            {
              if ( (v6 & 0x700) == 0x600 )
              {
                v44 = *(__m128i *)DName::DName((DName *)v47, "`vtordispex{");
                DName::operator+=((DName *)&v44, (struct DNameNode **)&v54);
                DName::operator+=((DName *)&v44, 44);
                DName::operator+=((DName *)&v44, (struct DNameNode **)&v51);
                DName::operator+=((DName *)&v44, 44);
LABEL_91:
                DName::operator+=((DName *)&v44, (struct DNameNode **)&v53);
                DName::operator+=((DName *)&v44, 44);
                DName::operator+=((DName *)&v45, (struct DNameNode **)&v44);
LABEL_93:
                v44 = v23;
                DName::operator+=((DName *)&v44, "}' ");
                DName::operator+=((DName *)&v45, (struct DNameNode **)&v44);
                goto LABEL_94;
              }
              if ( (v6 & 0x700) == 0x500 )
              {
                v44 = *(__m128i *)DName::DName((DName *)v47, "`vtordisp{");
                goto LABEL_91;
              }
            }
            DName::operator+=((DName *)&v45, "`adjustor{");
            goto LABEL_93;
          }
        }
        v9 = v55;
        goto LABEL_27;
      }
    }
  }
  DName::operator+=((DName *)&v45, (struct DNameNode **)a2);
  if ( v8 == 0 && ((v6 & 0x7C00) == 0x6800 || (v6 & 0x7C00) == 0x7000) )
  {
    UnDecorator::getVfTableType(this);
    return this;
  }
  if ( v8 == 0 )
  {
    if ( (v6 & 0x7C00) == 0x6000 )
    {
      UnDecorator::getDimension((DName *)&v46);
      v44 = v45;
      DName::operator+=((DName *)&v44, 123);
      DName::operator+=((DName *)&v44, (struct DNameNode **)&v46);
      *(__m128i *)this = v44;
      DName::operator+=(this, "}'");
      return this;
    }
    if ( (v6 & 0x7C00) == 0x7C00 )
    {
      *(__m128i *)this = v45;
      DName::operator+=(this, "{for ");
      Scope = (struct DNameNode **)UnDecorator::getScope((DName *)v47);
      DName::operator+=(this, Scope);
      DName::operator+=(this, 125);
      if ( *qword_1805508C0 == 64 )
        ++qword_1805508C0;
      return this;
    }
  }
  v19 = v6 & 0x1800;
  v10 = v19 == 2048;
  v35 = (v6 & 0x6000) == 0;
  if ( v8 != 0 )
    v35 = v19 == 2048;
  v11 = v6 & 0x1000;
  v50 = v35;
  if ( v35 )
    v11 = v6 & 0x400;
  if ( v11 != 0 )
  {
    if ( v8 != 0 && (v6 & 0x1B00) == 4096 )
    {
      v36 = "`local static destructor helper'";
LABEL_135:
      DName::operator+=((DName *)&v45, v36);
      goto LABEL_138;
    }
    if ( v8 != 0 && (v6 & 0x1B00) == 4352 )
    {
      v36 = "`template static data member constructor helper'";
      goto LABEL_135;
    }
    if ( v8 != 0 && (v6 & 0x1B00) == 4608 )
    {
      v36 = "`template static data member destructor helper'";
      goto LABEL_135;
    }
  }
  if ( v8 == 0 && (v6 & 0x7C00) == 0x7800 )
    goto LABEL_77;
LABEL_138:
  if ( v11 != 0 && (v8 != 0 && (v6 & 0x1B00) == 4352 || v8 != 0 && (v6 & 0x1B00) == 4608) )
  {
    v44 = *(__m128i *)DName::DName((DName *)v47, " ");
    DName::operator+=((DName *)&v44, (struct DNameNode **)&v45);
    v18 = v44;
  }
  else
  {
    v18 = *(__m128i *)UnDecorator::getExternalDataType((DName *)v47, (DName *)&v45);
  }
  goto LABEL_143;
}
