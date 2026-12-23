BOOL __cdecl sub_10152F00(int ErrorNumber, char *Buffer, size_t SizeInBytes)
{
  return strerror_s(Buffer, SizeInBytes, ErrorNumber) == 0;
}
