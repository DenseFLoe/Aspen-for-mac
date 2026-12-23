void __cdecl sub_102D1BF0()
{
  _UNKNOWN ***v0; // esi
  _UNKNOWN ***i; // ecx
  PVOID *v2; // edi
  PVOID v3; // eax

  if ( dword_103D70DC != 0 )
  {
    v0 = off_103D70E4;
    for ( i = (_UNKNOWN ***)off_103D70E8; v0 < i; ++v0 )
    {
      if ( *v0 != nullptr )
      {
        v2 = (PVOID *)(*v0)[4];
        if ( *v2 != nullptr )
        {
          v3 = DecodePointer(*v2);
          (*(void (__stdcall **)(PVOID))(*(_DWORD *)v3 + 8))(v3);
          *v2 = nullptr;
          i = (_UNKNOWN ***)off_103D70E8;
        }
      }
    }
    DeleteCriticalSection(&stru_103D70EC);
    dword_103D70DC = 0;
  }
}
