int __cdecl setvbuf(FILE *Stream, char *Buffer, int Mode, size_t Size)
{
  _DWORD v5[4]; // [esp+0h] [ebp-20h] BYREF
  FILE *v6; // [esp+10h] [ebp-10h] BYREF
  FILE *v7; // [esp+14h] [ebp-Ch] BYREF
  FILE *v8; // [esp+18h] [ebp-8h] BYREF

  v8 = Stream;
  if ( Stream == nullptr )
    goto LABEL_2;
  if ( Mode != 4 )
  {
    if ( Mode == 0 )
      goto LABEL_7;
    if ( Mode != 64 )
      goto LABEL_2;
  }
  if ( Mode == 64 )
  {
LABEL_7:
    if ( Size - 2 <= 0x7FFFFFFD )
      goto LABEL_8;
LABEL_2:
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return -1;
  }
LABEL_8:
  v7 = Stream;
  v5[0] = &Size;
  v5[1] = &v8;
  v5[2] = &Mode;
  v5[3] = &Buffer;
  v6 = Stream;
  return __crt_seh_guarded_call<int>::operator()<<lambda_b4242a90177f71b82d5a351515ac407a>,<lambda_b4f66040be5f354a654fb75160c27bfc> &,<lambda_414c89348e1c610e2dbd648c5fde2086>>(
           &v6,
           (int)v5,
           &v7);
}
