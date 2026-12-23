int __cdecl sub_1005BA91(int a1, char *Str, char *a3, int a4, void **a5, int a6, void *a7, int a8)
{
  size_t v10; // ebp
  char *v11; // eax
  char *v12; // ebx
  int v13; // eax
  int v14; // eax
  int v15; // [esp+18h] [ebp+14h]

  if ( a5 == nullptr )
    return 34;
  *a5 = nullptr;
  if ( sub_10027874(a1) == 0 )
    return 33;
  v10 = strlen(Str) + 2;
  v11 = (char *)sub_10014645(v10);
  v12 = v11;
  if ( v11 != nullptr )
  {
    sub_100029F6(v11, Str, v10);
    v15 = sub_1008263F(a1, v12, a3, a4, (int)a5);
    if ( v15 != 0 )
    {
      if ( *a5 != nullptr )
      {
        free(*a5);
        *a5 = nullptr;
      }
      sub_100029F6(v12, Str, v10);
      v15 = sub_10058B88(a1, v12, a3, a4, a5, 0, a6, a7, a8);
      if ( v15 != 0 )
      {
        if ( *a5 != nullptr )
        {
          free(*a5);
          *a5 = nullptr;
        }
        v14 = sub_10027874(a1);
        sub_100307CD(v14);
      }
    }
    sub_1006785E(v12, v10);
    free(v12);
    return v15;
  }
  else
  {
    v13 = sub_10027874(a1);
    sub_1003063B(v13, (int)&off_10405B08, 26, 2);
    return 26;
  }
}
