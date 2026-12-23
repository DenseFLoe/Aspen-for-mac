// Microsoft VisualC v7/14 64bit runtime
bool __fastcall unknown_libname_953(_QWORD *a1, unsigned __int64 a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rdx
  bool result; // al

  result = false;
  if ( a2 != 0 )
  {
    v3 = a1[3] < 8u ? a1 : (_QWORD *)*a1;
    if ( a2 >= (unsigned __int64)v3 )
    {
      v4 = a1[3] < 8u ? a1 : (_QWORD *)*a1;
      if ( (unsigned __int64)v4 + 2 * a1[2] > a2 )
        return true;
    }
  }
  return result;
}
