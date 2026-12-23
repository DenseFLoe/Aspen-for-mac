__int64 __fastcall sub_1800F8750(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  int v4; // edi
  __int64 v9; // rax
  int v10; // eax
  __int64 v12; // [rsp+50h] [rbp-28h] BYREF
  int v13; // [rsp+80h] [rbp+8h] BYREF

  v4 = 0;
  v12 = 0;
  v13 = 0;
  if ( a1 != 0 && a2 != 0 && a3 != nullptr )
  {
    v9 = -1;
    do
      ++v9;
    while ( *(_BYTE *)(a2 + v9) != 0 );
    if ( v9 != 0 )
    {
      sub_1800F8680();
      sub_1800DD260();
      if ( qword_1805330B0 == nullptr )
        return 863;
      v10 = qword_1805330B0(a1, a2, 0, 0, 0, 131103, 0, &v12, &v13);
      if ( v10 != 0 )
      {
        if ( v10 == 5 )
          return 861;
        return 863;
      }
      if ( v12 == 0 )
        return 863;
      *a3 = v12;
      if ( a4 != nullptr )
      {
        LOBYTE(v4) = v13 == 1;
        *a4 = v4;
      }
      return 0;
    }
  }
  return 805;
}
