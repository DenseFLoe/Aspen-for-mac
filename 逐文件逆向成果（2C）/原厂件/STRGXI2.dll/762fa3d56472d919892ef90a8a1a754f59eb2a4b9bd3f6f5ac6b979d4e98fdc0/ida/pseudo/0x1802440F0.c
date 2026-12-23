struct std::_Func_impl<struct std::_Callable_obj<class <lambda_8b695f9820225e821433c25f6ed27cb8>, 0>, class std::allocator<class std::_Func_class<class Concurrency::task<bool>, bool>>, class Concurrency::task<bool>, bool> *__fastcall std::_Allocate<std::_Func_impl<std::_Callable_obj<<lambda_8b695f9820225e821433c25f6ed27cb8>,0>,std::allocator<std::_Func_class<Concurrency::task<bool>,bool>>,Concurrency::task<bool>,bool>>(
        unsigned __int64 a1,
        struct std::_Func_impl<struct std::_Callable_obj<class <lambda_8b695f9820225e821433c25f6ed27cb8>, 0>, class std::allocator<class std::_Func_class<class Concurrency::task<bool>, bool>>, class Concurrency::task<bool>, bool> *a2)
{
  void *v3; // [rsp+20h] [rbp-18h]

  v3 = nullptr;
  if ( a1 != 0 && (a1 > 0x3FFFFFFFFFFFFFFLL || (v3 = operator new(a1 << 6)) == nullptr) )
    std::_Xbad_alloc();
  return (struct std::_Func_impl<struct std::_Callable_obj<class <lambda_8b695f9820225e821433c25f6ed27cb8>, 0>, class std::allocator<class std::_Func_class<class Concurrency::task<bool>, bool>>, class Concurrency::task<bool>, bool> *)v3;
}
