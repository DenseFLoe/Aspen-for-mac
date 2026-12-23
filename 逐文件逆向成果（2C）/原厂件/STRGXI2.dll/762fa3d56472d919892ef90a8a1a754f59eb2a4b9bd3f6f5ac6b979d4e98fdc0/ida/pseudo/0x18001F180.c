__int64 __fastcall sub_18001F180(const CHAR *a1, char *a2, int a3)
{
  __int64 v4; // rbx
  __int64 v6; // rax
  _BYTE v8[8312]; // [rsp+28h] [rbp-24C0h] BYREF
  char Source[1056]; // [rsp+20A0h] [rbp-448h] BYREF

  v4 = a3;
  memset(v8, 0, sizeof(v8));
  if ( a1 == nullptr )
    return 4294967294LL;
  if ( a2 == nullptr )
    return 4294967294LL;
  if ( (int)v4 <= 1 )
    return 4294967294LL;
  memset(Source, 0, 0x411u);
  if ( (unsigned int)sub_180032980(a1) == 0 )
    return 4294967294LL;
  v6 = -1;
  do
    ++v6;
  while ( Source[v6] != 0 );
  if ( (int)v4 <= (int)v6 )
    return 4294967294LL;
  sub_180028560(Source);
  strncpy(a2, Source, (int)v4 - 1);
  a2[v4 - 1] = 0;
  return 0;
}
