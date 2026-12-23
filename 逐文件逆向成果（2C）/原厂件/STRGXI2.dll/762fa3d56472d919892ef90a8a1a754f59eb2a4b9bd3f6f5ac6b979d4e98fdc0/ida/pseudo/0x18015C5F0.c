__int64 __fastcall sub_18015C5F0(const CHAR *a1, char *a2, int a3)
{
  __int64 v4; // rbx
  unsigned int v6; // esi
  __int64 v7; // rax
  void *Block[1040]; // [rsp+20h] [rbp-24C8h] BYREF
  CHAR Source[1056]; // [rsp+20A0h] [rbp-448h] BYREF

  v4 = a3;
  memset(Block, 0, sizeof(Block));
  if ( a1 == nullptr || a2 == nullptr || a3 <= 1 )
    return 4294967294LL;
  memset(Source, 0, 0x411u);
  v6 = (unsigned int)sub_18014A0B0(a1, 1040, Source, (LPSTR *)Block);
  if ( Block[0] != nullptr )
    free(Block[0]);
  if ( v6 == 0 )
    return 4294967294LL;
  v7 = -1;
  do
    ++v7;
  while ( Source[v7] != 0 );
  if ( (int)v4 <= (int)v7 )
    return 4294967294LL;
  sub_18014B6D0(Source);
  strncpy(a2, Source, (int)v4 - 1);
  a2[v4 - 1] = 0;
  return 0;
}
