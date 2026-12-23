void __stdcall sub_10291A40(int *a1)
{
  char *v1; // eax
  unsigned int i; // esi
  int v3; // edx
  unsigned int v4[16]; // [esp+4h] [ebp-44h] BYREF

  if ( a1 != nullptr )
  {
    memset(v4, 0, sizeof(v4));
    v1 = (char *)a1 + 41;
    for ( i = 0; i < 0x10; ++i )
    {
      v3 = (unsigned __int8)*(v1 - 1);
      v1 += 4;
      v4[i] = (unsigned __int8)*(v1 - 2)
            + (((unsigned __int8)*(v1 - 3) + (((unsigned __int8)*(v1 - 4) + (v3 << 8)) << 8)) << 8);
    }
    sub_10290EA0(a1, v4);
  }
}
