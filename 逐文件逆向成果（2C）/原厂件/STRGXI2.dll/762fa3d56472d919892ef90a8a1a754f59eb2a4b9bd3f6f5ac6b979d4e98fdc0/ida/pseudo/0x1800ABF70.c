__int64 sub_1800ABF70()
{
  signed int v0; // eax
  unsigned int v1; // ebx
  __int64 v3; // rdi
  char *v4; // rax
  char *v5; // rsi
  unsigned int v6; // ebx
  __int64 v7; // rbx
  __int64 v8; // rdi
  int v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0;
  v0 = sub_18001C970((__int64)&unk_1804A3140, 0);
  v1 = v0;
  if ( v0 >= 0 )
  {
    sub_1800AB660(v0, 0xAu, nullptr, &v9);
    v3 = v9;
    if ( v9 <= 0 )
    {
      return 0;
    }
    else
    {
      v4 = (char *)sub_180025470((unsigned int)(1500 * v9));
      v5 = v4;
      if ( v4 != nullptr )
      {
        memset(v4, 0, 1500 * v3);
        v6 = sub_1800AB660(v1, 0xAu, v5, &v9);
        if ( v6 != 0 )
        {
          free(v5);
          return v6;
        }
        else
        {
          if ( v9 > 0 )
          {
            v7 = (__int64)v5;
            v8 = (unsigned int)v9;
            do
            {
              sub_180058CE0(v7);
              v7 += 1500;
              --v8;
            }
            while ( v8 != 0 );
          }
          free(v5);
          return 0;
        }
      }
      else
      {
        sub_180025630(4u, off_1804A3028[0], 581, (const char *)0x12);
        return 3509;
      }
    }
  }
  else
  {
    sub_180025630(4u, off_1804A3028[0], 570, (const char *)0x13E);
    return 3501;
  }
}
