__int64 __fastcall sub_18004B8A0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  FILE *v5; // rax
  unsigned int v6; // ebx
  unsigned int v7; // ebx
  _BYTE v8[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v9; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v10; // [rsp+58h] [rbp-A8h] BYREF
  CHAR v11[112]; // [rsp+60h] [rbp-A0h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v13[1040]; // [rsp+4E0h] [rbp+3E0h] BYREF

  if ( (unsigned int)sub_18004CA80(MultiByteStr, v13) != 0 )
    return 0;
  result = sub_18008B9F0(1, 1, 0, 0, 1, (__int64)&qword_1804FA5E8, 0, 0, (__int64)v8);
  if ( (_DWORD)result == 0 )
  {
    if ( (unsigned int)sub_18004A9F0(MultiByteStr, 0) == -1 )
    {
      v5 = sub_180031CA0(MultiByteStr, aW_39);
      if ( v5 == nullptr )
      {
        sub_18008D450(v8);
        return 813;
      }
      fclose(v5);
    }
    if ( (unsigned int)sub_18008BD50(v8, MultiByteStr, 0) == 815 )
    {
      v6 = sub_18008D660(v8, MultiByteStr, v13);
      if ( v6 != 0 )
        goto LABEL_17;
      if ( (unsigned int)sub_18004A9F0(MultiByteStr, 0) != -1 )
        sub_18001F070(MultiByteStr);
      v6 = sub_18008BD50(v8, MultiByteStr, 0);
      if ( v6 != 0 )
        goto LABEL_17;
    }
    v7 = sub_18008E010((unsigned int)&v9, 0, 0, 0, 0, 0, 0, 0);
    if ( v7 != 0 )
    {
      sub_18008BAD0(v8, MultiByteStr, v13, 0);
      sub_18008D450(v8);
      return v7;
    }
    v6 = sub_18008E220(v9, MultiByteStr, 1, &v10, 3, 0);
    if ( v6 != 0 )
    {
      sub_18008E1E0(&v9);
      sub_18008BAD0(v8, MultiByteStr, v13, 0);
LABEL_17:
      sub_18008D450(v8);
      return v6;
    }
    if ( (unsigned int)sub_18008E920(v10, a1, a2, v11) != 0 )
    {
      sub_18008E4D0(&v10, 3);
      sub_18008E1E0(&v9);
      sub_18008BAD0(v8, MultiByteStr, v13, 0);
      sub_18008D450(v8);
      return 9002;
    }
    else
    {
      sub_18008FE90(v10, v11, aStatus_3, a1_52);
      sub_18008E4D0(&v10, 3);
      sub_18008E1E0(&v9);
      sub_18008BAD0(v8, MultiByteStr, v13, 0);
      sub_18008D450(v8);
      return 0;
    }
  }
  return result;
}
