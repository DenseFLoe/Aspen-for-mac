int __cdecl sub_10091781(size_t Size, char **a2, int *a3)
{
  int result; // eax
  int v4; // eax
  int v5; // eax

  if ( Size == 0 || a2 == nullptr || a3 == nullptr )
    return 3501;
  a3[4] = 1;
  a3[7] = 0;
  result = sub_10092914(Size, (int)a2, (int)a3);
  if ( result == 3516 )
  {
    result = sub_100B37E9(*a3, 1, (void *)(Size + 12), 16);
    if ( result == 0 )
    {
      result = sub_100B37E9(*a3, 0, a2 + 3, 16);
      if ( result == 0 )
      {
        v4 = sub_10091660(Size, a2, (void **)a3, 0);
        if ( v4 == 0
          || (result = sub_10092A64(Size, a2, a3, v4)) == 0 && (result = sub_10091660(Size, a2, (void **)a3, 0)) == 0 )
        {
          result = sub_10091292(Size, (int)a2, (int)a3);
          if ( result == 3511 )
          {
            v5 = sub_10091660(Size, a2, (void **)a3, 1);
            if ( v5 != 0 && (sub_10092A64(Size, a2, a3, v5) != 0 || sub_10091660(Size, a2, (void **)a3, 0) != 0) )
              return 3511;
            else
              return sub_10091292(Size, (int)a2, (int)a3);
          }
        }
      }
    }
  }
  return result;
}
