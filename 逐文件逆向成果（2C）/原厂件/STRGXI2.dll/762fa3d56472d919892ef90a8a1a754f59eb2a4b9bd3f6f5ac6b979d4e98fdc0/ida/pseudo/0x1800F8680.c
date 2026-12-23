__int64 sub_1800F8680()
{
  int v0; // edx
  int v1; // eax
  char v2; // dl
  unsigned int v3; // edx
  __int64 v4; // rbx

  v0 = dword_1804A82B8;
  if ( dword_1804A82B8 >= 1024 )
  {
    if ( (unsigned int)sub_1800F5A40((__int64)byte_180533170, 1024) != 0 )
      sub_1800F5810((__int64)byte_180533170, 1024);
    v0 = 0;
  }
  v1 = v0 + 1;
  v2 = byte_180533170[v0];
  dword_1804A82B8 = v1;
  v3 = v2 & 3;
  if ( v3 == 0 )
    v3 = 1;
  v4 = v3;
  while ( 1 )
  {
    if ( v1 >= 1024 )
    {
      if ( (unsigned int)sub_1800F5A40((__int64)byte_180533170, 1024) != 0 )
        sub_1800F5810((__int64)byte_180533170, 1024);
      v1 = 0;
    }
    dword_1804A82B8 = v1 + 1;
    if ( (byte_180533170[v1] & 3) != 0 )
      sub_1800F81E0();
    else
      sub_1800F8430();
    if ( --v4 == 0 )
      break;
    v1 = dword_1804A82B8;
  }
  return 0;
}
