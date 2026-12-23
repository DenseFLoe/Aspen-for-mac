int __cdecl sub_1014F440(int a1, int a2)
{
  int result; // eax
  _DWORD *v3; // edi
  _DWORD *v4; // ebx
  void *v5; // eax

  result = sub_1014F380(a1);
  if ( result != 0 )
  {
    v3 = (_DWORD *)sub_100F6150(a2);
    v4 = (_DWORD *)sub_100F6150(a1);
    *v4 = *v3;
    if ( sub_1017D360(v4[5], v3[5]) != 0
      && ((v5 = (void *)v3[3]) == nullptr || sub_1017D290((int)(v4 + 1), v5, v3[1]) != 0) )
    {
      return 1;
    }
    else
    {
      sub_1014F3F0(a1);
      return 0;
    }
  }
  return result;
}
