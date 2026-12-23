int __cdecl sub_1015E350(int a1, const char *a2, unsigned int a3, int a4, int a5, int a6)
{
  int v6; // eax
  unsigned int v8; // esi
  int v9; // ebx
  int v10; // eax
  char *v11; // eax
  char *v12; // eax
  unsigned int v13; // [esp+4h] [ebp-5Ch] BYREF
  unsigned int v14; // [esp+8h] [ebp-58h] BYREF
  int (__cdecl *v15)(int, const char *, unsigned int, int, int, int, int); // [esp+Ch] [ebp-54h] BYREF
  char Block[80]; // [esp+10h] [ebp-50h] BYREF

  v6 = sub_10142F80(a1);
  if ( sub_1015E500(0, v6, &v13, &v14, &v15) != 0 )
  {
    if ( a2 != nullptr )
    {
      v8 = a3;
      if ( a3 == -1 )
        v8 = strlen(a2);
    }
    else
    {
      v8 = 0;
    }
    if ( v13 == -1 )
    {
      v9 = 0;
    }
    else
    {
      v11 = sub_10142EE0(v13);
      v9 = sub_101438F0((int)v11);
      if ( v9 == 0 )
      {
        sub_100F7360(6, 116, 160, (int)"crypto\\evp\\evp_pbe.c", 114);
        return 0;
      }
    }
    if ( v14 == -1 )
    {
      v10 = 0;
    }
    else
    {
      v12 = sub_10142EE0(v14);
      v10 = sub_10143920((int)v12);
      if ( v10 == 0 )
      {
        sub_100F7360(6, 116, 161, (int)"crypto\\evp\\evp_pbe.c", 124);
        return 0;
      }
    }
    if ( v15(a5, a2, v8, a4, v9, v10, a6) != 0 )
    {
      return 1;
    }
    else
    {
      sub_100F7360(6, 116, 120, (int)"crypto\\evp\\evp_pbe.c", 130);
      return 0;
    }
  }
  else
  {
    sub_100F7360(6, 116, 121, (int)"crypto\\evp\\evp_pbe.c", 95);
    if ( a1 != 0 )
      sub_1015B420(Block, 80, a1);
    else
      sub_10152EA0(Block, "NULL", 0x50u);
    sub_100F6B60(2, "TYPE=", Block);
    return 0;
  }
}
