BOOL sub_180002B00()
{
  BOOL result; // eax

  if ( hLibModule != nullptr )
  {
    result = FreeLibrary(hLibModule);
    hLibModule = nullptr;
  }
  if ( hModule != nullptr )
  {
    result = FreeLibrary(hModule);
    hModule = nullptr;
  }
  if ( qword_1805690F0 != nullptr )
  {
    result = FreeLibrary(qword_1805690F0);
    qword_1805690F0 = nullptr;
  }
  return result;
}
