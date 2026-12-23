__int64 __fastcall sub_1801EF320(signed int *a1)
{
  signed int CurrentProcessId; // eax
  unsigned int v3; // ecx

  CurrentProcessId = GetCurrentProcessId();
  v3 = 0xFFFFFFFE;
  *a1 = CurrentProcessId;
  if ( CurrentProcessId > 0 )
    return 0;
  return v3;
}
