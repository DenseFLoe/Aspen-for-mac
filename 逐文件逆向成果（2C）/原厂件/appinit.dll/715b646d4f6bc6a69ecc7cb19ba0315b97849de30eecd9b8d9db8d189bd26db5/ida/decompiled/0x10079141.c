int __cdecl sub_10079141(unsigned int a1)
{
  struct tm *v1; // esi
  __time64_t v3; // rax
  __time64_t Time; // [esp+4h] [ebp-2Ch] BYREF
  __time64_t v5; // [esp+Ch] [ebp-24h] BYREF
  char Buffer[8]; // [esp+14h] [ebp-1Ch] BYREF
  char v7[8]; // [esp+1Ch] [ebp-14h] BYREF
  char v8[8]; // [esp+24h] [ebp-Ch] BYREF
  int v9; // [esp+2Ch] [ebp-4h] BYREF
  __time64_t v10; // 0:esi.4,4:edi.4

  v9 = 1;
  v5 = 0;
  Time = j_unknown_libname_169(0);
  v1 = sub_10014616(&Time);
  if ( v1 == nullptr )
    return -1;
  memset(Buffer, 0, 5u);
  memset(v7, 0, 5u);
  memset(v8, 0, 5u);
  sprintf_s(Buffer, 4u, "%d", v1->tm_mday);
  Buffer[4] = 0;
  sprintf_s(v7, 4u, "%d", v1->tm_mon + 1);
  v7[4] = 0;
  sprintf_s(v8, 4u, "%d", v1->tm_year);
  v8[4] = 0;
  sub_10070BAD((int)Buffer, (int)v7, (int)v8, &v5);
  v5 -= 86400LL;
  v10 = sub_100437BB(a1);
  if ( (HIDWORD(v10) & (unsigned int)v10) == 0xFFFFFFFF )
    return 0;
  v3 = sub_1003CE3F(a1);
  if ( (HIDWORD(v3) & (unsigned int)v3) == 0xFFFFFFFF )
    return 0;
  if ( (v3 > Time || v10 >= v5) && v10 <= Time )
    return 0;
  if ( sub_100438B5(a1, &v9) == 0 )
    return 0;
  else
    return -1;
}
