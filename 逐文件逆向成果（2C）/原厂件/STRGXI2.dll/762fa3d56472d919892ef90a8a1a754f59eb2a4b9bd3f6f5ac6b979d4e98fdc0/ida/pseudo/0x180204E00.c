__int64 __fastcall sub_180204E00(_QWORD *a1, __int64 a2, __int64 a3)
{
  int v3; // eax

  if ( a1 == nullptr || *a1 == 0 || a2 == 0 )
    return 3501;
  v3 = *(_DWORD *)(a2 + 40);
  if ( v3 < 0 )
    return 3514;
  if ( *(_DWORD *)(a3 + 52) == -1 && *(int *)(a2 + 44) > 1 )
    return 3513;
  return sub_180206E10(a1, (unsigned int)v3);
}
