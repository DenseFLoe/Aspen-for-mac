char *__fastcall `UnDecorator::operator char *`(UnDecorator *this)
{
  unsigned int v1; // ecx
  char v2; // dl
  const DName *DecoratedName; // rbx
  __m128i v4; // xmm1
  __int64 TemplateName; // rax
  char *result; // rax
  char *v7; // rax
  char v8; // dl
  char *i; // rcx
  __m128i v10; // [rsp+20h] [rbp-50h]
  __m128i v11; // [rsp+30h] [rbp-40h] BYREF
  __m128i v12; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v13[16]; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v14[16]; // [rsp+60h] [rbp-10h] BYREF

  v10.m128i_i64[0] = 0;
  v11.m128i_i64[0] = 0;
  v11.m128i_i32[2] &= 0xFFFF0000;
  v1 = v10.m128i_i32[2] & 0xFFFF0000;
  v10.m128i_i32[2] &= 0xFFFF0000;
  if ( qword_1805508C8 == nullptr )
  {
LABEL_15:
    v4 = v10;
    goto LABEL_16;
  }
  if ( *qword_1805508C8 != 63 )
  {
LABEL_10:
    v4 = *(__m128i *)UnDecorator::getDecoratedName(v14);
    goto LABEL_11;
  }
  v2 = qword_1805508C8[1];
  if ( v2 == 64 )
  {
    qword_1805508C0 += 2;
    DecoratedName = (const DName *)UnDecorator::getDecoratedName(v13);
    v12 = *(__m128i *)DName::DName((DName *)v14, "CV: ");
    DName::operator+=((DName *)&v12, DecoratedName);
    v4 = v12;
LABEL_11:
    v10.m128i_i8[8] = v4.m128i_i8[8];
    goto LABEL_16;
  }
  if ( v2 != 36 )
  {
    if ( v2 != 63 || qword_1805508C8[2] != 64 )
      goto LABEL_10;
    v10.m128i_i64[0] = 0;
    v10.m128i_i32[2] = v1 & 0xFFFF0000 | 2;
    goto LABEL_15;
  }
  TemplateName = UnDecorator::getTemplateName(v14, 0);
  v4 = *(__m128i *)TemplateName;
  v10.m128i_i8[8] = *(_DWORD *)(TemplateName + 8);
  if ( v10.m128i_i8[8] == 2 || (dword_1805508DC & 0x1000) == 0 && *qword_1805508C0 != 0 )
  {
    qword_1805508C0 = qword_1805508C8;
    goto LABEL_10;
  }
LABEL_16:
  if ( v10.m128i_i8[8] == 3 )
    return nullptr;
  if ( v10.m128i_i8[8] == 2 || (dword_1805508DC & 0x1000) == 0 && *qword_1805508C0 != 0 )
    DName::operator=((DName *)&v11, qword_1805508C8);
  else
    v11 = v4;
  result = qword_1805508D0;
  if ( qword_1805508D0 != nullptr )
    goto LABEL_27;
  if ( v11.m128i_i64[0] != 0 )
    LODWORD(result) = (**(__int64 (__fastcall ***)(__int64))v11.m128i_i64[0])(v11.m128i_i64[0]);
  dword_1805508D8 = (_DWORD)result + 1;
  result = (char *)qword_1805508E8(((int)result + 1 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL);
  qword_1805508D0 = result;
  if ( result != nullptr )
  {
LABEL_27:
    DName::getString((DName *)&v11, result, dword_1805508D8);
    v7 = qword_1805508D0;
    v8 = *qword_1805508D0;
    for ( i = qword_1805508D0; *v7 != 0; v8 = *v7 )
    {
      if ( v8 == 32 )
      {
        ++v7;
        *i++ = 32;
        while ( *v7 == 32 )
          ++v7;
      }
      else
      {
        *i++ = v8;
        ++v7;
      }
    }
    *i = *v7;
    return qword_1805508D0;
  }
  return result;
}
