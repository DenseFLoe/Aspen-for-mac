__int64 __fastcall sub_18011FED0(char *Source, _DWORD *a2, __int64 a3)
{
  memset((void *)a3, 0, 0x7F0u);
  strncpy((char *)a3, Source, 0x7CFu);
  *(_QWORD *)(a3 + 2008) = *((_QWORD *)Source + 251);
  *(_QWORD *)(a3 + 2016) = *((_QWORD *)Source + 252);
  *(_DWORD *)(a3 + 2000) = *((_DWORD *)Source + 500);
  if ( a2 != nullptr )
  {
    *(_DWORD *)(a3 + 2024) = 1;
    *(_DWORD *)(a3 + 2028) = *a2;
  }
  else
  {
    *(_DWORD *)(a3 + 2024) = 0;
  }
  return 0;
}
