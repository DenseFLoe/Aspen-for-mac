__int64 __fastcall sub_18003C5C0(__int64 a1)
{
  void *v3; // rdi
  int v4; // eax
  bool v5; // zf

  if ( a1 == 0 )
    return 0xFFFFFFFFLL;
  v3 = (void *)(a1 + 24);
  v4 = read(*(_DWORD *)a1, (void *)(a1 + 24), 0x2000u);
  v5 = v4 == 0;
  if ( v4 < 0 )
  {
    while ( *errno() == 11 || *errno() == 4 )
    {
      v4 = read(*(_DWORD *)a1, v3, 0x2000u);
      v5 = v4 == 0;
      if ( v4 >= 0 )
        goto LABEL_7;
    }
    return 0xFFFFFFFFLL;
  }
LABEL_7:
  if ( v5 )
    return 0xFFFFFFFFLL;
  *(_QWORD *)(a1 + 8) = v3;
  *(_QWORD *)(a1 + 16) = v4 + a1 + 24;
  return 0;
}
