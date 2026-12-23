__int64 __fastcall sub_180017790(const char *a1, int a2, int a3, __int16 a4, char *Destination, _QWORD *a6)
{
  _QWORD *v6; // rdi
  struct hostent *v10; // rax
  const char **p_h_name; // rsi
  int **h_addr_list; // rbx
  int *v13; // rcx
  char *v14; // rax
  int v16; // eax
  int v17; // eax

  v6 = a6;
  *a6 = 0;
  *Destination = 0;
  v10 = gethostbyname(a1);
  p_h_name = (const char **)&v10->h_name;
  if ( v10 == nullptr )
  {
    v16 = WSAGetLastError() - 11001;
    if ( v16 != 0 )
    {
      v17 = v16 - 1;
      if ( v17 == 0 )
        return 11002;
      if ( v17 == 1 )
        return 11003;
    }
    return 11001;
  }
  if ( v10->h_addrtype == 2
    && v10->h_length == 4
    && (h_addr_list = (int **)v10->h_addr_list, v13 = *h_addr_list, *h_addr_list != nullptr) )
  {
    while ( 1 )
    {
      v14 = (char *)sub_1800176A0(a2, a3, a4, *v13);
      *v6 = v14;
      if ( v14 == nullptr )
        return 8;
      v13 = h_addr_list[1];
      ++h_addr_list;
      v6 = v14 + 40;
      if ( v13 == nullptr )
        goto LABEL_7;
    }
  }
  else
  {
LABEL_7:
    strncpy(Destination, *p_h_name, 0x400u);
    Destination[1024] = 0;
    return 0;
  }
}
