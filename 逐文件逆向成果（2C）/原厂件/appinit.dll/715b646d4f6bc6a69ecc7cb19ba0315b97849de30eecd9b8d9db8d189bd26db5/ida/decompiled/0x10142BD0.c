_DWORD *__cdecl sub_10142BD0(int a1, int a2, int a3)
{
  _DWORD *result; // eax
  _DWORD *v4; // esi
  int v5; // ecx
  int v6; // ebp

  if ( a2 != 0 && sub_10143330(a2) != 0 || a3 != 0 && sub_10142CD0(a3) != 0 )
  {
    sub_100F7360(8, 100, 102, (int)"crypto\\objects\\obj_dat.c", 698);
    return nullptr;
  }
  else
  {
    result = (_DWORD *)sub_10143410(a1, 1);
    v4 = result;
    if ( result != nullptr )
    {
      if ( sub_10142F80(result) != 0 )
      {
        sub_100F7360(8, 100, 102, (int)"crypto\\objects\\obj_dat.c", 709);
        sub_1015AC20(v4);
        return nullptr;
      }
      else
      {
        v5 = dword_1040C30C++;
        v4[2] = v5;
        *v4 = a2;
        v4[1] = a3;
        v6 = sub_10142960((int)v4);
        *v4 = 0;
        v4[1] = 0;
        sub_1015AC20(v4);
        return (_DWORD *)v6;
      }
    }
  }
  return result;
}
