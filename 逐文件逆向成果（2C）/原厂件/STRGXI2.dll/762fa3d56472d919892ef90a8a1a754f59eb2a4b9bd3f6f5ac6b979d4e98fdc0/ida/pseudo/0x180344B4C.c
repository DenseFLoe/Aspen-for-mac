__int64 __fastcall sub_180344B4C(int a1)
{
  _QWORD *v1; // rax

  v1 = &unk_1803F2CC0;
  if ( "address family not supported" == nullptr )
    return 0;
  while ( *(_DWORD *)v1 != a1 )
  {
    v1 += 2;
    if ( v1[1] == 0 )
      return 0;
  }
  return v1[1];
}
