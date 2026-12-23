void __fastcall sub_18001B820(int a1, const char *a2)
{
  char *v3; // rax
  char *v4; // rdi
  char *v5; // rax
  char *v6; // rdi
  char *v7; // rax
  char *v8; // rdi

  if ( a2 != nullptr && *a2 != 0 )
  {
    if ( a1 != 0 )
    {
      if ( a1 == 1 )
      {
        if ( qword_1804EFB28 != nullptr )
        {
          free(qword_1804EFB28);
          qword_1804EFB28 = nullptr;
        }
        v5 = (char *)sub_180025470(0x410u);
        v6 = v5;
        qword_1804EFB28 = v5;
        if ( v5 != nullptr )
        {
          memset(v5, 0, 0x410u);
          strncpy(v6, a2, 0x40Fu);
          *((_BYTE *)qword_1804EFB28 + 1039) = 0;
        }
      }
      else if ( a1 == 3 )
      {
        if ( qword_1804EFB38 != nullptr )
        {
          free(qword_1804EFB38);
          qword_1804EFB38 = nullptr;
        }
        v7 = (char *)sub_180025470(0x410u);
        v8 = v7;
        qword_1804EFB38 = v7;
        if ( v7 != nullptr )
        {
          memset(v7, 0, 0x410u);
          strncpy(v8, a2, 0x40Fu);
          *((_BYTE *)qword_1804EFB38 + 1039) = 0;
        }
      }
    }
    else
    {
      if ( Block != nullptr )
      {
        free(Block);
        Block = nullptr;
      }
      v3 = (char *)sub_180025470(0x410u);
      v4 = v3;
      Block = v3;
      if ( v3 != nullptr )
      {
        memset(v3, 0, 0x410u);
        strncpy(v4, a2, 0x40Fu);
        *((_BYTE *)Block + 1039) = 0;
      }
    }
  }
}
