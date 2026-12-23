int sub_100A7460()
{
  int result; // eax
  int v1; // esi
  void *v2; // edi
  void *v3; // ebx
  int v4; // [esp-8h] [ebp-8h]

  result = dword_10536408;
  if ( dword_10536408 != 0 )
  {
    v1 = *(_DWORD *)dword_10536408;
    v4 = *(_DWORD *)dword_10536408;
    dword_1040A0D8 = 1;
    if ( !sub_100224D0(v4) )
    {
      do
      {
        v2 = (void *)sub_100B5ED0(v1);
        v3 = (void *)v1;
        v1 = sub_100B5EE0(v1);
        if ( v2 != nullptr )
          free(v2);
        free(v3);
      }
      while ( !sub_100224D0(v1) );
    }
    result = dword_10536408;
    *(_DWORD *)dword_10536408 = 0;
  }
  return result;
}
