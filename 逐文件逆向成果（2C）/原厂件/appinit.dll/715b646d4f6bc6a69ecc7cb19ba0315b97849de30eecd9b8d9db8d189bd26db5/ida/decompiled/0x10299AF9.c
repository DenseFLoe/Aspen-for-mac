int __scrt_uninitialize_type_info()
{
  return __std_type_info_destroy_list(&__type_info_root_node);
}
