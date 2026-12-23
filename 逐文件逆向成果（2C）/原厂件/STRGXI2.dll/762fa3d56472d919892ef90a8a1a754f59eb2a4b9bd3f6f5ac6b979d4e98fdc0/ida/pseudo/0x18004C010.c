__int64 __fastcall sub_18004C010(char *a1, __int64 a2)
{
  __int64 result; // rax
  FILE *v5; // rax
  unsigned int v6; // edi
  unsigned int v7; // edi
  CHAR *v8; // rcx
  char v9; // al
  char *v10; // rcx
  __int64 v12; // r9
  char v13; // al
  unsigned __int8 *v14; // rax
  int v15; // ecx
  __int64 v16; // rdx
  unsigned int v17; // eax
  unsigned int v18; // ebx
  _BYTE v19[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v20; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v21; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v22[111]; // [rsp+60h] [rbp-A0h] BYREF
  char v23; // [rsp+CFh] [rbp-31h] BYREF
  CHAR v24[80]; // [rsp+D0h] [rbp-30h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v26[1040]; // [rsp+530h] [rbp+430h] BYREF
  _BYTE v27[2512]; // [rsp+940h] [rbp+840h] BYREF
  _BYTE v28[7504]; // [rsp+1310h] [rbp+1210h] BYREF

  if ( (unsigned int)sub_18004CA80(MultiByteStr, v26) != 0 )
    return 0;
  result = sub_18008B9F0(1, 1, 0, 0, 1, (__int64)&qword_1804FA5E8, 0, 0, (__int64)v19);
  if ( (_DWORD)result == 0 )
  {
    if ( (unsigned int)sub_18004A9F0(MultiByteStr, 0) == -1 )
    {
      v5 = sub_180031CA0(MultiByteStr, aW_5);
      if ( v5 == nullptr )
      {
        sub_18008D450(v19);
        return 813;
      }
      fclose(v5);
    }
    if ( (unsigned int)sub_18008BD50(v19, MultiByteStr, 0) == 815 )
    {
      v6 = sub_18008D660(v19, MultiByteStr, v26);
      if ( v6 != 0 )
        goto LABEL_17;
      if ( (unsigned int)sub_18004A9F0(MultiByteStr, 0) != -1 )
        sub_18001F070(MultiByteStr);
      v6 = sub_18008BD50(v19, MultiByteStr, 0);
      if ( v6 != 0 )
        goto LABEL_17;
    }
    v7 = sub_18008E010((unsigned int)&v20, 0, 0, 0, 0, 0, 0, 0);
    if ( v7 != 0 )
    {
      sub_18008BAD0(v19, MultiByteStr, v26, 0);
      sub_18008D450(v19);
      return v7;
    }
    v6 = sub_18008E220(v20, MultiByteStr, 1, &v21, 3, 0);
    if ( v6 != 0 )
    {
      sub_18008E1E0(&v20);
      sub_18008BAD0(v19, MultiByteStr, v26, 0);
LABEL_17:
      sub_18008D450(v19);
      return v6;
    }
    if ( (unsigned int)sub_18008E920(v21, a1, a2, v22) != 0 )
    {
      v8 = (CHAR *)(v24 - a1);
      do
      {
        v9 = *a1++;
        a1[(_QWORD)v8 - 1] = v9;
      }
      while ( v9 != 0 );
      v10 = &v23;
      while ( *++v10 != 0 )
        ;
      v12 = 0;
      do
      {
        v13 = aR_28[v12++];
        v10[v12 - 1] = v13;
      }
      while ( v13 != 0 );
      if ( (unsigned int)sub_18008E920(v21, v24, a2, v22) != 0 )
        goto LABEL_32;
    }
    if ( (unsigned int)sub_18008F780(v21, (unsigned int)v22, (unsigned int)aCommuterCode_0, 7501, (__int64)v28) != 0 )
      goto LABEL_32;
    v27[0] = 0;
    sub_18008F780(v21, (unsigned int)v22, (unsigned int)aStatus_6, 7501, (__int64)v27);
    v14 = v27;
    do
    {
      v15 = v14[a0_1 - v27];
      v16 = (unsigned int)*v14 - v15;
      if ( (_DWORD)v16 != 0 )
        break;
      ++v14;
    }
    while ( v15 != 0 );
    if ( (_DWORD)v16 == 0 || (v17 = sub_1800793E0(v28, v16), v18 = v17, v17 == 215) )
    {
LABEL_32:
      sub_18008E4D0(&v21, 3);
      sub_18008E1E0(&v20);
      sub_18008BAD0(v19, MultiByteStr, v26, 0);
      sub_18008D450(v19);
      return 0;
    }
    else if ( v17 != 0 )
    {
      sub_18008E4D0(&v21, 3);
      sub_18008E1E0(&v20);
      sub_18008BAD0(v19, MultiByteStr, v26, 0);
      sub_18008D450(v19);
      return v18;
    }
    else
    {
      sub_18008E4D0(&v21, 3);
      sub_18008E1E0(&v20);
      sub_18008BAD0(v19, MultiByteStr, v26, 0);
      sub_18008D450(v19);
      return 9003;
    }
  }
  return result;
}
