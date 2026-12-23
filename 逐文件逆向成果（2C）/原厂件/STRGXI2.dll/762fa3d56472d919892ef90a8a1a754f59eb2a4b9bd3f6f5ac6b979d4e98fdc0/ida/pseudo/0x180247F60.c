__int64 __fastcall sub_180247F60(__int64 a1, OLECHAR *a2, char a3)
{
  UINT v3; // eax

  *(_QWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 16) = 1;
  if ( a3 != 0 && a2 != nullptr )
  {
    v3 = SysStringByteLen(a2);
    *(_QWORD *)a1 = SysAllocStringByteLen((LPCSTR)a2, v3);
    if ( *(_QWORD *)a1 == 0 )
      sub_18000AC20();
  }
  else
  {
    *(_QWORD *)a1 = a2;
  }
  return a1;
}
