_BYTE *sub_18031AE60()
{
  _BYTE *v1; // [rsp+20h] [rbp-88h]

  v1 = sub_180313FD0(1u);
  try
  {
    if ( v1 != nullptr )
      *(_QWORD *)v1 = v1;
    if ( v1 != (_BYTE *)-8LL )
      *((_QWORD *)v1 + 1) = v1;
    if ( v1 != (_BYTE *)-16LL )
      *((_QWORD *)v1 + 2) = v1;
  }
  catch ( ... )
  {
    j_free(v1);
    throw;
  }
  v1[24] = 1;
  v1[25] = 1;
  return v1;
}
