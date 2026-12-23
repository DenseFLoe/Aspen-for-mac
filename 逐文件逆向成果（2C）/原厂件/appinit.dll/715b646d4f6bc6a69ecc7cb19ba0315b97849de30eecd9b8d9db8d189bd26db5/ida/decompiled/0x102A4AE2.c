size_t __cdecl fwrite(const void *Buffer, size_t ElementSize, size_t ElementCount, FILE *Stream)
{
  _DWORD v5[4]; // [esp+0h] [ebp-1Ch] BYREF
  FILE *v6; // [esp+10h] [ebp-Ch] BYREF
  FILE *v7; // [esp+14h] [ebp-8h] BYREF

  if ( ElementSize == 0 || ElementCount == 0 )
    return 0;
  if ( Stream == nullptr )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 0;
  }
  v7 = Stream;
  v5[0] = &Stream;
  v6 = Stream;
  v5[1] = &Buffer;
  v5[2] = &ElementSize;
  v5[3] = &ElementCount;
  return __crt_seh_guarded_call<unsigned int>::operator()<<lambda_4ac01c32aa5b53846f05d0620572872e>,<lambda_5856287d7ecd2be6c9197bb4007c3f6e> &,<lambda_e7a9868ed898c75c0f0637692d94351a>>(
           &v6,
           (int)v5,
           &v7);
}
