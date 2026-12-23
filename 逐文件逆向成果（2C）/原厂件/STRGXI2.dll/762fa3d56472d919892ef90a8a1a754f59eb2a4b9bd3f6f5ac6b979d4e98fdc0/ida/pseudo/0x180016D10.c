__int64 __fastcall sub_180016D10(const char *a1, char *String, int *a3, __int64 *a4)
{
  int v5; // edx
  unsigned int v8; // ebx
  int v9; // r12d
  unsigned int v10; // edi
  int v11; // ebp
  __int16 v12; // r14
  u_short v14; // ax
  u_short v15; // ax
  u_short v16; // r14
  struct servent *v17; // rax
  struct servent *v18; // rax
  __int16 v19; // ax
  char v20; // al
  const char *v21; // rcx
  u_long v22; // esi
  u_long v23; // ecx
  _DWORD *v24; // rax
  char *v25; // rax
  unsigned int v26; // [rsp+30h] [rbp-48h]
  char *EndPtr; // [rsp+38h] [rbp-40h] BYREF
  __int16 s_port; // [rsp+80h] [rbp+8h]
  u_short v29; // [rsp+98h] [rbp+20h]

  v5 = 0;
  v8 = 0;
  LOBYTE(v9) = 0;
  v10 = 0;
  v26 = 0;
  v29 = 0;
  EndPtr = nullptr;
  v11 = 0;
  v12 = 0;
  s_port = 0;
  *a4 = 0;
  if ( a1 == nullptr && String == nullptr )
    return 11001;
  if ( a3 != nullptr )
  {
    if ( *((_QWORD *)a3 + 2) != 0 || *((_QWORD *)a3 + 3) != 0 || *((_QWORD *)a3 + 4) != 0 || *((_QWORD *)a3 + 5) != 0 )
      return 11003;
    v9 = *a3;
    if ( (*a3 & 2) != 0 && a1 == nullptr )
      return 10022;
    if ( (a3[1] & 0xFFFFFFFD) != 0 )
      return 10047;
    v10 = a3[2];
    if ( v10 > 3 )
      return 10044;
    v26 = a3[3];
  }
  if ( String == nullptr )
  {
LABEL_38:
    v16 = v29;
    goto LABEL_39;
  }
  v14 = strtoul(String, &EndPtr, 10);
  v29 = v14;
  if ( *EndPtr != 0 )
  {
    if ( (v10 & 0xFFFFFFFD) == 0 )
    {
      v17 = getservbyname(String, proto);
      if ( v17 != nullptr )
      {
        s_port = v17->s_port;
        v29 = s_port;
      }
    }
    if ( v10 <= 1 && (v18 = getservbyname(String, aTcp)) != nullptr )
    {
      v12 = v18->s_port;
      v19 = v12;
      v29 = v12;
    }
    else
    {
      v19 = v29;
    }
    if ( v19 == 0 )
    {
      v8 = 11001;
      if ( v10 != 0 )
        return 10109;
      return v8;
    }
    if ( v10 == 0 )
    {
      v10 = 2 - (v12 != 0);
      if ( v12 != 0 && s_port != 0 )
        v11 = 1;
    }
    v5 = 0;
    goto LABEL_38;
  }
  v15 = htons(v14);
  v5 = 0;
  s_port = v15;
  v16 = v15;
  if ( v10 == 0 )
  {
    v11 = 1;
    v10 = 1;
  }
LABEL_39:
  if ( a1 == nullptr )
  {
    v23 = 2130706433;
    if ( (v9 & 1) != 0 )
      v23 = 0;
    v22 = htonl(v23);
LABEL_53:
    v24 = (_DWORD *)sub_1800176A0(v10, v26, v16, v22);
    *a4 = (__int64)v24;
    if ( v24 == nullptr
      || a1 != nullptr
      && (*v24 |= 4u, (v9 & 2) != 0)
      && (v25 = inet_ntoa((struct in_addr)v22), *(_QWORD *)(*a4 + 24) = sub_1800178A0(v25), *(_QWORD *)(*a4 + 24) == 0) )
    {
      v8 = 8;
      goto LABEL_60;
    }
    goto LABEL_58;
  }
  v20 = *a1;
  v21 = a1;
  if ( *a1 != 0 )
  {
    do
    {
      if ( v20 == 46 )
        ++v5;
      v20 = *++v21;
    }
    while ( v20 != 0 );
    if ( v5 == 3 )
    {
      v22 = inet_addr(a1);
      if ( v22 != -1 )
        goto LABEL_53;
    }
  }
  if ( (v9 & 4) == 0 )
  {
    v8 = sub_1800174F0((int)a1, v10, v26, v9 & 2, (__int64)a4);
    if ( v8 != 0 )
      goto LABEL_60;
LABEL_58:
    if ( v11 == 0 )
      return v8;
    v8 = sub_180016AB0(s_port, *a4);
    if ( v8 == 0 )
      return v8;
    goto LABEL_60;
  }
  v8 = 11001;
LABEL_60:
  sub_180016CB0((_QWORD *)*a4);
  *a4 = 0;
  return v8;
}
