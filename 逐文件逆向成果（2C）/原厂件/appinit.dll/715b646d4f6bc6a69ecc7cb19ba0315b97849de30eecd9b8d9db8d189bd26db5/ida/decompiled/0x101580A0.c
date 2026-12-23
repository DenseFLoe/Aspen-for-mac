int __cdecl sub_101580A0(char ***a1, int a2, int a3)
{
  int v3; // eax
  void (__cdecl *v4)(char ***, int); // eax
  int result; // eax
  int (__cdecl *v6)(char ***, int); // eax
  int v7; // edx
  char **v8; // eax
  char ***v9; // ecx
  char **v10; // eax

  if ( a2 == 0 )
    return 0;
  v3 = *(_DWORD *)(a2 + 16);
  if ( v3 != 0 )
  {
    if ( a3 != 0 )
    {
      v4 = *(void (__cdecl **)(char ***, int))(v3 + 16);
      if ( v4 != nullptr )
      {
        v4(a1, a2);
        return 1;
      }
    }
    else
    {
      v6 = *(int (__cdecl **)(char ***, int))(v3 + 8);
      if ( v6 != nullptr )
        return v6(a1, a2);
    }
  }
  if ( *(_BYTE *)a2 == 5 )
    v7 = -1;
  else
    v7 = *(_DWORD *)(a2 + 4);
  switch ( v7 )
  {
    case -4:
      v8 = (char **)sub_100F45E0(8);
      if ( v8 == nullptr )
      {
        sub_100F7360(13, 119, 65, (int)"crypto\\asn1\\tasn_new.c", 303);
        return 0;
      }
      v8[1] = nullptr;
      *v8 = (char *)-1;
      *a1 = v8;
      result = *a1 != nullptr;
      break;
    case 1:
      *a1 = *(char ***)(a2 + 20);
      result = 1;
      break;
    case 5:
      *a1 = (char **)1;
      result = 1;
      break;
    case 6:
      *a1 = sub_10142E50(0);
      result = 1;
      break;
    default:
      if ( a3 != 0 )
      {
        v9 = a1;
        v10 = *a1;
        *(_QWORD *)v10 = 0;
        *((_QWORD *)v10 + 1) = 0;
        v10[1] = (char *)v7;
        v10[3] = (char *)128;
      }
      else
      {
        v10 = (char **)sub_1015D7C0(v7);
        v9 = a1;
        *a1 = v10;
      }
      if ( *(_BYTE *)a2 == 5 && v10 != nullptr )
        v10[3] = (char *)((unsigned int)v10[3] | 0x40);
      result = *v9 != nullptr;
      break;
  }
  return result;
}
