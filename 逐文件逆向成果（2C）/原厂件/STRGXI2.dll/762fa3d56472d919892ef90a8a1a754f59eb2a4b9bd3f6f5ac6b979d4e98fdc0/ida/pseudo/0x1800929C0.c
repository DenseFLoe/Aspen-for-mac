__int64 __fastcall sub_1800929C0(__int64 a1)
{
  if ( a1 == 0 )
    return 805;
  *(_DWORD *)a1 = -1;
  *(_DWORD *)(a1 + 4) = 0;
  memset((void *)(a1 + 8), 0, 0x410u);
  *(_QWORD *)(a1 + 1048) = 0;
  *(_QWORD *)(a1 + 1056) = 0;
  memset((void *)(a1 + 1064), 0, 0x410u);
  memset((void *)(a1 + 2104), 0, 0x410u);
  memset((void *)(a1 + 3144), 0, 0x410u);
  memset((void *)(a1 + 4184), 0, 0x410u);
  *(_DWORD *)(a1 + 5232) = 0;
  memset((void *)(a1 + 5236), 0, 0xC30u);
  memset((void *)(a1 + 8356), 0, 0xC30u);
  memset((void *)(a1 + 11476), 0, 0xC30u);
  *(_QWORD *)(a1 + 14596) = 0;
  *(_QWORD *)(a1 + 14604) = 0;
  memset((void *)(a1 + 14612), 0, 0x410u);
  *(_DWORD *)(a1 + 15652) = 0;
  *(_QWORD *)(a1 + 5224) = 0;
  return 0;
}
