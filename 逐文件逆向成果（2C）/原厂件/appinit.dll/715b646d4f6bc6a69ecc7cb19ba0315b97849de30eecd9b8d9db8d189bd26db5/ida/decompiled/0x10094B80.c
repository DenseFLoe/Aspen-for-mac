BOOL __cdecl sub_10094B80(LPCVOID *a1)
{
  FlushViewOfFile(*a1, 0);
  return !UnmapViewOfFile(*a1);
}
