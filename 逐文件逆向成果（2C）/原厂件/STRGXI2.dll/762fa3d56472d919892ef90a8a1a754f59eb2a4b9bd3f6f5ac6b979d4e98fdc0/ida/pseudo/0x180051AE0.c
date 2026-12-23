_QWORD *sub_180051AE0()
{
  _QWORD *v0; // rax
  _QWORD *v1; // rbx
  void *v2; // rax
  void *v3; // rax
  void *v4; // rax
  void *v5; // rax
  void *v6; // rax
  void *v7; // rax
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx
  void *v14; // rcx

  v0 = sub_180025470(0xE8u);
  v1 = v0;
  if ( v0 != nullptr )
  {
    memset(v0, 0, 0xE8u);
    v2 = sub_180025470(0x64u);
    v1[3] = v2;
    if ( v2 != nullptr )
    {
      v3 = sub_180025470(0x64u);
      v1[1] = v3;
      if ( v3 != nullptr )
      {
        v4 = sub_180025470(0x40u);
        v1[2] = v4;
        if ( v4 != nullptr )
        {
          v5 = sub_180025470(0x40u);
          v1[4] = v5;
          if ( v5 != nullptr )
          {
            v6 = sub_180025470(0x40u);
            v1[5] = v6;
            if ( v6 != nullptr )
            {
              v7 = sub_180025470(0x64u);
              v1[13] = v7;
              if ( v7 != nullptr )
                return v1;
            }
          }
        }
      }
    }
    v9 = (void *)v1[3];
    if ( v9 != nullptr )
    {
      free(v9);
      v1[3] = 0;
    }
    v10 = (void *)v1[1];
    if ( v10 != nullptr )
    {
      free(v10);
      v1[1] = 0;
    }
    v11 = (void *)v1[2];
    if ( v11 != nullptr )
    {
      free(v11);
      v1[2] = 0;
    }
    v12 = (void *)v1[4];
    if ( v12 != nullptr )
    {
      free(v12);
      v1[4] = 0;
    }
    v13 = (void *)v1[5];
    if ( v13 != nullptr )
    {
      free(v13);
      v1[5] = 0;
    }
    v14 = (void *)v1[13];
    if ( v14 != nullptr )
    {
      free(v14);
      v1[13] = 0;
    }
    free(v1);
  }
  sub_180025630(4u, off_180497E50, 1358, (const char *)0x12);
  return nullptr;
}
