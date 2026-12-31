
/* ==== THandleStream_virtual_04 @ 1068:2504 ==== 
 * signature: long __stdcall16far THandleStream_virtual_04(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined4 param_5)
 * body: 1068:2504-1068:2542
 */

long __stdcall16far
THandleStream_virtual_04
          (undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
          undefined4 param_5)

{
  undefined2 unaff_CS;
  long lVar1;
  
  lVar1 = _HWRITE(unaff_CS,param_3,param_4,param_5);
  if (lVar1 == -1) {
    lVar1 = 0;
  }
  return lVar1;
}


