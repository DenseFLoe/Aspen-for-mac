__int64 __fastcall sub_180212CB0(const char *a1, void *a2, int *a3)
{
  __int64 v7; // r8
  __int16 v8[8]; // [rsp+20h] [rbp-2A48h] BYREF
  _DWORD v9[76]; // [rsp+30h] [rbp-2A38h] BYREF
  _QWORD v10[2]; // [rsp+160h] [rbp-2908h] BYREF
  char v11; // [rsp+170h] [rbp-28F8h]
  char Destination[10416]; // [rsp+180h] [rbp-28E8h] BYREF

  v8[0] = 17;
  if ( a1 == nullptr || a3 == nullptr )
    return 30;
  if ( a2 != nullptr )
  {
    if ( *a3 < 17 )
    {
      *a3 = 17;
      return 108;
    }
    memset(Destination, 0, 0x28A1u);
    strncpy(Destination, a1, 0x28A0u);
    sub_1801ABE30(Destination);
    sub_1801ACA30(Destination, 35);
    sub_1801EFB60((__int64)v9);
    v7 = -1;
    do
      ++v7;
    while ( Destination[v7] != 0 );
    sub_1801EFBB0(v9, Destination, v7);
    v10[0] = 0;
    v10[1] = 0;
    v11 = 0;
    sub_1801EFCD0((__int64)v9, v10);
    sub_1801ABBB0(v10, 8, a2, v8);
  }
  *a3 = 17;
  return 0;
}
