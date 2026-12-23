int __cdecl sub_1005ED9F(int a1)
{
  int v1; // ebx
  size_t v3; // edi
  char *v4; // eax
  char *v5; // esi
  int v6; // edi
  int v7; // edi
  char *v8; // ebx
  int v9; // [esp+Ch] [ebp-4h] BYREF

  v9 = 0;
  v1 = sub_1000EB5A((int)&unk_102DD6F0, 0);
  if ( v1 < 0 )
  {
    sub_100149D8(4, off_1040625C[0], 569, (const char *)0x13E);
    return 3501;
  }
  sub_1005EFEB(v1, 10, nullptr, (int)&v9);
  if ( v9 > 0 )
  {
    v3 = 1500 * v9;
    v4 = (char *)sub_10014645(1500 * v9);
    v5 = v4;
    if ( v4 == nullptr )
    {
      sub_100149D8(4, off_1040625C[0], 580, (const char *)0x12);
      return 3509;
    }
    memset(v4, 0, v3);
    v6 = sub_1005EFEB(v1, 10, v5, (int)&v9);
    if ( v6 != 0 )
    {
      free(v5);
      return v6;
    }
    v7 = v9;
    if ( v9 > 0 )
    {
      v8 = v5;
      do
      {
        sub_10024A63(v8, a1);
        v8 += 1500;
        --v7;
      }
      while ( v7 != 0 );
    }
    free(v5);
  }
  return 0;
}
