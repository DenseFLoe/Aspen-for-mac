int __fastcall sub_18025AEE0(__int64 a1)
{
  char *v1; // rax
  size_t v2; // rax
  size_t v3; // rax
  size_t v4; // rax
  size_t v5; // rax
  size_t v6; // rax
  size_t v7; // rax
  size_t v8; // rax
  size_t v9; // rax
  size_t v10; // rax
  size_t v11; // rax
  size_t v12; // rax
  char *v13; // rax
  int v15; // [rsp+20h] [rbp-38h]
  int v16; // [rsp+24h] [rbp-34h]
  int v17; // [rsp+24h] [rbp-34h]
  int v18; // [rsp+28h] [rbp-30h] BYREF
  int v19; // [rsp+2Ch] [rbp-2Ch] BYREF
  char *Str; // [rsp+30h] [rbp-28h]
  _DWORD *v21; // [rsp+38h] [rbp-20h]
  char *Source; // [rsp+40h] [rbp-18h]
  char *v23; // [rsp+48h] [rbp-10h]

  v21 = (_DWORD *)sub_18025C1B0(&unk_1804ED608);
  Source = nullptr;
  Str = nullptr;
  v18 = 0;
  v16 = 0;
  if ( v21 != nullptr )
  {
    v19 = 0;
    LODWORD(v1) = a1;
    if ( *(_DWORD *)(a1 + 64) != 0 )
    {
      LODWORD(v1) = sub_18000B0D0(0x3FFFu, (__int64)v21, (__int64)&v19);
      v16 = (int)v1;
      if ( (_DWORD)v1 != 0 )
      {
        v1 = "ERROR: Failed to obtain machine identification elements.";
        Source = "ERROR: Failed to obtain machine identification elements.";
      }
    }
    if ( v16 == 0 )
    {
      LODWORD(v1) = sub_18000B2A0((__int64)v21, **(_DWORD **)(a1 + 72), (__int64)&v18);
      v17 = (int)v1;
      if ( (_DWORD)v1 != 0 )
      {
        v1 = "ERROR: Failed to create Lockcode from MachineID.";
        Source = "ERROR: Failed to create Lockcode from MachineID.";
      }
      if ( v17 == 0 )
      {
        LODWORD(v1) = a1;
        if ( *(_QWORD *)(a1 + 80) != 0 )
        {
          v1 = *(char **)(a1 + 80);
          *(_DWORD *)v1 = v18;
        }
      }
      v15 = 0;
      if ( v17 == 0 )
      {
        LODWORD(v1) = a1;
        if ( *(_QWORD *)(a1 + 88) != 0 )
        {
          v23 = (char *)operator new(0x400u);
          Str = v23;
          *v23 = 0;
          if ( (**(_DWORD **)(a1 + 72) & 1) == 0 )
          {
            v2 = strlen(Str);
            sprintf(&Str[v2], "ID PROM(Unix hostid) : 0x%lx\n", *v21);
          }
          if ( ((**(int **)(a1 + 72) >> 1) & 1) != 0 )
          {
            v3 = strlen(Str);
            sprintf(&Str[v3], "IP Address : %s\n", (const char *)(unsigned int)((_DWORD)v21 + 4));
          }
          if ( ((**(int **)(a1 + 72) >> 2) & 1) != 0 )
          {
            v4 = strlen(Str);
            sprintf(&Str[v4], "Disk ID : 0x%lx\n", v21[17]);
          }
          if ( ((**(int **)(a1 + 72) >> 3) & 1) != 0 )
          {
            v5 = strlen(Str);
            sprintf(&Str[v5], "Host Name : %s\n", (const char *)(unsigned int)((_DWORD)v21 + 72));
          }
          if ( ((**(int **)(a1 + 72) >> 4) & 1) != 0 )
          {
            v6 = strlen(Str);
            sprintf(&Str[v6], "Ethernet Address : %s\n", (const char *)(unsigned int)((_DWORD)v21 + 136));
          }
          if ( ((**(int **)(a1 + 72) >> 5) & 1) != 0 )
          {
            v7 = strlen(Str);
            sprintf(&Str[v7], "Netware IPX Address : 0x%lx", v21[50]);
          }
          if ( ((**(int **)(a1 + 72) >> 6) & 1) != 0 )
          {
            v8 = strlen(Str);
            sprintf(&Str[v8], "Netware Serial Number : 0x%lx", v21[51]);
          }
          if ( ((**(int **)(a1 + 72) >> 7) & 1) != 0 )
          {
            v9 = strlen(Str);
            sprintf(&Str[v9], "Sentinel Computer ID : %s\n", (const char *)(unsigned int)((_DWORD)v21 + 208));
          }
          if ( ((**(int **)(a1 + 72) >> 9) & 1) != 0 )
          {
            v10 = strlen(Str);
            sprintf(&Str[v10], "CPU Serial No : 0x%s\n", (const char *)(unsigned int)((_DWORD)v21 + 280));
          }
          if ( ((**(int **)(a1 + 72) >> 8) & 1) != 0 )
          {
            v11 = strlen(Str);
            sprintf(&Str[v11], "GreenKey Serial No : %d\n", v21[68]);
          }
          v15 = v18;
          v12 = strlen(Str);
          LODWORD(v1) = sprintf(&Str[v12], "Lockcode : 0x%lx\n", v18);
        }
      }
      if ( v15 != 0 )
      {
        LODWORD(v1) = a1;
        if ( *(_QWORD *)(a1 + 88) != 0 )
          LODWORD(v1) = (unsigned int)sub_180249650(
                                        *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a1 + 88),
                                        Str);
      }
      if ( v15 == 0 )
      {
        v1 = "No machine ID for this type";
        Source = "No machine ID for this type";
      }
    }
  }
  else
  {
    v1 = "ERROR: Failed to initialize machine identification structure.";
    Source = "ERROR: Failed to initialize machine identification structure.";
  }
  if ( Source != nullptr )
  {
    v13 = strdup(Source);
    LODWORD(v1) = (unsigned int)sub_180249650(
                                  *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a1 + 96),
                                  v13);
  }
  return (int)v1;
}
