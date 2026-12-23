int __cdecl sub_10081ED0(int *a1, _DWORD *a2)
{
  int v2; // esi
  int v3; // eax
  int v4; // ebx
  int v5; // esi
  int v6; // edi
  int v7; // eax
  int v8; // eax
  _DWORD *v10; // [esp+0h] [ebp-4h] BYREF

  v10 = nullptr;
  sub_100149D8(2, off_10408BA0[0], 1074, "Entered");
  if ( a1 != nullptr )
  {
    v2 = *a1;
    v3 = sub_10022532(*a1);
    v4 = v3;
    if ( v3 != 0 )
    {
      *(_DWORD *)(v3 + 48) = 1;
      v5 = *(_DWORD *)(v2 + 4);
      v6 = sub_10022532(v5);
      v7 = *(_DWORD *)(v4 + 36);
      if ( *(_DWORD *)(v7 + 84) == 0 )
      {
        v8 = *(_DWORD *)(v7 + 7116);
        if ( v8 == 0 || v8 == 2 )
        {
          if ( v5 == 0 )
            return 0;
          do
          {
            if ( v6 == 0 )
              break;
            if ( sub_10081298(*(_DWORD *)(v4 + 36), *(_DWORD *)(v6 + 36), 1) != 1 )
              break;
            *(_DWORD *)(v6 + 48) = 1;
            v5 = *(_DWORD *)(v5 + 4);
            v6 = sub_10022532(v5);
            *a2 = 1;
          }
          while ( v5 != 0 );
        }
      }
      while ( v5 != 0 && v6 != 0 )
      {
        if ( *(_DWORD *)(v6 + 48) == 1 )
          *(_DWORD *)(v6 + 48) = 0;
        if ( sub_10082454(v6, &v10) == 0 && v10 != nullptr )
          sub_1007F3C1(v10, 5, nullptr);
        v5 = *(_DWORD *)(v5 + 4);
        v6 = sub_10022532(v5);
      }
    }
  }
  return 0;
}
