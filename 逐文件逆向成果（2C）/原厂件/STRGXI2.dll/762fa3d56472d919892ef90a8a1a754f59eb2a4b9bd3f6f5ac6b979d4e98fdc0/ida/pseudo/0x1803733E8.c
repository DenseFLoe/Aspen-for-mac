char *__cdecl i64toa(__int64 Value, char *Buffer, int Radix)
{
  BOOL v3; // eax

  v3 = false;
  if ( Radix == 10 )
    v3 = Value < 0;
  x64toa(Value, Buffer, Radix, v3);
  return Buffer;
}
