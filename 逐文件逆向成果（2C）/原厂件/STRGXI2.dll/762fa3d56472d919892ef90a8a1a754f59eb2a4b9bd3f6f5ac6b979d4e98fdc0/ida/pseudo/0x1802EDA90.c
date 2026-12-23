__int64 __fastcall sub_1802EDA90(__int64 a1)
{
  int v2; // [rsp+24h] [rbp-14h]

  if ( *(_QWORD *)a1 != 0 && (v2 = std::streambuf::sgetc(*(std::streambuf **)a1)) != -1 )
    *(_BYTE *)(a1 + 9) = v2;
  else
    *(_QWORD *)a1 = 0;
  *(_BYTE *)(a1 + 8) = 1;
  return *(unsigned __int8 *)(a1 + 9);
}
