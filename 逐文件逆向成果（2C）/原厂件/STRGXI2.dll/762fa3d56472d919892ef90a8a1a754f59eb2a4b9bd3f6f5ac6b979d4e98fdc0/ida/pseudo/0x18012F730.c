__int64 __fastcall sub_18012F730(__int64 a1, const char *a2, char *a3)
{
  memset(a3, 0, 0x18Cu);
  *(_DWORD *)a3 = *(_DWORD *)a1;
  *((_DWORD *)a3 + 1) = *(_DWORD *)(a1 + 4);
  strncpy(a3 + 8, (const char *)(a1 + 8), 0xFFu);
  if ( a2 != nullptr )
  {
    *((_DWORD *)a3 + 66) = 1;
    strncpy(a3 + 268, a2, 0x3Fu);
    strncpy(a3 + 332, a2 + 64, 0x3Fu);
  }
  else
  {
    *((_DWORD *)a3 + 66) = 0;
  }
  return 0;
}
