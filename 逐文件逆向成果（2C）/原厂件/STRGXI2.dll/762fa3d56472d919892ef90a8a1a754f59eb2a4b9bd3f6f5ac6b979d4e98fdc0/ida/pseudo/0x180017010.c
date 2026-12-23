__int64 __fastcall sub_180017010(
        struct in_addr *a1,
        int a2,
        __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        unsigned __int64 a6,
        char a7)
{
  unsigned __int64 v7; // r12
  char *v9; // rbx
  unsigned __int64 v11; // rdi
  u_short s_w2; // r12
  const char *v13; // rdx
  struct servent *v14; // rax
  char *s_name; // rax
  u_short v16; // ax
  unsigned __int64 v17; // rax
  __int64 v18; // r14
  char v19; // al
  struct in_addr S_addr; // ecx
  struct hostent *v21; // rax
  char *h_name; // rbx
  char *v23; // rax
  int v24; // eax
  int v25; // eax
  __int64 v26; // rsi
  char v27; // al
  char addr[4]; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v29; // [rsp+28h] [rbp-50h]
  struct in_addr *v30; // [rsp+30h] [rbp-48h]
  char Buffer[8]; // [rsp+38h] [rbp-40h] BYREF

  strcpy(Buffer, "65535");
  v7 = a4;
  v29 = a4;
  v30 = a1;
  v9 = Buffer;
  if ( a1 == nullptr || (unsigned __int64)a2 < 0x10 )
    return 11003;
  if ( a1->S_un.S_un_w.s_w1 != 2 )
    return 10047;
  if ( (a3 == 0 || a4 == 0) && (a5 == 0 || a6 == 0) )
    return 11001;
  if ( (a7 & 2) != 0 && (a7 & 4) != 0 )
    return 10022;
  v11 = -1;
  if ( a5 != 0 && a6 != 0 )
  {
    s_w2 = a1->S_un.S_un_w.s_w2;
    if ( (a7 & 8) != 0 )
      goto LABEL_20;
    v13 = nullptr;
    if ( (a7 & 0x10) != 0 )
      v13 = proto;
    v14 = getservbyport(s_w2, v13);
    if ( v14 != nullptr && (s_name = v14->s_name) != nullptr )
    {
      v9 = s_name;
    }
    else
    {
LABEL_20:
      v16 = ntohs(s_w2);
      sprintf(Buffer, "%u", v16);
    }
    v17 = -1;
    do
      ++v17;
    while ( v9[v17] != 0 );
    if ( a6 <= v17 )
      return 11003;
    v18 = a5 - (_QWORD)v9;
    do
    {
      v19 = *v9++;
      v9[v18 - 1] = v19;
    }
    while ( v19 != 0 );
    a1 = v30;
    v7 = v29;
  }
  if ( a3 == 0 || v7 == 0 )
    return 0;
  S_addr = (struct in_addr)a1[1].S_un.S_addr;
  *(struct in_addr *)addr = S_addr;
  if ( (a7 & 2) != 0 )
  {
LABEL_43:
    h_name = inet_ntoa(S_addr);
    goto LABEL_44;
  }
  v21 = gethostbyaddr(addr, 4, 2);
  if ( v21 != nullptr )
  {
    h_name = v21->h_name;
    if ( v21->h_name != nullptr )
    {
      if ( (a7 & 1) != 0 )
      {
        v23 = strchr(v21->h_name, 46);
        if ( v23 != nullptr )
          *v23 = 0;
      }
      do
LABEL_44:
        ++v11;
      while ( h_name[v11] != 0 );
      if ( v7 > v11 )
      {
        v26 = a3 - (_QWORD)h_name;
        do
        {
          v27 = *h_name++;
          h_name[v26 - 1] = v27;
        }
        while ( v27 != 0 );
        return 0;
      }
      return 11003;
    }
  }
  if ( (a7 & 4) == 0 )
  {
    S_addr = *(struct in_addr *)addr;
    goto LABEL_43;
  }
  v24 = WSAGetLastError() - 11001;
  if ( v24 != 0 )
  {
    v25 = v24 - 1;
    if ( v25 == 0 )
      return 11002;
    if ( v25 == 1 )
      return 11003;
  }
  return 11001;
}
