char __fastcall sub_180324130(_QWORD *a1, unsigned __int64 a2)
{
  void *v3; // [rsp+20h] [rbp-18h]

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  if ( a2 == 0 )
    return 0;
  if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    sub_180343D88("vector<T> too long");
  v3 = operator new(8 * a2);
  if ( v3 == nullptr )
    std::_Xbad_alloc();
  *a1 = v3;
  a1[1] = *a1;
  a1[2] = *a1 + 8 * a2;
  return 1;
}
