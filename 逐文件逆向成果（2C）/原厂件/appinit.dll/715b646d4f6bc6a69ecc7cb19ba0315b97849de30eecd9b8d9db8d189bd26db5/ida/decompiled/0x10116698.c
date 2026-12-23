int __cdecl sub_10116698(int a1, size_t Count, _DWORD *a3, size_t *a4)
{
  size_t v4; // ebx
  char *v6; // eax
  char *v7; // ebp
  int v8; // edi
  size_t v9; // esi
  char *v10; // ebx

  v4 = Count;
  if ( (Count & 0xF) != 0 )
    return -2;
  v6 = (char *)sub_10014759(Count, 1u);
  v7 = v6;
  if ( v6 == nullptr )
    return -1;
  if ( Count != 0 )
  {
    v8 = a1;
    v9 = ((Count - 1) >> 4) + 1;
    v10 = &v6[-a1];
    do
    {
      sub_100F7D56(v8, &v10[v8]);
      v8 += 16;
      --v9;
    }
    while ( v9 != 0 );
    v4 = Count;
  }
  *a3 = v7;
  *a4 = v4;
  *a4 = v4 - (unsigned __int8)v7[v4 - 1];
  return 0;
}
