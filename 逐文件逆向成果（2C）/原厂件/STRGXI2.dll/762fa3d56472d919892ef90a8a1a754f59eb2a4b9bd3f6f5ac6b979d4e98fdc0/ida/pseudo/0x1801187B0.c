__int64 __fastcall sub_1801187B0(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  if ( a1 == 0 || a2 == 0 || a3 == 0 || a4 < 12 )
    return 3501;
  if ( (unsigned int)sub_18001C430() == 2 )
  {
    *(_QWORD *)a3 = 0;
    *(_DWORD *)(a3 + 8) = 0;
    return 0;
  }
  else
  {
    *(_DWORD *)a3 = 2;
    *(_DWORD *)(a3 + 4) = 2;
    *(_DWORD *)(a3 + 8) = 2;
    return 0;
  }
}
