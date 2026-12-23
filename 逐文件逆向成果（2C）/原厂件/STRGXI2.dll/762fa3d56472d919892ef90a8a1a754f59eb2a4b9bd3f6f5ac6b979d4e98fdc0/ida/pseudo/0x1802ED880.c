__int64 __fastcall sub_1802ED880(__int64 a1)
{
  if ( *(_QWORD *)a1 != 0 && (unsigned int)std::streambuf::sbumpc(*(std::streambuf **)a1) != -1 )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return a1;
  }
  else
  {
    *(_QWORD *)a1 = 0;
    *(_BYTE *)(a1 + 8) = 1;
    return a1;
  }
}
