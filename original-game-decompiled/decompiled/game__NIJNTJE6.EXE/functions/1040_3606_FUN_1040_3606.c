
/* ==== FUN_1040_3606 @ 1040:3606 ==== 
 * signature: undefined2 __stdcall16far FUN_1040_3606(undefined4 param_1)
 * body: 1040:3606-1040:3641
 */

undefined2 __stdcall16far FUN_1040_3606(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined1 extraout_AH;
  undefined1 uVar2;
  bool bVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)FUN_1040_3507(param_1);
  bVar3 = (undefined4 *)puVar4 != (undefined4 *)0x0 || (int)((ulong)puVar4 >> 0x10) != 0;
  uVar2 = 0;
  if (bVar3) {
    puVar1 = (undefined2 *)((int)*puVar4 + 0x30);
    (*(code *)*puVar1)();
    uVar2 = extraout_AH;
  }
  return CONCAT11(uVar2,bVar3);
}


