void __cdecl sub_100B5F20(_DWORD **a1, int a2)
{
  _DWORD **v2; // esi
  _DWORD *v3; // eax

  v2 = a1;
  v3 = *a1;
  if ( *a1 != nullptr )
  {
    if ( *v3 == a2 )
    {
      a1 = (_DWORD **)*a1;
      *v2 = (_DWORD *)v3[1];
      free(v3);
    }
    else
    {
      a1 = (_DWORD **)v3[1];
      sub_100B5F20(&a1, a2);
      (*v2)[1] = a1;
    }
  }
}
