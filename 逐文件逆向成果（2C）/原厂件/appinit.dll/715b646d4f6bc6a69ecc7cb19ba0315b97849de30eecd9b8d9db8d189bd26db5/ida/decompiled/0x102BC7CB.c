// Alternative name is '??$uninitialize@A6AXAAPAPA_W@Z@?$dual_state_global@PAPA_W@__crt_state_management@@QAEXA6AXAAPAPA_W@Z@Z'
int __thiscall __crt_state_management::dual_state_global<char * *>::uninitialize<void (__cdecl &)(char * * &)>(
        __crt_state_management::dual_state_global<char * *> *this,
        int (__cdecl *a2)(__crt_state_management::dual_state_global<char * *> *))
{
  __crt_state_management::dual_state_global<char * *> *v2; // esi
  __crt_state_management::dual_state_global<char * *> *v3; // edi
  int result; // eax

  v2 = this;
  v3 = (__crt_state_management::dual_state_global<char * *> *)((char *)this + 4);
  while ( v2 != v3 )
  {
    result = a2(v2);
    v2 = (__crt_state_management::dual_state_global<char * *> *)((char *)v2 + 4);
  }
  return result;
}
