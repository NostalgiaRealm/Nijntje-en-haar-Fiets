
/* ==== FUN_1058_47d1 @ 1058:47d1 ==== 
 * signature: undefined2 __stdcall16near FUN_1058_47d1(uint * param_1, int param_2)
 * body: 1058:47d1-1058:4834
 */

undefined2 FUN_1058_47d1(uint *param_1,int param_2)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 local_3;
  
  local_3 = 0;
  puVar3 = (undefined4 *)FUN_1058_0b4f(param_2);
  uVar1 = 0;
  if ((undefined4 *)puVar3 != (undefined4 *)0x0 || (int)((ulong)puVar3 >> 0x10) != 0) {
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    if (0xdfff < *param_1) {
      FUN_1070_2888(0x1058);
    }
    uVar4 = FUN_1058_2535(puVar3);
    uVar1 = (uint)uVar4;
    ((uint *)param_1)[4] = uVar1;
    ((uint *)param_1)[5] = (uint)((ulong)uVar4 >> 0x10);
    local_3 = 1;
  }
  return CONCAT11((char)(uVar1 >> 8),local_3);
}


