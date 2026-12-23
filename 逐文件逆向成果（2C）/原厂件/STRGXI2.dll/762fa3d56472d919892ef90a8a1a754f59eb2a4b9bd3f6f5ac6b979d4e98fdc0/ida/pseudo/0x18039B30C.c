DName *__fastcall UnDecorator::getECSUDataType(DName *this)
{
  BOOL v2; // esi
  int v3; // ecx
  char *v4; // rdx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  const char *v10; // rdx
  struct DNameNode **EnumType; // rbx
  __m128i v13; // [rsp+20h] [rbp-40h] BYREF
  __m128i v14; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v15[16]; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v16[16]; // [rsp+50h] [rbp-10h] BYREF

  v2 = (dword_1805508DC & 0x8000) == 0 && (dword_1805508DC & 0x1000) == 0;
  v13.m128i_i64[0] = 0;
  v13.m128i_i32[2] &= 0xFFFF0000;
  v3 = *qword_1805508C0;
  v4 = ++qword_1805508C0;
  if ( v3 == 0 )
  {
    qword_1805508C0 = v4 - 1;
    DName::DName(this, "unknown ecsu'");
    return this;
  }
  v5 = v3 - 84;
  if ( v5 == 0 )
  {
    v10 = "union ";
    goto LABEL_18;
  }
  v6 = v5 - 1;
  if ( v6 == 0 )
  {
    v10 = "struct ";
    goto LABEL_18;
  }
  v7 = v6 - 1;
  if ( v7 == 0 )
  {
    v10 = "class ";
    goto LABEL_18;
  }
  v8 = v7 - 1;
  if ( v8 != 0 )
  {
    v9 = v8 - 1;
    if ( v9 == 0 )
    {
      v10 = "coclass ";
      goto LABEL_18;
    }
    if ( v9 == 1 )
    {
      v10 = "cointerface ";
LABEL_18:
      DName::operator=((DName *)&v13, v10);
    }
  }
  else
  {
    v2 = (dword_1805508DC & 0x8000) == 0;
    EnumType = (struct DNameNode **)UnDecorator::getEnumType(v15);
    v14 = *(__m128i *)DName::DName((DName *)v16, "enum ");
    DName::operator+=((DName *)&v14, EnumType);
    v13 = v14;
  }
  v14.m128i_i64[0] = 0;
  v14.m128i_i32[2] &= 0xFFFF0000;
  if ( v2 )
    v14 = v13;
  UnDecorator::getScopedName((DName *)&v13);
  DName::operator+=((DName *)&v14, (struct DNameNode **)&v13);
  *(__m128i *)this = v14;
  return this;
}
