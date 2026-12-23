__int64 __fastcall sub_18004D7F0(char *a1, char *a2, int a3, __int64 a4, _DWORD *a5)
{
  char *v8; // rbx
  __int64 result; // rax
  int v10; // r12d
  FILE *v11; // rax
  unsigned int v12; // r15d
  __int64 v13; // rax
  CHAR *v14; // rcx
  char v15; // al
  char *v16; // rcx
  __int64 v18; // r9
  char v19; // al
  unsigned __int8 *v20; // rax
  int v21; // ecx
  int v22; // edx
  char *v23; // rcx
  __int64 v24; // rsi
  char v25; // al
  unsigned __int8 *v26; // rax
  int v27; // ecx
  int v28; // edx
  char *v29; // r8
  int v30; // ebx
  char *v31; // rcx
  __int64 v32; // rsi
  char v33; // al
  unsigned __int8 *v34; // rax
  int v35; // ecx
  int v36; // edx
  _BYTE v37[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v38; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v39; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v40[111]; // [rsp+60h] [rbp-A0h] BYREF
  char v41; // [rsp+CFh] [rbp-31h] BYREF
  CHAR v42[80]; // [rsp+D0h] [rbp-30h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+120h] [rbp+20h] BYREF
  char v44[1040]; // [rsp+530h] [rbp+430h] BYREF
  _BYTE v45[2512]; // [rsp+940h] [rbp+840h] BYREF
  _BYTE v46[2512]; // [rsp+1310h] [rbp+1210h] BYREF

  v8 = a1;
  if ( a1 != nullptr )
  {
    if ( a2 == nullptr )
      return 9001;
  }
  else if ( a3 <= 0 )
  {
    return 9001;
  }
  if ( (unsigned int)sub_18004CA80(MultiByteStr, v44) != 0 )
    return 0;
  v10 = 0;
  result = sub_18008B9F0(1, 1, 0, 0, 1, (__int64)&qword_1804FA5E8, 0, 0, (__int64)v37);
  if ( (_DWORD)result == 0 )
  {
    if ( (unsigned int)sub_18004A9F0(MultiByteStr, 0) == -1 )
    {
      v11 = sub_180031CA0(MultiByteStr, aW_30);
      if ( v11 == nullptr )
      {
        sub_18008D450(v37);
        return 813;
      }
      fclose(v11);
    }
    if ( (unsigned int)sub_18008BD50(v37, MultiByteStr, 0) == 815 )
    {
      v12 = sub_18008D660(v37, MultiByteStr, v44);
      if ( v12 != 0 )
        goto LABEL_21;
      if ( (unsigned int)sub_18004A9F0(MultiByteStr, 0) != -1 )
        sub_18001F070(MultiByteStr);
      v12 = sub_18008BD50(v37, MultiByteStr, 0);
      if ( v12 != 0 )
        goto LABEL_21;
    }
    v12 = sub_18008E010((unsigned int)&v38, 0, 0, 0, 0, 0, 0, 0);
    if ( v12 != 0 )
    {
LABEL_20:
      sub_18008BAD0(v37, MultiByteStr, v44, 0);
LABEL_21:
      sub_18008D450(v37);
      return v12;
    }
    v12 = sub_18008E220(v38, MultiByteStr, 1, &v39, 3, 0);
    if ( v12 != 0 )
    {
      sub_18008E1E0(&v38);
      goto LABEL_20;
    }
    if ( v8 != nullptr )
    {
      v13 = -1;
      do
        ++v13;
      while ( a2[v13] != 0 );
      if ( v13 == 0 )
        strcpy(a2, "0.0.0");
      if ( (unsigned int)sub_18008E920(v39, v8, a2, v40) != 0 )
      {
        v14 = (CHAR *)(v42 - v8);
        do
        {
          v15 = *v8++;
          v8[(_QWORD)v14 - 1] = v15;
        }
        while ( v15 != 0 );
        v16 = &v41;
        while ( *++v16 != 0 )
          ;
        v18 = 0;
        do
        {
          v19 = byte_180497ACC[v18++];
          v16[v18 - 1] = v19;
        }
        while ( v19 != 0 );
        if ( (unsigned int)sub_18008E920(v39, v42, a2, v40) != 0
          || (unsigned int)sub_18008F780(v39, (unsigned int)v40, (unsigned int)aIsRemote_1, 2501, (__int64)v45) != 0 )
        {
          goto LABEL_54;
        }
        v20 = v45;
        do
        {
          v21 = v20[a1_6 - v45];
          v22 = *v20 - v21;
          if ( v22 != 0 )
            break;
          ++v20;
        }
        while ( v21 != 0 );
        if ( v22 == 0 )
        {
          if ( (unsigned int)sub_18008F780(v39, (unsigned int)v40, (unsigned int)aCommuterCode_9, 2501, (__int64)v45) == 0 )
          {
            sub_18008F780(v39, (unsigned int)v40, (unsigned int)aStatus_11, 2501, (__int64)v46);
            v23 = v45;
            v24 = a4 - (_QWORD)v45;
            do
            {
              v25 = *v23++;
              v23[v24 - 1] = v25;
            }
            while ( v25 != 0 );
            v26 = v46;
            do
            {
              v27 = v26[a1_7 - v46];
              v28 = *v26 - v27;
              if ( v28 != 0 )
                break;
              ++v26;
            }
            while ( v27 != 0 );
            LOBYTE(v10) = v28 == 0;
            *a5 = v10;
            sub_18008E4D0(&v39, 3);
            sub_18008E1E0(&v38);
            sub_18008BAD0(v37, MultiByteStr, v44, 0);
            sub_18008D450(v37);
            return 83;
          }
LABEL_54:
          sub_18008E4D0(&v39, 3);
          sub_18008E1E0(&v38);
          sub_18008BAD0(v37, MultiByteStr, v44, 0);
          sub_18008D450(v37);
          return 9002;
        }
      }
      if ( (unsigned int)sub_18008F780(v39, (unsigned int)v40, (unsigned int)aCommuterCode_10, 2501, (__int64)v45) != 0 )
        goto LABEL_54;
      v29 = aStatus_12;
      goto LABEL_57;
    }
    if ( (unsigned int)sub_18008E730(v39, v40) == 0 )
    {
      v30 = 2;
      if ( a3 < 2 )
      {
LABEL_53:
        if ( (unsigned int)sub_18008F780(v39, (unsigned int)v40, (unsigned int)aCommuterCode_11, 2501, (__int64)v45) != 0 )
          goto LABEL_54;
        v29 = aStatus_13;
LABEL_57:
        sub_18008F780(v39, (unsigned int)v40, (_DWORD)v29, 2501, (__int64)v46);
        v31 = v45;
        v32 = a4 - (_QWORD)v45;
        do
        {
          v33 = *v31++;
          v31[v32 - 1] = v33;
        }
        while ( v33 != 0 );
        v34 = v46;
        do
        {
          v35 = v34[a1_8 - v46];
          v36 = *v34 - v35;
          if ( v36 != 0 )
            break;
          ++v34;
        }
        while ( v35 != 0 );
        LOBYTE(v10) = v36 == 0;
        *a5 = v10;
        sub_18008E4D0(&v39, 3);
        sub_18008E1E0(&v38);
        sub_18008BAD0(v37, MultiByteStr, v44, 0);
        sub_18008D450(v37);
        return 0;
      }
      while ( (unsigned int)sub_18008EAE0(v39, v40) != 15 )
      {
        if ( ++v30 > a3 )
          goto LABEL_53;
      }
    }
    sub_18008E4D0(&v39, 3);
    sub_18008E1E0(&v38);
    sub_18008BAD0(v37, MultiByteStr, v44, 0);
    sub_18008D450(v37);
    return 9004;
  }
  return result;
}
