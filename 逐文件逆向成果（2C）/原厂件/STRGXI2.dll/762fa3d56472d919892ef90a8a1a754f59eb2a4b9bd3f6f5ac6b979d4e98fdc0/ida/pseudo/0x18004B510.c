_QWORD *sub_18004B510()
{
  _QWORD *result; // rax

  result = sub_180025470(0x10u);
  if ( result != nullptr )
  {
    *result = 0;
    result[1] = 0;
  }
  return result;
}
