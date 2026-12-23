unsigned __int16 __fastcall sub_18013DA70(HANDLE *a1, unsigned __int16 *a2)
{
  BOOL v4; // eax
  DWORD v5; // ebx
  DWORD BytesReturned[6]; // [rsp+40h] [rbp-28h] BYREF

  a2[3] = 0xFFFFu;
  sub_1801013F0((__int64)a2);
  v4 = DeviceIoControl(*a1, 0x220000u, a2, a2[1], a2, a2[1], BytesReturned, nullptr);
  v5 = BytesReturned[0];
  if ( v4 )
    v5 = 1;
  sub_1801012C0((__int64)a2);
  if ( v5 != 1 || a2[3] == 0xFFFF )
    a2[3] = 571;
  return a2[3];
}
