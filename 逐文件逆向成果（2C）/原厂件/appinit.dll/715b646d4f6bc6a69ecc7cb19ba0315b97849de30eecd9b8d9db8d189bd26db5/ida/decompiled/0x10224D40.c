int *__stdcall sub_10224D40(int a1, int *a2)
{
  int *result; // eax
  int *v3; // [esp+4h] [ebp-Ch]

  while ( 1 )
  {
    result = a2;
    if ( *((_BYTE *)a2 + 13) != 0 )
      break;
    sub_10224D40(a1, a2[2]);
    v3 = a2;
    a2 = (int *)*a2;
    sub_10224DA0(a1, v3);
  }
  return result;
}
