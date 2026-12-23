int __cdecl sub_1014ABE0(int *a1)
{
  void *v1; // esi
  void *v2; // ebx
  int v3; // ecx
  void *v4; // ebp
  int v5; // ebp
  void *v7; // [esp+10h] [ebp-8h]
  int v8; // [esp+14h] [ebp-4h]

  v8 = 0;
  v1 = nullptr;
  v2 = nullptr;
  v4 = (void *)sub_10163ED0();
  v7 = v4;
  if ( v4 != nullptr )
  {
    v1 = (void *)a1[5];
    if ( v1 != nullptr || (v1 = (void *)sub_10153640(v3)) != nullptr )
    {
      v5 = sub_100F6140(a1[3]);
      if ( v5 != 0 )
      {
        while ( sub_10164410(v1, v5) != 0 )
        {
          if ( sub_101535C0(v1) == 0 )
          {
            v2 = (void *)a1[4];
            if ( v2 == nullptr )
            {
              v2 = (void *)sub_101655F0(a1[3]);
              if ( v2 == nullptr )
                break;
            }
            v4 = v7;
            if ( sub_101655A0(a1[3], v2, v1, 0, 0, v7) != 0 )
            {
              a1[5] = (int)v1;
              a1[4] = (int)v2;
              v8 = 1;
            }
            goto LABEL_12;
          }
        }
      }
      v4 = v7;
    }
  }
LABEL_12:
  if ( a1[4] == 0 )
    sub_101652F0(v2);
  if ( (void *)a1[5] != v1 )
    sub_10153470(v1);
  sub_10163E20(v4);
  return v8;
}
