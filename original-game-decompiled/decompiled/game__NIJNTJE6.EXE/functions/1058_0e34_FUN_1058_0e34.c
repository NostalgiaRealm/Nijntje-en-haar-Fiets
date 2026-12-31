
/* ==== FUN_1058_0e34 @ 1058:0e34 ==== 
 * signature: undefined2 __stdcall16near FUN_1058_0e34(void)
 * body: 1058:0e34-1058:0ea3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_1058_0e34(void)

{
  undefined1 extraout_AH;
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined1 local_3;
  
  local_3 = 0;
  uVar1 = 0;
  if ((DAT_1078_110a != (undefined4 *)0x0 || DAT_1078_110c != 0) &&
     (uVar1 = 0, *(int *)(DAT_1078_110a + 0x1b) != 0)) {
    local_3 = 1;
    FUN_1058_1a67(_DAT_1078_110a,DAT_1078_1112,DAT_1078_1114);
    uVar3 = (undefined2)((ulong)_DAT_1078_110a >> 0x10);
    puVar2 = (undefined4 *)_DAT_1078_110a;
    (*(code *)*(undefined2 *)((int)puVar2 + 0x6a))
              (0x1058,*(undefined2 *)((int)puVar2 + 0x6e),*(undefined2 *)(puVar2 + 0x1c),&local_3);
    uVar1 = extraout_AH;
  }
  return CONCAT11(uVar1,local_3);
}


