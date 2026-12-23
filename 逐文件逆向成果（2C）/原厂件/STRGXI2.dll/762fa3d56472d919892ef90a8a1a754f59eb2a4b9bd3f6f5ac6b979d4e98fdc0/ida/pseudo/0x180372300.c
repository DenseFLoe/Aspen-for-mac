int __cdecl mkdir(const char *Path)
{
  int v2; // ebx

  if ( Path != nullptr && (unsigned int)_copy_path_to_wide_string(Path) == 0 )
    return -1;
  v2 = wmkdir(nullptr);
  free(nullptr);
  return v2;
}
