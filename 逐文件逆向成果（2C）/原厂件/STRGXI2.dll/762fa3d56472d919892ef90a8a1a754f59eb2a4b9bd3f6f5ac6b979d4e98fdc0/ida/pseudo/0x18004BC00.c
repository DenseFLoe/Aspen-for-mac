__int64 __fastcall sub_18004BC00(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 result; // rax
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  char *v12; // r9
  char *v13; // r8
  _BYTE v14[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v15; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v16; // [rsp+58h] [rbp-A8h] BYREF
  CHAR v17[112]; // [rsp+60h] [rbp-A0h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v19[1040]; // [rsp+4E0h] [rbp+3E0h] BYREF

  if ( (unsigned int)sub_18004CA80(MultiByteStr, v19) != 0 )
    return 0;
  result = sub_18008B9F0(1, 1, 0, 0, 1, (__int64)&qword_1804FA5E8, 0, 0, (__int64)v14);
  if ( (_DWORD)result == 0 )
  {
    if ( (((unsigned int)sub_18008BD50(v14, MultiByteStr, 0) - 813) & 0xFFFFFFFD) == 0 )
    {
      v10 = sub_18008D660(v14, MultiByteStr, v19);
      if ( v10 != 0 )
        goto LABEL_19;
      if ( (unsigned int)sub_18004A9F0(MultiByteStr, 0) != -1 )
        sub_18001F070(MultiByteStr);
      v10 = sub_18008BD50(v14, MultiByteStr, 0);
      if ( v10 != 0 )
        goto LABEL_19;
    }
    if ( (unsigned int)sub_18004A9F0(MultiByteStr, 0) == -1 )
    {
      sub_18008BAD0(v14, MultiByteStr, v19, 0);
      sub_18008D450(v14);
      return 813;
    }
    v11 = sub_18008E010((unsigned int)&v15, 0, 0, 0, 0, 0, 0, 0);
    if ( v11 != 0 )
    {
      sub_18008BAD0(v14, MultiByteStr, v19, 0);
      sub_18008D450(v14);
      return v11;
    }
    v10 = sub_18008E220(v15, MultiByteStr, 1, &v16, 3, 0);
    if ( v10 != 0 )
    {
LABEL_18:
      sub_18008E1E0(&v15);
      sub_18008BAD0(v14, MultiByteStr, v19, 0);
LABEL_19:
      sub_18008D450(v14);
      return v10;
    }
    if ( (unsigned int)sub_18008E920(v16, a1, a2, v17) != 0 )
    {
      sub_18008E4D0(&v16, 3);
      sub_18008E1E0(&v15);
      sub_18008BAD0(v14, MultiByteStr, v19, 0);
      sub_18008D450(v14);
      return 9002;
    }
    v10 = sub_18008F780(v16, (unsigned int)v17, (unsigned int)aCommuterCode, a4, a3);
    if ( v10 != 0 )
    {
      sub_18008E4D0(&v16, 3);
      goto LABEL_18;
    }
    if ( a5 != 0 )
    {
      v12 = ::a2;
      v13 = aStatus_5;
    }
    else
    {
      v12 = a0_0;
      v13 = aStatus_4;
    }
    sub_18008FE90(v16, v17, v13, v12);
    sub_18008E4D0(&v16, 3);
    sub_18008E1E0(&v15);
    sub_18008BAD0(v14, MultiByteStr, v19, 0);
    sub_18008D450(v14);
    return 0;
  }
  return result;
}
