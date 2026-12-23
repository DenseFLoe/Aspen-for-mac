char __cdecl compute_size(const _BY_HANDLE_FILE_INFORMATION *a1, int *a2)
{
  DWORD nFileSizeLow; // eax

  *a2 = 0;
  if ( a1->nFileSizeHigh != 0 || (nFileSizeLow = a1->nFileSizeLow) > 0x7FFFFFFF )
  {
    *_errno() = 132;
    return 0;
  }
  else
  {
    *a2 = nFileSizeLow;
    return 1;
  }
}
