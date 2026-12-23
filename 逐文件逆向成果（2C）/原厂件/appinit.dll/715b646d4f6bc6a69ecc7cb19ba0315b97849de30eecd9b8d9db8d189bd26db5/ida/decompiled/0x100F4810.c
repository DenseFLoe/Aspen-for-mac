int (__cdecl *__cdecl sub_100F4810(_DWORD *a1, _DWORD *a2, _DWORD *a3))(void *Block)
{
  int (__cdecl *result)(void *); // eax

  if ( a1 != nullptr )
  {
    result = (int (__cdecl *)(void *))off_1040BF5C;
    *a1 = off_1040BF5C;
  }
  if ( a2 != nullptr )
  {
    result = (int (__cdecl *)(void *))off_1040BF60;
    *a2 = off_1040BF60;
  }
  if ( a3 != nullptr )
  {
    result = off_1040BF64;
    *a3 = off_1040BF64;
  }
  return result;
}
