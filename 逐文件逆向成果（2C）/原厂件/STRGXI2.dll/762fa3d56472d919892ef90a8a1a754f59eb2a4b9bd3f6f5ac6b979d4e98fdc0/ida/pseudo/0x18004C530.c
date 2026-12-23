__int64 __fastcall sub_18004C530(CHAR *a1, __int64 a2, __int64 a3, int a4, char *Destination)
{
  __int64 result; // rax
  unsigned int v10; // eax
  unsigned int v11; // ebx
  FILE *v12; // rax
  unsigned int v13; // ebx
  CHAR *v14; // rcx
  CHAR v15; // al
  char *v16; // rcx
  bool v17; // zf
  __int64 v18; // rdx
  char v19; // al
  unsigned __int8 *v20; // rax
  int v21; // ecx
  __int64 v22; // rdx
  CHAR *v23; // rcx
  __int64 v24; // r9
  char v25; // al
  char *v26; // r9
  char *v27; // r8
  char v28[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v30[4]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v31[111]; // [rsp+70h] [rbp-90h] BYREF
  char v32; // [rsp+DFh] [rbp-21h] BYREF
  CHAR v33[80]; // [rsp+E0h] [rbp-20h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v35[1040]; // [rsp+540h] [rbp+440h] BYREF
  _BYTE v36[2512]; // [rsp+950h] [rbp+850h] BYREF
  char Source[7504]; // [rsp+1320h] [rbp+1220h] BYREF

  result = sub_18004CA80(MultiByteStr, v35);
  if ( (_DWORD)result == 0 || (_DWORD)result == 813 )
  {
    result = sub_18008B9F0(1, 1, 0, 0, 1, (__int64)&qword_1804FA5E8, 0, 0, (__int64)v28);
    if ( (_DWORD)result == 0 )
    {
      if ( (((unsigned int)sub_18008BD50(v28, MultiByteStr, 0) - 813) & 0xFFFFFFFD) == 0 )
      {
        v10 = sub_18008D660(v28, MultiByteStr, v35);
        v11 = v10;
        if ( v10 != 0 )
        {
          if ( v10 != 813 )
          {
LABEL_7:
            sub_18008D450(v28);
            return v11;
          }
        }
        else
        {
          if ( (unsigned int)sub_18004A9F0(MultiByteStr, 0) != -1 )
            sub_18001F070(MultiByteStr);
          v11 = sub_18008BD50(v28, MultiByteStr, 0);
          if ( v11 != 0 )
            goto LABEL_7;
        }
      }
      if ( (unsigned int)sub_18004A9F0(MultiByteStr, 0) == -1 )
      {
        v12 = sub_180031CA0(MultiByteStr, aW_29);
        if ( v12 == nullptr )
        {
          sub_18008BAD0(v28, MultiByteStr, v35, 0);
          sub_18008D450(v28);
          return 898;
        }
        fclose(v12);
        sub_18001F070(MultiByteStr);
      }
      v13 = sub_18008E010((unsigned int)v30, 0, 0, 0, 0, 0, 0, 0);
      if ( v13 != 0 )
      {
        sub_18008BAD0(v28, MultiByteStr, v35, 0);
        sub_18008D450(v28);
        return v13;
      }
      v11 = sub_18008E220(v30[0], MultiByteStr, 1, &v29, 3, 0);
      if ( v11 != 0 )
      {
LABEL_48:
        sub_18008E1E0(v30);
        sub_18008BAD0(v28, MultiByteStr, v35, 0);
        goto LABEL_7;
      }
      if ( (unsigned int)sub_18008E920(v29, a1, a2, v31) == 0 )
        goto LABEL_26;
      v14 = a1;
      do
      {
        v15 = *v14++;
        v14[v33 - a1 - 1] = v15;
      }
      while ( v15 != 0 );
      v16 = &v32;
      do
        v17 = *++v16 == 0;
      while ( !v17 );
      v18 = 0;
      do
      {
        v19 = aR_29[v18++];
        v16[v18 - 1] = v19;
      }
      while ( v19 != 0 );
      if ( (unsigned int)sub_18008E920(v29, v33, a2, v31) == 0 )
      {
LABEL_26:
        if ( (unsigned int)sub_18008F780(v29, (unsigned int)v31, (unsigned int)aCommuterCode_1, 7501, (__int64)Source) == 0 )
        {
          v36[0] = 0;
          sub_18008F780(v29, (unsigned int)v31, (unsigned int)aStatus_7, 7501, (__int64)v36);
          v20 = v36;
          do
          {
            v21 = v20[a0_2 - v36];
            v22 = (unsigned int)*v20 - v21;
            if ( (_DWORD)v22 != 0 )
              break;
            ++v20;
          }
          while ( v21 != 0 );
          if ( (_DWORD)v22 != 0 && (unsigned int)sub_1800793E0(Source, v22) != 215 )
          {
            sub_18008E4D0(&v29, 3);
            sub_18008E1E0(v30);
            sub_18008BAD0(v28, MultiByteStr, v35, 0);
            sub_18008D450(v28);
            strncpy(Destination, Source, 0x1D4Cu);
            return 9003;
          }
          sub_18008EF50(v29, v31);
        }
      }
      if ( a4 != 0 )
      {
        v23 = a1 - 1;
        do
          v17 = *++v23 == 0;
        while ( !v17 );
        v24 = 0;
        do
        {
          v25 = aR_4[v24++];
          v23[v24 - 1] = v25;
        }
        while ( v25 != 0 );
      }
      v11 = sub_18008EC80(v29, a1, a2, v31);
      if ( v11 != 0 || (v11 = sub_180090160(v29, v31, aCommuterCode_2, a3)) != 0 )
      {
LABEL_47:
        sub_18008E4D0(&v29, 3);
        goto LABEL_48;
      }
      v11 = sub_180090160(v29, v31, aStatus_8, a1_2);
      if ( v11 != 0
        || (a4 == 0 ? (v26 = a0_3, v27 = aIsRemote_0) : (v26 = a1_3, v27 = aIsRemote),
            (v11 = sub_180090160(v29, v31, v27, v26)) != 0) )
      {
        sub_18008EF50(v29, v31);
        goto LABEL_47;
      }
      sub_18008E4D0(&v29, 3);
      sub_18008E1E0(v30);
      sub_18008BAD0(v28, MultiByteStr, v35, 1);
      sub_18008D450(v28);
      return 0;
    }
  }
  return result;
}
