int __thiscall sub_10209A30(_DWORD *this)
{
  int v2; // ecx

  *(_DWORD *)((char *)this + *(_DWORD *)(*(this - 26) + 4) - 104) = &std::ofstream::`vftable';
  *(_DWORD *)((char *)this + *(_DWORD *)(*(this - 26) + 4) - 108) = *(_DWORD *)(*(this - 26) + 4) - 104;
  sub_10209980(this - 25);
  *(_DWORD *)((char *)this + *(_DWORD *)(*(this - 26) + 4) - 104) = &std::ostream::`vftable';
  v2 = *(_DWORD *)(*(this - 26) + 4);
  *(_DWORD *)((char *)this + v2 - 108) = v2 - 8;
  return v2 - 8;
}
