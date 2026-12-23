char __acrt_initialize_command_line()
{
  _acmdln = GetCommandLineA();
  _wcmdln = GetCommandLineW();
  return 1;
}
