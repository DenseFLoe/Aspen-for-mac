int __thiscall sub_102085E0(LPVOID *this, _DWORD *a2)
{
  HRESULT Instance; // esi
  _DWORD *v4; // edi

  if ( a2 == nullptr )
    return -2147467261;
  Instance = 0;
  v4 = this + 10;
  if ( *(this + 10) != nullptr
    || (Instance = CoCreateInstance(&stru_102D63A0, nullptr, 1u, &stru_102D5CAC, this + 10)) >= 0 )
  {
    *a2 = *v4;
    (*(void (__stdcall **)(_DWORD))(*(_DWORD *)*v4 + 4))(*v4);
  }
  return Instance;
}
