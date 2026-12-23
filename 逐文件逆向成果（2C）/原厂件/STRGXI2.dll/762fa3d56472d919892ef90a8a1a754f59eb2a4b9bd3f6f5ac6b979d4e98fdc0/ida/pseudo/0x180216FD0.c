_BOOL8 __fastcall sub_180216FD0(__int64 a1, _DWORD *a2)
{
  int v2; // eax
  _BOOL8 result; // rax

  result = false;
  if ( a2 != nullptr && a2[1189] > 9u && *a2 == 1 && a2[34] == 0 && a2[1194] == 0 && a2[1177] == 0 && a2[1187] == 0 )
  {
    v2 = a2[426];
    if ( v2 != 2097150 && v2 != 0 )
      return true;
  }
  return result;
}
