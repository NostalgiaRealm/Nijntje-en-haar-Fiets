
/* ==== FUN_1048_212f @ 1048:212f ==== 
 * signature: undefined __stdcall16far FUN_1048_212f(undefined4 * param_1, char param_2)
 * body: 1048:212f-1048:2174
 */

void __stdcall16far FUN_1048_212f(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  uVar2 = FUN_1048_20ef(param_1);
  if ((char)uVar2 != param_2) {
    if (param_2 == '\0') {
      *(uint *)((int)puVar3 + 0x26) = *(uint *)((int)puVar3 + 0x26) | 0x40;
    }
    else {
      *(uint *)((int)puVar3 + 0x26) = *(uint *)((int)puVar3 + 0x26) & 0xffbf;
    }
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)(0x1048,param_1);
  }
  return;
}


