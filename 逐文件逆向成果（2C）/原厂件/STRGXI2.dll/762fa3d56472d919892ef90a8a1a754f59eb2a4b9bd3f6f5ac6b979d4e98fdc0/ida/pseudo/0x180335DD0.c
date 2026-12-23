__int64 __fastcall sub_180335DD0(__int64 a1, unsigned __int64 a2)
{
  char *v3; // [rsp+40h] [rbp-68h]
  __int64 v4; // [rsp+78h] [rbp-30h]

  v3 = nullptr;
  if ( a2 != 0 && (a2 > 0x1FFFFFFFFFFFFFFFLL || (v3 = (char *)operator new(8 * a2)) == nullptr) )
    std::_Xbad_alloc();
  try
  {
    unknown_libname_836(*(const void **)a1, *(_QWORD *)(a1 + 8), v3);
  }
  catch ( ... )
  {
    j_free(v3);
    throw;
  }
  v4 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  if ( *(_QWORD *)a1 != 0 )
    j_free(*(void **)a1);
  *(_QWORD *)(a1 + 16) = &v3[8 * a2];
  *(_QWORD *)(a1 + 8) = &v3[8 * v4];
  *(_QWORD *)a1 = v3;
  return a1;
}
