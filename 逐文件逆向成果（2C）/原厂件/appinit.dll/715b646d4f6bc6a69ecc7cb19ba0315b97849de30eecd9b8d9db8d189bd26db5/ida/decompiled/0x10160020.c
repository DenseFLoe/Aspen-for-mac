int __cdecl sub_10160020(int a1, int a2)
{
  int result; // eax
  void *v3; // ebx
  void *v4; // ebx
  void *v5; // edi

  if ( *(_DWORD *)(a1 + 24) != 0 || (result = sub_1014B300(), *(_DWORD *)(a1 + 24) = result, result != 0) )
  {
    v3 = sub_101533E0(*(_DWORD *)(*(_DWORD *)(a2 + 24) + 8));
    if ( v3 != nullptr
      && (sub_10153470(*(void ***)(*(_DWORD *)(a1 + 24) + 8)),
          *(_DWORD *)(*(_DWORD *)(a1 + 24) + 8) = v3,
          (v4 = sub_101533E0(*(_DWORD *)(*(_DWORD *)(a2 + 24) + 12))) != nullptr)
      && (sub_10153470(*(void ***)(*(_DWORD *)(a1 + 24) + 12)),
          *(_DWORD *)(*(_DWORD *)(a1 + 24) + 12) = v4,
          (v5 = sub_101533E0(*(_DWORD *)(*(_DWORD *)(a2 + 24) + 16))) != nullptr) )
    {
      sub_10153470(*(void ***)(*(_DWORD *)(a1 + 24) + 16));
      *(_DWORD *)(*(_DWORD *)(a1 + 24) + 16) = v5;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}
