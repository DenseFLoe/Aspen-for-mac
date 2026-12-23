__int64 __fastcall sub_180128F70(unsigned int a1, int a2, _DWORD *a3)
{
  __int64 v3; // rcx

  *a3 = 0;
  if ( a1 <= 0x3E7 && (v3 = qword_180535480[a1]) != 0 )
    return (unsigned int)sub_180082480(v3, a2, a3) != 0 ? 0x22 : 0;
  else
    return 33;
}
