
/* ==== FUN_1060_41bb @ 1060:41bb ==== 
 * signature: undefined __stdcall16far FUN_1060_41bb(undefined4 * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1060:41bb-1060:41ec
 */

void __stdcall16far FUN_1060_41bb(undefined4 *param_1,undefined4 *param_2,undefined2 param_3)

{
  char cVar1;
  undefined2 *puVar2;
  
  cVar1 = *(char *)((int)(undefined4 *)param_1 + 0xf1);
  FUN_1060_40a1(param_1,(undefined4 *)CONCAT22(param_3,param_2));
  if (cVar1 == '\0') {
    puVar2 = (undefined2 *)((int)*param_1 + 0x78);
    (*(code *)*puVar2)();
  }
  return;
}


