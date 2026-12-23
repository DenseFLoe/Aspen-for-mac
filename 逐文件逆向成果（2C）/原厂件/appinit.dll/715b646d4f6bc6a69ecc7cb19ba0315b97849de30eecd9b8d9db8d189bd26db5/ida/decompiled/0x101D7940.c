int __cdecl sub_101D7940(void **a1)
{
  if ( a1 != nullptr && *a1 != nullptr )
  {
    FindClose(*((HANDLE *)*a1 + 148));
    free(*a1);
    *a1 = nullptr;
    return 1;
  }
  else
  {
    *_errno() = 22;
    return 0;
  }
}
