int __fastcall sub_1801B2F60(__int64 a1)
{
  FILE *Stream; // [rsp+38h] [rbp+10h] BYREF

  if ( (unsigned int)sub_1801ED590(a1, &Stream) != 0 )
    return -1;
  else
    return feof(Stream);
}
