// Microsoft VisualC v7/14 64bit runtime
__int64 __fastcall unknown_libname_927(_QWORD *a1, _QWORD *a2)
{
  __int64 result; // rax

  if ( a2[3] >= 8u )
  {
    if ( a1 != nullptr )
      *a1 = *a2;
    *a2 = 0;
  }
  else if ( a2[2] != -1 )
  {
    memmove(a1, a2, 2 * (a2[2] + 1LL));
  }
  a1[2] = a2[2];
  result = a2[3];
  a1[3] = result;
  a2[2] = 0;
  a2[3] = 7;
  *(_WORD *)a2 = 0;
  return result;
}
