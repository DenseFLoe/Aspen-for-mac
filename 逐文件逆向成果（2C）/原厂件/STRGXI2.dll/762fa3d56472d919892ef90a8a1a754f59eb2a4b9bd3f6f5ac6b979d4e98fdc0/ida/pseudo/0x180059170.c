__int64 __fastcall sub_180059170(unsigned int a1)
{
  char **v3; // rbx
  char *v4; // rdx
  _BYTE *v5; // rax
  char v6; // cl
  char **i; // rdi
  void *Block; // [rsp+20h] [rbp-608h] BYREF
  _BYTE v9[1504]; // [rsp+30h] [rbp-5F8h] BYREF

  Block = nullptr;
  if ( (unsigned int)sub_18001C430() != 1 )
  {
    if ( (unsigned int)sub_18001C430() == 2 )
      return sub_1800ABF70(a1);
    if ( (unsigned int)sub_1800A40B0(&Block) == 0 )
    {
      v3 = (char **)Block;
      if ( Block != nullptr )
      {
        do
        {
          memset(v9, 0, 0x5DCu);
          v4 = *v3;
          v5 = v9;
          do
          {
            v6 = *v4;
            ++v5;
            ++v4;
            *(v5 - 1) = v6;
          }
          while ( v6 != 0 );
          sub_180058CE0((__int64)v9);
          v3 = (char **)v3[1];
        }
        while ( v3 != nullptr );
        v3 = (char **)Block;
      }
      for ( i = v3; i != nullptr; v3 = i )
      {
        i = (char **)i[1];
        free(*v3);
        free(v3);
      }
    }
  }
  return 0;
}
