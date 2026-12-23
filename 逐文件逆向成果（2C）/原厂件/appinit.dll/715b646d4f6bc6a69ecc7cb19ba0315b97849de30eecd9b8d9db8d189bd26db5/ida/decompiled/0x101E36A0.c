int *__cdecl sub_101E36A0(int a1, int a2, int *a3)
{
  int v3; // ebx
  int *v4; // edi
  int v6; // esi
  int v7; // eax
  int v8; // eax

  v3 = sub_10147B80((int)a3);
  v4 = (int *)sub_10147B30(nullptr, v3);
  if ( v4 != nullptr )
  {
    v6 = 0;
    if ( v3 <= 0 )
    {
      return v4;
    }
    else
    {
      while ( 1 )
      {
        v7 = sub_10147D40(a3, v6);
        v8 = sub_101E3740(0, a1, a2, v7, 0);
        if ( v8 == 0 )
          break;
        sub_10147C10(v4, v8);
        if ( ++v6 >= v3 )
          return v4;
      }
      sub_10147BB0(v4, (void (__cdecl *)(_DWORD))sub_101AB120);
      return nullptr;
    }
  }
  else
  {
    sub_100F7360(34, 118, 65, (int)"crypto\\x509v3\\v3_alt.c", 386);
    sub_10147A00(nullptr);
    return nullptr;
  }
}
