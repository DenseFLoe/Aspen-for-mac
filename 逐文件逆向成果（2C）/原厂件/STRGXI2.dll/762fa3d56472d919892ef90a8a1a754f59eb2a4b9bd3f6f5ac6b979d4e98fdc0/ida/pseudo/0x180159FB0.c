__int64 __fastcall sub_180159FB0(int a1, _BYTE *a2, char *a3, int a4)
{
  __int64 v4; // rdi
  __int64 v8; // rax
  size_t v9; // r8
  char Source[96]; // [rsp+20h] [rbp-168h] BYREF
  char Buffer[208]; // [rsp+80h] [rbp-108h] BYREF

  v4 = a4;
  if ( a1 >= 100 )
  {
    if ( a1 > 0xFFFF )
      snprintf(Buffer, 0xC7u, aB0Dd, 10);
    else
      snprintf(Buffer, 0xC7u, aA0Dd_1, 5);
  }
  else
  {
    if ( a1 == -1 )
      return 1;
    snprintf(Buffer, 0xC7u, a0Dd_1, 2);
  }
  Buffer[199] = 0;
  snprintf(Source, 0x50u, Buffer, (unsigned int)a1);
  Source[80] = 0;
  sub_180154A90(Source, a2, 81);
  v8 = -1;
  do
    ++v8;
  while ( Source[v8] != 0 );
  v9 = (int)v4 - 1;
  if ( (int)v8 >= (int)v4 )
  {
    sub_180154A30(a3, Source, v9);
    return 1;
  }
  strncpy(a3, Source, v9);
  a3[v4 - 1] = 0;
  return 0;
}
