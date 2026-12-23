__int64 __fastcall sub_18018EDC0(__int64 a1)
{
  unsigned int v1; // edx
  _WORD *v2; // r8
  __int64 result; // rax

  v1 = 23117;
  if ( *(_WORD *)a1 != 23117 )
    return 0;
  v2 = (_WORD *)(*(int *)(a1 + 60) + a1);
  LOWORD(result) = *v2;
  if ( ((*v2 - 17740) & 0xFFFD) == 0 )
    return (unsigned __int16)result;
  if ( *(_DWORD *)v2 == 17744 )
    return 17744;
  return v1;
}
