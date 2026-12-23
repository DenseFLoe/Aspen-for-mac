int __stdcall __acrt_AreFileApisANSI()
{
  int (*AreFileApisANSI)(); // eax

  AreFileApisANSI = try_get_AreFileApisANSI();
  if ( AreFileApisANSI != nullptr )
    return ((int (__thiscall *)(int (*)()))AreFileApisANSI)(AreFileApisANSI);
  else
    return 1;
}
