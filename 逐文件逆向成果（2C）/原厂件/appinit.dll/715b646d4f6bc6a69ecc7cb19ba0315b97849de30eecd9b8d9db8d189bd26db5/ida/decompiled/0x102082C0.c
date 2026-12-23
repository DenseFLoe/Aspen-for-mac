int __cdecl sub_102082C0(char *Destination, rsize_t SizeInBytes, char *Source)
{
  errno_t v3; // eax

  v3 = strcpy_s(Destination, SizeInBytes, Source);
  return sub_10204AD0(v3);
}
