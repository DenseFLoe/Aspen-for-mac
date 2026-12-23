int __fastcall sub_18008D420(__int64 a1)
{
  FILE *Stream; // [rsp+38h] [rbp+10h] BYREF

  if ( (unsigned int)sub_180096940(a1, &Stream) != 0 )
    return -1;
  else
    return feof(Stream);
}
