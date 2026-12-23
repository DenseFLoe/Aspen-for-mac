bool __acrt_can_show_message_box()
{
  char v0; // bl

  v0 = 0;
  if ( __acrt_get_windowing_model_policy() == 1 && try_get_MessageBoxA() != nullptr )
    return try_get_MessageBoxW() != nullptr;
  return v0;
}
