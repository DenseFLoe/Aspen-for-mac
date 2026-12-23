bool __acrt_can_use_vista_locale_apis()
{
  return try_get_CompareStringEx() != nullptr;
}
