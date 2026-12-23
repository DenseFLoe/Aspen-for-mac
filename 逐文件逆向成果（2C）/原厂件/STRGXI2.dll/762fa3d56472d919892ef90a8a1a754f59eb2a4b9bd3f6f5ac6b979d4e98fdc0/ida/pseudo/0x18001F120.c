__int64 __fastcall sub_18001F120(LPSTR lpBuffer, signed int a2)
{
  if ( lpBuffer == nullptr || a2 < 1 )
    return 4294967294LL;
  memset(lpBuffer, 0, a2);
  GetTempPathA(a2, lpBuffer);
  return 0;
}
