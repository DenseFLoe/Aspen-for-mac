_QWORD *__fastcall sub_180341A80(_QWORD *a1)
{
  _QWORD *v2; // [rsp+38h] [rbp-70h]

  v2 = operator new(0x88u);
  if ( v2 == nullptr )
    std::_Xbad_alloc();
  try
  {
    *v2 = *a1;
    if ( v2 != (_QWORD *)-8LL )
      v2[1] = *a1;
    if ( v2 != (_QWORD *)-16LL )
      v2[2] = *a1;
  }
  catch ( ... )
  {
    j_free(v2);
    throw;
  }
  return v2;
}
