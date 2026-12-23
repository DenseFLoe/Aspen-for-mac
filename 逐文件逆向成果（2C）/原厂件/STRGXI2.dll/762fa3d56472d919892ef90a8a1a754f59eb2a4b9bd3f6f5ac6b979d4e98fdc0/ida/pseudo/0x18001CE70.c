__int64 __fastcall sub_18001CE70(int a1, __int64 a2, char *a3, int a4)
{
  __int64 v4; // rbx
  __int64 v8; // rax
  size_t v9; // r8
  char Source[80]; // [rsp+20h] [rbp-158h] BYREF
  char Buffer[208]; // [rsp+70h] [rbp-108h] BYREF

  v4 = a4;
  if ( a1 >= 100 )
  {
    snprintf(Buffer, 0xC7u, aA0Dd, 5);
  }
  else
  {
    if ( a1 == -1 )
      return 1;
    snprintf(Buffer, 0xC7u, a0Dd, 2);
  }
  Buffer[199] = 0;
  snprintf(Source, 0x4Bu, Buffer, (unsigned int)a1);
  Source[75] = 0;
  sub_18002F7A0(Source, a2, 76);
  v8 = -1;
  do
    ++v8;
  while ( Source[v8] != 0 );
  v9 = (int)v4 - 1;
  if ( (int)v8 >= (int)v4 )
  {
    sub_18002F740(a3, Source, v9);
    return 1;
  }
  strncpy(a3, Source, v9);
  a3[v4 - 1] = 0;
  return 0;
}
