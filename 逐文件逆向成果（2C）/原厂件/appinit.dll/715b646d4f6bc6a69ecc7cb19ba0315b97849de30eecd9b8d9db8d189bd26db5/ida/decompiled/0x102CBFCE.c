int __cdecl fegetenv(fenv_t *Env)
{
  char v1; // fps

  Env->_Fe_ctl = __acrt_fenv_get_control();
  Env->_Fe_stat = __acrt_fenv_get_status(v1);
  return 0;
}
