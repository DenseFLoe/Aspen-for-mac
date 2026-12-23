// Microsoft VisualC v7/14 64bit runtime
__int64 __fastcall unknown_libname_853(_WORD *a1)
{
  __int16 v1; // dx
  __int64 result; // rax

  v1 = a1[3] & 0x7FF0;
  if ( v1 == 32752 )
  {
    if ( (a1[3] & 0xF) != 0 )
      return 2;
    if ( a1[2] != 0 )
      return 2;
    if ( a1[1] != 0 )
      return 2;
    result = 1;
    if ( *a1 != 0 )
      return 2;
  }
  else
  {
    if ( (a1[3] & 0x7FFF) != 0 )
      return (unsigned int)(v1 != 0) - 2;
    result = 0;
    if ( a1[2] != 0 || a1[1] != 0 || *a1 != 0 )
      return (unsigned int)(v1 != 0) - 2;
  }
  return result;
}
