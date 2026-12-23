__int64 __fastcall sub_1801EF240(CHAR *lpMultiByteStr, int a2)
{
  if ( lpMultiByteStr == nullptr || a2 < 1 )
    return 1;
  memset(lpMultiByteStr, 0, a2);
  strncpy(lpMultiByteStr, aNoname_9, a2 - 1);
  return sub_1801AECA0(lpMultiByteStr, a2);
}
