BOOL sub_10182010()
{
  LPCRITICAL_SECTION *v0; // esi
  BOOL v1; // ebx

  if ( (sub_10148040(&dword_1053E410, (void (*)(void))sub_10182BA0) ? dword_1053E418 : 0) == 0 )
    return false;
  v0 = (LPCRITICAL_SECTION *)dword_1053E41C;
  if ( dword_1053E41C == nullptr )
    return false;
  if ( *(_DWORD *)dword_1053E41C != 0 )
    sub_10148030(*(LPCRITICAL_SECTION *)dword_1053E41C);
  v1 = v0[25] == (LPCRITICAL_SECTION)1;
  if ( *v0 != nullptr )
    sub_101480B0(*v0);
  return v1;
}
