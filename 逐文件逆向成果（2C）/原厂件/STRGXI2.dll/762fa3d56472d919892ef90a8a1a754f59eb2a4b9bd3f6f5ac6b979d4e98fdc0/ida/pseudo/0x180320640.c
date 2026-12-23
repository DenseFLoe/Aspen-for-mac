__int64 __fastcall sub_180320640(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( (unsigned __int8)sub_180324130(a1, (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 3) != 0 )
  {
    try
    {
      *(_QWORD *)(a1 + 8) = sub_180320520(a1, *(const void **)a2, *(_QWORD *)(a2 + 8), *(void **)a1);
    }
    catch ( ... )
    {
      sub_180324550(a1);
      throw;
    }
  }
  return a1;
}
