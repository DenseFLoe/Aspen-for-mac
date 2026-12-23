__int64 sub_18015B030()
{
  unsigned int v0; // ebx
  SOCKET v1; // rax
  CHAR *v2; // rax
  char *v3; // rsi
  __int64 v4; // rdi
  __int64 v5; // rcx
  char *v6; // rax
  char *v7; // rbp
  char *v9; // rcx

  v0 = dword_1805437B4;
  if ( dword_1805437B4 == 0 )
  {
    v0 = dword_1805437AC;
    if ( dword_1805437AC == 0 )
    {
      v1 = sub_1801794F0(2, 2, 17);
      if ( v1 == -1 )
      {
        v0 = dword_1805437AC;
      }
      else
      {
        closesocket(v1);
        v0 = dword_1805437AC | 1;
        dword_1805437AC |= 1u;
      }
    }
    dword_1805437B4 = v0;
  }
  v2 = sub_180148750(aLsprotocol_0);
  v3 = v2;
  if ( v2 != nullptr )
  {
    v4 = -1;
    v5 = -1;
    do
      ++v5;
    while ( v2[v5] != 0 );
    v6 = (char *)sub_180145A10((unsigned int)(v5 + 1));
    v7 = v6;
    if ( v6 != nullptr )
    {
      while ( v3[++v4] != 0 )
        ;
      strncpy(v6, v3, v4 + 1);
      free(v3);
      strupr(v7);
      if ( strcmp(v7, aUdp_1) == 0 || strcmp(v7, aTcp_1) == 0 )
      {
        v0 = dword_1805437B4;
        if ( (dword_1805437B4 & 1) != 0 )
          v0 = 1;
      }
      v9 = v7;
    }
    else
    {
      v9 = v3;
    }
    free(v9);
  }
  return v0;
}
