char __fastcall sub_1802E4510(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  struct hostent *v3; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // rax
  char v6; // [rsp+20h] [rbp-98h]
  struct hostent *v7; // [rsp+30h] [rbp-88h]
  const char *Str; // [rsp+38h] [rbp-80h]
  char addr[8]; // [rsp+48h] [rbp-70h] BYREF
  char *cp; // [rsp+50h] [rbp-68h]
  char *v11; // [rsp+58h] [rbp-60h]
  struct in_addr in; // [rsp+60h] [rbp-58h] BYREF
  unsigned __int64 v13; // [rsp+68h] [rbp-50h]
  __int64 v14; // [rsp+70h] [rbp-48h]
  __int64 v15; // [rsp+78h] [rbp-40h]
  __int64 v16; // [rsp+80h] [rbp-38h]
  __int64 v17; // [rsp+88h] [rbp-30h]
  _BYTE v18[8]; // [rsp+90h] [rbp-28h] BYREF
  char *v19; // [rsp+A0h] [rbp-18h]
  char *v20; // [rsp+A8h] [rbp-10h]

  v14 = *(_QWORD *)sub_1802EF8E0(&qword_18054ACB0, v18, a1);
  v17 = qword_18054ACB0;
  v16 = qword_18054ACB0;
  if ( v14 == qword_18054ACB0 )
  {
    v6 = 0;
    v15 = *(_QWORD *)(a1 + 16);
    if ( v15 != 0 )
    {
      if ( *(_QWORD *)(a1 + 24) < 0x10u )
      {
        v11 = (char *)a1;
      }
      else
      {
        v11 = v19;
        v11 = *(char **)a1;
      }
      if ( isalpha(*v11) != 0 )
      {
        v3 = *(_QWORD *)(a1 + 24) < 0x10u ? gethostbyname((const char *)a1) : gethostbyname(*(const char **)a1);
        v7 = v3;
      }
      else
      {
        if ( *(_QWORD *)(a1 + 24) < 0x10u )
        {
          cp = (char *)a1;
        }
        else
        {
          cp = v20;
          cp = *(char **)a1;
        }
        *(_DWORD *)addr = inet_addr(cp);
        v7 = gethostbyaddr(addr, 4, 2);
      }
      if ( v7 != nullptr && *v7->h_addr_list != nullptr )
      {
        memmove(&in, *(const void **)v7->h_addr_list, 4u);
        Str = inet_ntoa(in);
        if ( *Str != 0 )
          v13 = strlen(Str);
        else
          v13 = 0;
        std::string::assign(a2, Str, v13);
        v4 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802DBE70(
                                                                                                     (void ****)&qword_18054ACB0,
                                                                                                     a1);
        sub_1802495B0(v4, a2);
        v5 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802DBE70(
                                                                                                     (void ****)&qword_18054ACB0,
                                                                                                     (__int64)a2);
        sub_1802495B0(v5, a2);
        return 1;
      }
    }
    return v6;
  }
  else
  {
    sub_1802495B0(
      a2,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(v14 + 64));
    return 1;
  }
}
