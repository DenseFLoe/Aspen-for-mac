__int64 _onexitinit()
{
  _QWORD *v0; // rbx

  v0 = (_QWORD *)calloc_crt(32, 8);
  Ptr = EncodePointer(v0);
  qword_18057C2A8 = Ptr;
  if ( v0 == nullptr )
    return 24;
  *v0 = 0;
  return 0;
}
