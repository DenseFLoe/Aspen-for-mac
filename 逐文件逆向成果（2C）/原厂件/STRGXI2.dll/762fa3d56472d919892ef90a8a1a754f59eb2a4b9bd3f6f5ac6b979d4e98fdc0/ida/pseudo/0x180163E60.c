__int64 __fastcall sub_180163E60(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 v7; // rbx
  char *v8; // rax
  __int64 i; // rcx
  __int64 v10; // rdi
  __int64 v11; // rcx
  char v13[256]; // [rsp+20h] [rbp-138h] BYREF

  if ( a1 == 0 || a2 < 16 || a3 == 0 || a4 < 16 )
    return 4294967294LL;
  v7 = 0;
  v8 = v13;
  for ( i = 4; i != 0; --i )
  {
    *(_QWORD *)v8 = 0;
    *((_QWORD *)v8 + 1) = 0;
    *((_QWORD *)v8 + 2) = 0;
    v8 += 64;
    *((_QWORD *)v8 - 5) = 0;
    *((_QWORD *)v8 - 4) = 0;
    *((_QWORD *)v8 - 3) = 0;
    *((_QWORD *)v8 - 2) = 0;
    *((_QWORD *)v8 - 1) = 0;
  }
  strcpy(v13, "newOkcireD");
  v10 = -1;
  do
  {
    v11 = -1;
    do
      ++v11;
    while ( v13[v11] != 0 );
    if ( (unsigned __int64)(v11 + 4) >= 0x100 )
      break;
    sprintf(&v13[v11], " %2X ", *(unsigned __int8 *)(v7 + a1));
    ++v7;
  }
  while ( v7 < 16 );
  do
    ++v10;
  while ( v13[v10] != 0 );
  return (unsigned int)((__int64 (__fastcall *)(char *, __int64, __int64, _QWORD))sub_180172930)(
                         v13,
                         v10,
                         a3,
                         (unsigned int)a4) != 0
       ? 0xFFFFFFFE
       : 0;
}
