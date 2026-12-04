
/* ===== __on_dlclose @ 0x4548 size=16 ===== */
__int64 _on_dlclose()
{
  return __cxa_finalize(&_dso_handle);
}


/* ===== __emutls_unregister_key @ 0x4558 size=8 ===== */
void _emutls_unregister_key()
{
  ;
}


/* ===== __on_dlclose_late @ 0x4560 size=8 ===== */
void _on_dlclose_late()
{
  _emutls_unregister_key();
}


/* ===== __atexit_handler_wrapper @ 0x4568 size=20 ===== */
__int64 (*__fastcall _atexit_handler_wrapper(__int64 (*result)(void)))(void)
{
  if ( result )
    return (__int64 (*)(void))result();
  return result;
}


/* ===== atexit @ 0x457c size=28 ===== */
int atexit(void (*a1)(void))
{
  return __cxa_atexit((void (*)(void *))_atexit_handler_wrapper, a1, &_dso_handle);
}


/* ===== pthread_atfork @ 0x4598 size=16 ===== */
__int64 __fastcall pthread_atfork(__int64 a1, __int64 a2, __int64 a3)
{
  return __register_atfork(a1, a2, a3, &_dso_handle);
}


/* ===== JNI_OnLoad @ 0x45a8 size=12 ===== */
jint JNI_OnLoad(JavaVM *vm, void *reserved)
{
  return 65542;
}


/* ===== sub_45C0 @ 0x45c0 size=20 ===== */
void sub_45C0()
{
  JUMPOUT(0);
}


/* ===== .__cxa_finalize @ 0x45e0 size=16 ===== */
// attributes: thunk
int __cxa_finalize(void *a1)
{
  return _cxa_finalize(a1);
}


/* ===== .__cxa_atexit @ 0x45f0 size=16 ===== */
// attributes: thunk
int __cxa_atexit(void (*lpfunc)(void *), void *obj, void *lpdso_handle)
{
  return _cxa_atexit(lpfunc, obj, lpdso_handle);
}


/* ===== .__register_atfork @ 0x4600 size=16 ===== */
// attributes: thunk
__int64 __fastcall __register_atfork()
{
  return _register_atfork();
}


/* ===== __cxa_finalize @ 0x9000 : decompile returned None ===== */

/* ===== __cxa_atexit @ 0x9008 : decompile returned None ===== */

/* ===== __register_atfork @ 0x9010 : decompile returned None ===== */
