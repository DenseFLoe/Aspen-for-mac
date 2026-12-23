BOOL sub_1004D469()
{
  BOOL result; // eax
  void *v1; // esi

  for ( result = sub_100224D0(dword_1051D474); !result; result = sub_100224D0(dword_1051D474) )
  {
    v1 = (void *)sub_10022532(dword_1051D474);
    sub_100225B3((void **)&dword_1051D474, (int)v1);
    if ( v1 != nullptr )
      free(v1);
  }
  dword_1051D46C = 0;
  return result;
}
