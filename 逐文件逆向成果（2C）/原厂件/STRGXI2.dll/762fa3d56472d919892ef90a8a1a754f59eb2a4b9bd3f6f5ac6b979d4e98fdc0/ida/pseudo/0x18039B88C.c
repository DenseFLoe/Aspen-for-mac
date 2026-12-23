DName *__fastcall UnDecorator::getFunctionIndirectType(DName *this, __m128i *a2)
{
  __m128i *v4; // rax
  struct DNameNode **v5; // rdx
  DNameStatus v6; // edx
  char *v7; // rcx
  unsigned int v8; // r14d
  __m128i v9; // xmm0
  unsigned __int32 v10; // r15d
  int v11; // r13d
  struct DNameNode **Scope; // rbx
  struct DNameNode **BasedType; // rbx
  DName *v14; // rax
  DName *CallingConvention; // rax
  __m128i *Memory; // rax
  __m128i *v17; // r14
  struct DNameNode **ArgumentTypes; // rbx
  int v19; // ecx
  struct DNameNode **v20; // rax
  __int64 RestrictionSpec; // rax
  struct DNameNode **ThrowTypes; // rax
  __int64 v23; // rax
  __m128i v25; // [rsp+38h] [rbp-29h] BYREF
  __m128i v26; // [rsp+48h] [rbp-19h] BYREF
  struct DNameNode *v27; // [rsp+58h] [rbp-9h] BYREF
  int v28; // [rsp+60h] [rbp-1h]
  __m128i v29; // [rsp+68h] [rbp+7h] BYREF
  __m128i v30; // [rsp+78h] [rbp+17h] BYREF
  __int128 v31; // [rsp+88h] [rbp+27h] BYREF

  if ( *qword_1805508C0 == 0 )
    goto LABEL_2;
  if ( (unsigned __int8)(*qword_1805508C0 - 54) > 3u && *qword_1805508C0 != 95 )
    goto LABEL_6;
  v7 = qword_1805508C0 + 1;
  v8 = *qword_1805508C0++ - 54;
  if ( v8 != 41 )
  {
    if ( v8 > 3 )
      v8 = 0xFFFFFFFF;
LABEL_14:
    if ( v8 != -1 )
    {
      v9 = *a2;
      v10 = v26.m128i_i32[2] & 0xFFFF0000;
      v26.m128i_i64[0] = 0;
      v26.m128i_i32[2] &= 0xFFFF0000;
      v25 = v9;
      v11 = v8 & 2;
      if ( (v8 & 2) == 0 )
      {
LABEL_23:
        if ( (v8 & 4) != 0 )
        {
          if ( (~((unsigned int)dword_1805508DC >> 1) & 1) != 0 )
          {
            BasedType = (struct DNameNode **)UnDecorator::getBasedType((DName *)&v29);
            v30 = *(__m128i *)unknown_libname_1178(&v27, 32);
            DName::operator+=((DName *)&v30, BasedType);
            DName::operator+=((DName *)&v30, (struct DNameNode **)&v25);
            v25 = v30;
          }
          else
          {
            v14 = UnDecorator::getBasedType((DName *)&v30);
            if ( v25.m128i_i8[8] != 3 && *((char *)v14 + 8) > 1 )
              v25.m128i_i32[2] = *((unsigned __int8 *)v14 + 8) | v25.m128i_i32[2] & 0xFFFFFF00;
          }
        }
        if ( (~((unsigned int)dword_1805508DC >> 1) & 1) != 0 )
        {
          v30 = *(__m128i *)UnDecorator::getCallingConvention((DName *)&v29);
          DName::operator+=((DName *)&v30, (struct DNameNode **)&v25);
          v25 = v30;
        }
        else
        {
          CallingConvention = UnDecorator::getCallingConvention((DName *)&v30);
          if ( v25.m128i_i8[8] != 3 && *((char *)CallingConvention + 8) > 1 )
            v25.m128i_i32[2] = *((unsigned __int8 *)CallingConvention + 8) | v25.m128i_i32[2] & 0xFFFFFF00;
        }
        if ( a2->m128i_i64[0] != 0 )
        {
          v30 = *(__m128i *)unknown_libname_1178(&v29, 40);
          DName::operator+=((DName *)&v30, (struct DNameNode **)&v25);
          DName::operator+=((DName *)&v30, 41);
          v25 = v30;
        }
        Memory = (__m128i *)_HeapManager::getMemory((_HeapManager *)&qword_1805508E8, 0x10u, 0);
        v17 = Memory;
        if ( Memory != nullptr )
        {
          Memory->m128i_i8[8] = 0;
          Memory->m128i_i32[2] &= 0xFFFF00FF;
          Memory->m128i_i64[0] = 0;
        }
        else
        {
          v17 = nullptr;
        }
        UnDecorator::getReturnType(&v31, v17);
        ArgumentTypes = (struct DNameNode **)UnDecorator::getArgumentTypes((DName *)&v29);
        v30 = *(__m128i *)unknown_libname_1178(&v27, 40);
        DName::operator+=((DName *)&v30, ArgumentTypes);
        DName::operator+=((DName *)&v30, 41);
        DName::operator+=((DName *)&v25, (struct DNameNode **)&v30);
        v19 = dword_1805508DC;
        if ( (dword_1805508DC & 0x60) != 0x60 && v11 != 0 )
        {
          DName::operator+=((DName *)&v25, (struct DNameNode **)&v26);
          v19 = dword_1805508DC;
        }
        if ( (v19 & 0x80000) != 0 )
        {
          RestrictionSpec = UnDecorator::getRestrictionSpec((DName *)&v30);
          if ( v25.m128i_i8[8] != 3 && *(char *)(RestrictionSpec + 8) > 1 )
            v25.m128i_i32[2] = *(unsigned __int8 *)(RestrictionSpec + 8) | v25.m128i_i32[2] & 0xFFFFFF00;
        }
        else
        {
          v20 = (struct DNameNode **)UnDecorator::getRestrictionSpec((DName *)&v30);
          DName::operator+=((DName *)&v25, v20);
        }
        if ( (~((unsigned int)dword_1805508DC >> 8) & 1) != 0 )
        {
          ThrowTypes = (struct DNameNode **)UnDecorator::getThrowTypes((DName *)&v30);
          DName::operator+=((DName *)&v25, ThrowTypes);
        }
        else
        {
          v23 = UnDecorator::getThrowTypes((DName *)&v30);
          if ( v25.m128i_i8[8] != 3 && *(char *)(v23 + 8) > 1 )
            v25.m128i_i32[2] = *(unsigned __int8 *)(v23 + 8) | v25.m128i_i32[2] & 0xFFFFFF00;
        }
        if ( v17 != nullptr )
        {
          *v17 = v25;
          *(_OWORD *)this = v31;
          return this;
        }
        v6 = 3;
LABEL_59:
        DName::DName(this, v6);
        return this;
      }
      v29 = *(__m128i *)DName::DName((DName *)&v30, "::");
      DName::operator+=((DName *)&v29, (struct DNameNode **)&v25);
      v25 = v29;
      if ( *qword_1805508C0 != 0 )
      {
        Scope = (struct DNameNode **)UnDecorator::getScope((DName *)&v30);
        v29 = *(__m128i *)unknown_libname_1178(&v27, 32);
        DName::operator+=((DName *)&v29, Scope);
      }
      else
      {
        v29 = *(__m128i *)DName::DName((DName *)&v30, (DNameStatus)1);
      }
      DName::operator+=((DName *)&v29, (struct DNameNode **)&v25);
      v25 = v29;
      if ( *qword_1805508C0 == 0 )
      {
        v4 = (__m128i *)DName::DName((DName *)&v30, (DNameStatus)1);
        v5 = (struct DNameNode **)&v25;
        goto LABEL_3;
      }
      if ( *qword_1805508C0 == 64 )
      {
        v27 = nullptr;
        v29.m128i_i64[0] = 0;
        ++qword_1805508C0;
        if ( (dword_1805508DC & 0x60) == 0x60 )
        {
          v29.m128i_i32[2] &= 0xFFFF0000;
          v28 &= 0xFFFF0000;
          UnDecorator::getDataIndirectType((DName *)&v30, (DName *)&v27, &Default, (struct DNameNode **)&v29, 1);
          if ( v26.m128i_i8[8] != 3 && v30.m128i_i8[8] > 1 )
            v26.m128i_i32[2] = v30.m128i_u8[8] | v10 & 0xFFFFFF00;
        }
        else
        {
          v28 &= 0xFFFF0000;
          v29.m128i_i32[2] &= 0xFFFF0000;
          UnDecorator::getDataIndirectType((DName *)&v30, (DName *)&v29, &Default, &v27, 1);
          v26 = v30;
        }
        goto LABEL_23;
      }
    }
LABEL_6:
    v6 = 2;
    goto LABEL_59;
  }
  if ( *v7 != 0 )
  {
    v8 = *v7 - 61;
    qword_1805508C0 = v7 + 1;
    if ( v8 - 4 > 3 )
      v8 = 0xFFFFFFFF;
    goto LABEL_14;
  }
LABEL_2:
  v4 = (__m128i *)DName::DName((DName *)&v30, (DNameStatus)1);
  v5 = (struct DNameNode **)a2;
LABEL_3:
  *(__m128i *)this = *v4;
  DName::operator+=(this, v5);
  return this;
}
