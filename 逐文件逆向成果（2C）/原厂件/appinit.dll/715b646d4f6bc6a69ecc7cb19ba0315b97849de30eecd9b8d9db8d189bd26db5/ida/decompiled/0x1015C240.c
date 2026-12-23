_DWORD *__cdecl sub_1015C240(int a1)
{
  _DWORD *result; // eax
  _DWORD *v2; // ecx
  int *v3; // [esp-Ch] [ebp-Ch]

  if ( dword_1053E1B0 != nullptr || (result = sub_10147B00(), dword_1053E1B0 = result, result != nullptr) )
  {
    v2 = sub_100F45E0(4);
    if ( v2 != nullptr )
    {
      v3 = (int *)dword_1053E1B0;
      *v2 = a1;
      return (_DWORD *)sub_10147A30(v3, (int)v2, 0);
    }
    else
    {
      return sub_100F7360(38, 199, 65, (int)"crypto\\engine\\eng_lib.c", 129);
    }
  }
  return result;
}
