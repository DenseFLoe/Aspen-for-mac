void *__cdecl sub_10163F60(_DWORD *a1)
{
  int v1; // eax
  void *result; // eax

  v1 = a1[9];
  if ( v1 != 0 || a1[10] != 0 )
  {
    result = (void *)(v1 + 1);
    a1[9] = result;
  }
  else
  {
    result = (void *)sub_10164150(a1 + 5, a1[8]);
    if ( result == nullptr )
    {
      result = sub_100F7360(3, 129, 109, (int)"crypto\\bn\\bn_ctx.c", 189);
      ++a1[9];
    }
  }
  return result;
}
