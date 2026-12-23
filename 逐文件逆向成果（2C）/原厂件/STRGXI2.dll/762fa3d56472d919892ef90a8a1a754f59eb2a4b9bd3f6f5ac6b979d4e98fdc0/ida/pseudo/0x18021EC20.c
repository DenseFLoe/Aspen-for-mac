__int64 __fastcall sub_18021EC20(const char *a1, char *a2, int a3)
{
  __int64 v3; // r15
  __int64 v6; // rdi
  unsigned __int64 v7; // rax
  int v8; // ebp
  int v9; // eax
  int v10; // ebp
  int v12; // [rsp+30h] [rbp-2398h] BYREF
  int v13; // [rsp+34h] [rbp-2394h] BYREF
  char Destination[7]; // [rsp+38h] [rbp-2390h] BYREF
  char v15; // [rsp+3Fh] [rbp-2389h]
  char v16[4512]; // [rsp+50h] [rbp-2378h] BYREF
  char Source[4512]; // [rsp+11F0h] [rbp-11D8h] BYREF

  v3 = a3;
  v12 = 0;
  v13 = 0;
  if ( a1 != nullptr && a2 != nullptr && a3 >= 1 )
  {
    v6 = -1;
    v7 = -1;
    do
      ++v7;
    while ( a1[v7] != 0 );
    if ( v7 >= 0xE )
    {
      strncpy(Destination, a1, 7u);
      v15 = 0;
      v8 = sub_1801AE5F0((__int64)Destination);
      strncpy(Destination, a1 + 7, 7u);
      v15 = 0;
      v9 = sub_1801AE5F0((__int64)Destination);
      v10 = v9 ^ v8;
      do
        ++v6;
      while ( a1[v6] != 0 );
      if ( (unsigned int)sub_18021F520(v10, v9, v6, (unsigned int)v16, 4500) != 0 )
        return 4294967294LL;
      if ( (unsigned int)sub_18021FA40((int)a1 + 14, (unsigned int)v16, 1, (unsigned int)Source, 4500) != 0 )
      {
        sub_180220290(v16, 4500);
        return 4294967294LL;
      }
      if ( (unsigned int)sub_180220290(v16, 4500) != 0 || (unsigned int)sub_18021F900(Source, &v12, &v13) == -2 )
        return 4294967294LL;
      if ( v10 != v12 )
        return 4294967294LL;
      strncpy(a2, Source, (int)v3 - 1);
      a2[v3 - 1] = 0;
      return 0;
    }
  }
  return 4294967294LL;
}
