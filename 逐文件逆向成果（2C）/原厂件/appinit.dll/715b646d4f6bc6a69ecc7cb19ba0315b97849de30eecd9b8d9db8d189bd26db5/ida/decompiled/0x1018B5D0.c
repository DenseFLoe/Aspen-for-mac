int __cdecl sub_1018B5D0(_DWORD *a1, const char *a2)
{
  int v3; // edi
  const char *v4; // eax
  int v5; // eax

  v3 = 0;
  while ( *a1 != 0 )
  {
    v4 = (const char *)a1[1];
    if ( v4 == nullptr )
      goto LABEL_9;
    v5 = strcmp(v4, a2);
    if ( v5 != 0 )
      v5 = v5 < 0 ? -1 : 1;
    if ( v5 == 0 )
    {
LABEL_9:
      if ( *a1 != 0 && a1[1] != 0 )
        return v3;
      return -1;
    }
    ++v3;
    a1 += 4;
  }
  return -1;
}
