DName *__fastcall UnDecorator::getScope(DName *a1, __int64 a2)
{
  int v3; // eax
  char v4; // si
  bool i; // zf
  struct DNameNode **Dimension; // rbx
  __m128i *v7; // rax
  __m128i v8; // xmm0
  __m128i v9; // xmm0
  struct DNameNode **DecoratedName; // rbx
  __m128i v12; // [rsp+28h] [rbp-E0h] BYREF
  __m128i v13; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v14; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v15; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v16; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v17; // [rsp+78h] [rbp-90h] BYREF
  __m128i v18; // [rsp+88h] [rbp-80h] BYREF
  __m128i v19; // [rsp+98h] [rbp-70h] BYREF
  __m128i v20; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v21; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v22; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v23; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v24; // [rsp+E8h] [rbp-20h] BYREF
  __m128i v25; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v26; // [rsp+108h] [rbp+0h] BYREF
  __m128i v27; // [rsp+118h] [rbp+10h] BYREF
  __m128i v28; // [rsp+128h] [rbp+20h] BYREF
  __m128i v29; // [rsp+138h] [rbp+30h] BYREF
  __m128i v30; // [rsp+148h] [rbp+40h] BYREF
  __m128i v31; // [rsp+158h] [rbp+50h] BYREF
  __m128i v32; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v33[16]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v34[16]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v35[16]; // [rsp+198h] [rbp+90h] BYREF
  _BYTE v36[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v37[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  _BYTE v38[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE v39[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v40[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  _BYTE v41[16]; // [rsp+1F8h] [rbp+F0h] BYREF
  _BYTE v42[16]; // [rsp+208h] [rbp+100h] BYREF
  _BYTE v43[16]; // [rsp+218h] [rbp+110h] BYREF
  _BYTE v44[16]; // [rsp+228h] [rbp+120h] BYREF

  *((_BYTE *)a1 + 8) = 0;
  v3 = *((_DWORD *)a1 + 2);
  *(_QWORD *)a1 = 0;
  v3 &= 0xFFFF00FF;
  v4 = 0;
  *((_DWORD *)a1 + 2) = v3;
  for ( i = (_BYTE)v3 == 0; i && (*qword_1805508C0 & 0xBF) != 0; i = *((_BYTE *)a1 + 8) == 0 )
  {
    if ( byte_1805508E0 != 0 && byte_1805508E1 == 0 )
      return a1;
    if ( *(_QWORD *)a1 != 0 )
    {
      v25 = *(__m128i *)DName::DName((DName *)v39, "::");
      DName::operator+=((DName *)&v25, (struct DNameNode **)a1);
      *(__m128i *)a1 = v25;
      if ( v4 != 0 )
      {
        v18 = *(__m128i *)unknown_libname_1178(v44, 91);
        DName::operator+=((DName *)&v18, (struct DNameNode **)a1);
        v4 = 0;
        *(__m128i *)a1 = v18;
      }
    }
    if ( *qword_1805508C0 != 63 )
    {
      LOBYTE(a2) = 1;
      v13 = *(__m128i *)UnDecorator::getZName(v33, a2, 0);
      DName::operator+=((DName *)&v13, (struct DNameNode **)a1);
      v8 = v13;
      goto LABEL_38;
    }
    if ( *++qword_1805508C0 == 36 )
    {
      --qword_1805508C0;
      LOBYTE(a2) = 1;
      v16 = *(__m128i *)UnDecorator::getZName(v42, a2, 0);
      DName::operator+=((DName *)&v16, (struct DNameNode **)a1);
      v8 = v16;
      goto LABEL_38;
    }
    switch ( *qword_1805508C0 )
    {
      case '%':
      case 'A':
        DName::DName((DName *)&v32, &qword_1805508C0, 64);
        v27 = *(__m128i *)DName::DName((DName *)v40, "`anonymous namespace'");
        DName::operator+=((DName *)&v27, (struct DNameNode **)a1);
        *(__m128i *)a1 = v27;
        if ( *(_DWORD *)qword_1805508B0 != 9 )
          Replicator::operator+=(qword_1805508B0, &v32);
        continue;
      case '?':
        if ( qword_1805508C0[1] != 95 || qword_1805508C0[2] != 63 )
        {
          DecoratedName = (struct DNameNode **)UnDecorator::getDecoratedName((DName *)v36, a2);
          v21 = *(__m128i *)unknown_libname_1178(v38, 96);
          DName::operator+=((DName *)&v21, DecoratedName);
          v23 = v21;
          DName::operator+=((DName *)&v23, 39);
          v15 = v23;
          DName::operator+=((DName *)&v15, (struct DNameNode **)a1);
          v8 = v15;
          goto LABEL_38;
        }
        ++qword_1805508C0;
        v20 = *(__m128i *)UnDecorator::getOperatorName((DName *)v35, 0, nullptr);
        DName::operator+=((DName *)&v20, (struct DNameNode **)a1);
        *(__m128i *)a1 = v20;
        if ( *qword_1805508C0 == 64 )
LABEL_26:
          ++qword_1805508C0;
        break;
      case 'I':
        ++qword_1805508C0;
        LOBYTE(a2) = 1;
        v24 = *(__m128i *)UnDecorator::getZName(v34, a2, 0);
        DName::operator+=((DName *)&v24, 93);
        v28 = v24;
        DName::operator+=((DName *)&v28, (struct DNameNode **)a1);
        v4 = 1;
        v8 = v28;
        goto LABEL_38;
      case 'Q':
        v12.m128i_i32[2] &= 0xFFFF0000;
        ++qword_1805508C0;
        v12.m128i_i64[0] = 0;
        while ( 1 )
        {
          LOBYTE(a2) = 1;
          UnDecorator::getZName(&v14, a2, 0);
          if ( v14.m128i_i8[8] != 0 )
          {
            v12.m128i_i64[0] = 0;
            v12.m128i_i32[2] = v12.m128i_i32[2] & 0xFFFF0000 | 2;
          }
          else
          {
            v9 = v14;
            if ( v12.m128i_i64[0] != 0 )
            {
              v31 = v14;
              DName::operator+=((DName *)&v31, "::");
              v26 = v31;
              DName::operator+=((DName *)&v26, (struct DNameNode **)&v12);
              v9 = v26;
            }
            v12 = v9;
          }
          if ( v12.m128i_i8[8] != 0 )
            break;
          if ( *qword_1805508C0 == 64 )
          {
            v22 = *(__m128i *)unknown_libname_1178(v41, 91);
            DName::operator+=((DName *)&v22, (struct DNameNode **)&v12);
            v30 = v22;
            DName::operator+=((DName *)&v30, 93);
            *(__m128i *)a1 = v30;
            goto LABEL_26;
          }
        }
        *((_DWORD *)a1 + 2) &= 0xFFFF00FF;
        *(_QWORD *)a1 = 0;
        *((_BYTE *)a1 + 8) = 2;
        break;
      default:
        Dimension = (struct DNameNode **)UnDecorator::getDimension((DName *)v43, 0);
        v7 = (__m128i *)unknown_libname_1178(v37, 96);
        unknown_libname_1177(&v17, v7);
        DName::operator+=((DName *)&v17, Dimension);
        v29 = v17;
        DName::operator+=((DName *)&v29, 39);
        v19 = v29;
        DName::operator+=((DName *)&v19, (struct DNameNode **)a1);
        v8 = v19;
LABEL_38:
        *(__m128i *)a1 = v8;
        continue;
    }
  }
  if ( *qword_1805508C0 != 0 )
  {
    if ( *qword_1805508C0 != 64 )
    {
      *((_DWORD *)a1 + 2) &= 0xFFFF00FF;
      *(_QWORD *)a1 = 0;
      *((_BYTE *)a1 + 8) = 2;
    }
  }
  else if ( *(_QWORD *)a1 != 0 )
  {
    v13 = *(__m128i *)DName::DName((DName *)v33, (DNameStatus)1);
    DName::operator+=((DName *)&v13, "::");
    DName::operator+=((DName *)&v13, (struct DNameNode **)a1);
    *(__m128i *)a1 = v13;
  }
  else
  {
    DName::operator=(a1, (DNameStatus)1);
  }
  return a1;
}
