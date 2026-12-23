__int64 __fastcall sub_1801A1F90(char *Buffer, int a2)
{
  __int64 v2; // rbp
  SOCKET v4; // rdi
  const char *v5; // rax
  int namelen; // [rsp+20h] [rbp-38h] BYREF
  struct sockaddr name; // [rsp+28h] [rbp-30h] BYREF

  v2 = a2;
  namelen = 16;
  v4 = socket(6, 5, 1256);
  if ( v4 != -1 )
  {
    memset(&name, 0, namelen);
    name.sa_family = 6;
    if ( bind(v4, &name, namelen) != -1 && getsockname(v4, &name, &namelen) != -1 )
    {
      v5 = (const char *)sub_1801A2770(&name);
      snprintf(Buffer, (int)v2 - 1, v5);
      Buffer[v2 - 1] = 0;
      closesocket(v4);
      return 0;
    }
    closesocket(v4);
  }
  snprintf(Buffer, (int)v2 - 1, a00000000FfFfFf_2);
  Buffer[v2 - 1] = 0;
  return 1;
}
