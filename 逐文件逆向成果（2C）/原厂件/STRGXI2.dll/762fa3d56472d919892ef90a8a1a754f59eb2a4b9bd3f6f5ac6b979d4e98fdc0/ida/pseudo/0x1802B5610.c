__int64 __fastcall sub_1802B5610(__int64 a1)
{
  unsigned int v2; // [rsp+20h] [rbp-18h]

  v2 = 0;
  if ( *(_QWORD *)a1 != 0 )
  {
    v2 = RegCloseKey(*(HKEY *)a1);
    *(_QWORD *)a1 = 0;
  }
  *(_DWORD *)(a1 + 8) = 0;
  return v2;
}
