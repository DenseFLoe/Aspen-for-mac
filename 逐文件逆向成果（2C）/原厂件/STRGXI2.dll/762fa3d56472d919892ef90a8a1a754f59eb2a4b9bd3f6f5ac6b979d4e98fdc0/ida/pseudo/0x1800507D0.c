__int64 __fastcall sub_1800507D0(unsigned __int8 *a1, __int64 i, _BYTE *a3, unsigned int *a4)
{
  unsigned __int8 *v4; // r10
  unsigned int v5; // r11d
  unsigned int v6; // eax
  unsigned __int64 v8; // rcx

  v4 = a1;
  if ( a1 == nullptr || a4 == nullptr )
    return 1;
  v5 = 2 * i;
  v6 = 2 * i + 1;
  if ( a3 == nullptr )
  {
    *a4 = v6;
    return 0;
  }
  if ( *a4 < v6 )
    return 1;
  if ( (_DWORD)i != 0 )
  {
    for ( i = (unsigned int)i; i != 0; --i )
    {
      a3 += 2;
      v8 = (unsigned __int64)*v4++ >> 4;
      *(a3 - 2) = off_180497DC0[v8];
      *(a3 - 1) = off_180497DC0[*(v4 - 1) & 0xF];
    }
  }
  *a3 = 0;
  *a4 = v5;
  return 0;
}
