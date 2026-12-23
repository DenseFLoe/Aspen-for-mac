_QWORD *__fastcall sub_1800291D0(_QWORD *a1)
{
  _QWORD *result; // rax

  result = sub_180025470(0x20u);
  if ( result != nullptr )
  {
    *result = sub_180028FC0;
    result[1] = sub_180028FD0;
    result[2] = sub_1800290C0;
    result[3] = sub_180029160;
    *a1 = result;
  }
  return result;
}
