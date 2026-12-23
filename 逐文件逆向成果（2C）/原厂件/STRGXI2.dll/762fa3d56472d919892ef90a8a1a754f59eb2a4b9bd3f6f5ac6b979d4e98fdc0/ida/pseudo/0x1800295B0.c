__int64 __fastcall sub_1800295B0(__int64 a1, int a2, __int64 a3, char a4)
{
  *(_DWORD *)(a1 + 8) = a2;
  *(_QWORD *)(a1 + 16) = a3;
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)a1 = &off_1803E2078;
  if ( a3 != 0 && a4 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  return a1;
}
