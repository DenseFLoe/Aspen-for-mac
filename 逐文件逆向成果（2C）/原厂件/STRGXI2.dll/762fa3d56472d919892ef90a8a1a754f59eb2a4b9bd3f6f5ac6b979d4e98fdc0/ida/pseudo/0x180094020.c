__int64 __fastcall sub_180094020(__int64 a1, unsigned __int8 *a2, __int64 a3, _DWORD *a4)
{
  __int64 v4; // r8
  int v5; // eax
  int v6; // ecx

  v4 = a3 - (_QWORD)a2;
  do
  {
    v5 = a2[v4];
    v6 = *a2 - v5;
    if ( v6 != 0 )
      break;
    ++a2;
  }
  while ( v5 != 0 );
  *a4 = v6 == 0;
  return 0;
}
