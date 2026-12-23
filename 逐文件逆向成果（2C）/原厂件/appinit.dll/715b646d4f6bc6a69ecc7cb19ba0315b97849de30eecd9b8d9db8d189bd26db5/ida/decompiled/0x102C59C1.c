__int16 __cdecl _dtest(double *Px)
{
  int v1; // eax
  __int16 v2; // dx
  __int16 result; // ax

  v1 = *((unsigned __int16 *)Px + 3);
  v2 = *((_WORD *)Px + 3) & 0x7FF0;
  if ( v2 == 32752 )
  {
    if ( (v1 & 0xF) != 0 || *((_WORD *)Px + 2) != 0 || *((_WORD *)Px + 1) != 0 || *(_WORD *)Px != 0 )
      return 2;
    else
      return 1;
  }
  else
  {
    if ( (v1 & 0xFFFF7FFF) != 0 )
      return (v2 != 0) - 2;
    result = 0;
    if ( *((_WORD *)Px + 2) != 0 || *((_WORD *)Px + 1) != 0 || *(_WORD *)Px != 0 )
      return (v2 != 0) - 2;
  }
  return result;
}
