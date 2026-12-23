int __cdecl sub_1007063D(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  int v6; // [esp-4h] [ebp-Ch]

  switch ( a2 )
  {
    case 15:
    case -4:
      return 0;
    case 11:
      return 55;
    case 13:
      return 56;
    case 16:
      if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 24))(a5, a3 + 2 * *(_DWORD *)(a5 + 64), a4, "ENTITY") != 0 )
      {
        v6 = 11;
        *a1 = sub_1007037F;
        return v6;
      }
      if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 24))(a5, a3 + 2 * *(_DWORD *)(a5 + 64), a4, "ATTLIST") != 0 )
      {
        v6 = 33;
        *a1 = sub_1006FC04;
        return v6;
      }
      if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 24))(a5, a3 + 2 * *(_DWORD *)(a5 + 64), a4, "ELEMENT") != 0 )
      {
        v6 = 39;
        *a1 = sub_10070058;
        return v6;
      }
      if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 24))(
             a5,
             a3 + 2 * *(_DWORD *)(a5 + 64),
             a4,
             "NOTATION") != 0 )
      {
        v6 = 17;
        *a1 = sub_10070755;
        return v6;
      }
      break;
    case 26:
      v6 = 3;
      *a1 = sub_1007002F;
      return v6;
    case 28:
      return 57;
    default:
      break;
  }
  *a1 = sub_101F47F0;
  return -1;
}
