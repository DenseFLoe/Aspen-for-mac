int __cdecl remove(const char *FileName)
{
  int v2; // ebx

  if ( FileName != nullptr && (unsigned int)_copy_path_to_wide_string(FileName) == 0 )
    return -1;
  v2 = wremove(nullptr);
  free(nullptr);
  return v2;
}
