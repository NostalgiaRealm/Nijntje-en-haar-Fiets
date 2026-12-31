
/* ==== TStringList_virtual_1c @ 1068:212e ==== 
 * signature: undefined __stdcall16far TStringList_virtual_1c(undefined4 * param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1068:212e-1068:2170
 */

void __stdcall16far
TStringList_virtual_1c(undefined4 *param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x5c);
  puVar2 = param_1;
  (*(code *)*puVar1)();
  puVar1 = (undefined2 *)
           FUN_1068_0de7((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 6),param_4);
  *puVar1 = param_2;
  ((undefined2 *)puVar1)[1] = param_3;
  puVar1 = (undefined2 *)((int)*param_1 + 0x58);
  (*(code *)*puVar1)(0x1068,param_1,puVar2);
  return;
}


