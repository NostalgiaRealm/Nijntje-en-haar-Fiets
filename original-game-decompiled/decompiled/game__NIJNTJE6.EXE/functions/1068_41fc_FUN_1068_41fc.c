
/* ==== FUN_1068_41fc @ 1068:41fc ==== 
 * signature: undefined __stdcall16far FUN_1068_41fc(undefined2 param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1068:41fc-1068:4224
 */

void __stdcall16far FUN_1068_41fc(undefined2 param_1,undefined2 param_2,undefined4 *param_3)

{
  byte *pbVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  pbVar1 = (byte *)((undefined4 *)param_3 + 6);
  *pbVar1 = *pbVar1 | 4;
  puVar2 = (undefined2 *)((int)*param_3 + 0x28);
  (*(code *)*puVar2)();
  pbVar1 = (byte *)((undefined4 *)param_3 + 6);
  *pbVar1 = *pbVar1 & 0xfb;
  return;
}


