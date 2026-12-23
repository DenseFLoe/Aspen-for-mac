__int64 __fastcall sub_180134390(_BYTE *a1, _DWORD *a2, __int64 a3, _DWORD *a4)
{
  if ( a1 == nullptr || *a1 == 0 )
    return 3501;
  if ( a2 != nullptr )
    *a2 = 0x7FFFFFFF;
  if ( a4 != nullptr )
    *a4 = sub_180134B80();
  return 0;
}
