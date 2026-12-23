void *sub_10143740()
{
  void *result; // eax

  result = dword_1053DFE0;
  if ( dword_1053DFE0 != nullptr )
  {
    sub_10154930(dword_1053DFE0, 0);
    sub_101546E0(dword_1053DFE0, sub_101436E0);
    sub_101546E0(dword_1053DFE0, sub_10143700);
    sub_101546E0(dword_1053DFE0, sub_10143710);
    result = (void *)sub_10154730(dword_1053DFE0);
    dword_1053DFE0 = nullptr;
  }
  return result;
}
