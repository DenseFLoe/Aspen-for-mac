char *__fastcall sub_180228F80(char *a1, int a2)
{
  const char *v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rbx
  unsigned __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // r9d
  unsigned __int64 v11; // r11
  signed __int64 v12; // r8
  int v13; // r10d
  int v14; // ebp
  char v15; // si
  int v16; // eax
  int v17; // edi
  unsigned int v18; // ecx
  __int64 v19; // rax
  bool v20; // zf
  char *v21; // rdi
  char String[16]; // [rsp+20h] [rbp-40B8h] BYREF
  char Destination[4512]; // [rsp+30h] [rbp-40A8h] BYREF
  char Source[2]; // [rsp+11D0h] [rbp-2F08h] BYREF
  char v25[4510]; // [rsp+11D2h] [rbp-2F06h] BYREF
  char v26[7504]; // [rsp+2370h] [rbp-1D68h] BYREF

  if ( a1 == nullptr
    || (unsigned int)sub_1801AC080(a1) != 0
    || (unsigned int)sub_180108680(a1, v26, 7500) != 0
    || (unsigned int)sub_1801AC080(v26) != 0 )
  {
    return nullptr;
  }
  v5 = a38265678_4;
  if ( a2 < 840 )
    v5 = a87656283_10;
  strncpy(a87656283_9, v5, 8u);
  v7 = -1;
  v8 = (unsigned __int64)v26;
  v9 = -1;
  do
    ++v9;
  while ( v26[v9] != 0 );
  v10 = 0;
  v11 = (int)v9;
  v12 = 0;
  if ( (int)v9 > 0 )
  {
    v13 = dword_1804EA8E4;
    v14 = dword_1804EA8E8;
    v15 = byte_1804EA8E1;
    do
    {
      v8 = (unsigned int)a87656283_9[v10 % v14];
      v16 = v26[v12] - (_DWORD)v8;
      if ( v16 < 0 )
        v16 += v13;
      v6 = (unsigned int)(v16 >> 31);
      ++v12;
      ++v10;
      LODWORD(v6) = v16 % v13;
      LOBYTE(v6) = v15 + v16 % v13;
      Destination[v12 + 4511] = v6;
    }
    while ( v12 < (__int64)v11 );
  }
  if ( v11 >= 0x1194 )
    _report_rangecheckfailure(v8, v6);
  Source[v11] = 0;
  strncpy(String, Source, 2u);
  String[2] = 0;
  v17 = atoi_0(String);
  strncpy(Destination, v25, 0x1193u);
  Destination[4499] = 0;
  v18 = (unsigned int)sub_180223DD0(Destination, 48) % 0x64;
  if ( v18 < 0xA )
    v18 += 10;
  if ( v17 != v18 )
    return nullptr;
  v19 = -1;
  do
    v20 = Destination[++v19] == 0;
  while ( !v20 );
  v21 = (char *)sub_18019E280((unsigned int)(v19 + 1));
  if ( v21 != nullptr )
  {
    do
      v20 = Destination[++v7] == 0;
    while ( !v20 );
    strncpy(v21, Destination, v7 + 1);
  }
  return v21;
}
