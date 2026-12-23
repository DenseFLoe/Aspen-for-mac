int __usercall sub_100A3CA0@<eax>(int a1@<ecx>, int a2@<esi>)
{
  int C; // [esp+0h] [ebp-4h] BYREF

  C = a1;
  for ( C = *(_DWORD *)(a2 + 16); isspace(C) != 0; (*(void (__cdecl **)(int, int *))(a2 + 4))(a2, &C) )
    ;
  return C;
}
