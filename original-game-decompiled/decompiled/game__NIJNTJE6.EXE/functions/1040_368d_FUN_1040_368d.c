
/* ==== FUN_1040_368d @ 1040:368d ==== 
 * signature: undefined1 __stdcall16near FUN_1040_368d(undefined4 * param_1, int param_2, undefined4 * param_3)
 * body: 1040:368d-1040:370f;1040:372b-1040:3735
 */

undefined1 FUN_1040_368d(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  char cVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined1 local_3;
  
  local_3 = 0;
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  puVar4 = (undefined4 *)param_3;
  if (((*(char *)(puVar4 + 8) != '\0') &&
      (((*(int *)((int)puVar4 + 0x45) == 0 && *(int *)((int)puVar4 + 0x47) == 0 ||
        (cVar2 = FUN_1040_368d(param_1,*(int *)((int)*(undefined4 *)((int)puVar4 + 0x45) + 0x2f),
                               (undefined4 *)
                               CONCAT22(*(undefined2 *)((int)puVar4 + 0x47),
                                        (undefined4 *)*(undefined2 *)((int)puVar4 + 0x45))),
        cVar2 != '\0')) && (uVar3 = FUN_1040_3642(param_1,param_3), (char)uVar3 != '\0')))) &&
     (*(int *)((int)puVar4 + 0x2f) == param_2)) {
    DAT_1078_0c28 = (undefined4 *)&stack0xfff4;
    puVar1 = (undefined2 *)((int)*param_3 + 0x30);
    (*(code *)*puVar1)();
    local_3 = 1;
    DAT_1078_0c28 = puVar4;
  }
  return local_3;
}


