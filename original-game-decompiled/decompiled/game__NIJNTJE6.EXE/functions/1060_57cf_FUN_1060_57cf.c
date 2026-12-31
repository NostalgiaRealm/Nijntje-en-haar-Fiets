
/* ==== FUN_1060_57cf @ 1060:57cf ==== 
 * signature: undefined __stdcall16far FUN_1060_57cf(undefined4 param_1)
 * body: 1060:57cf-1060:5838;1060:5859-1060:585c
 */

void __stdcall16far FUN_1060_57cf(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uStack_c;
  undefined1 *puStack_a;
  undefined2 uStack_8;
  char local_3;
  
  puStack_a = &stack0xfffe;
  uStack_8 = 0x57c5;
  uStack_c = DAT_1078_0c28;
  local_3 = '\0';
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  DAT_1078_0c28 = &uStack_c;
  cVar1 = FUN_1060_5735(param_1);
  if ((cVar1 != '\0') && (local_3 = '\x01', *(int *)(iVar2 + 0x136) != 0)) {
    (*(code *)*(undefined2 *)(iVar2 + 0x134))
              (0x1060,*(undefined2 *)(iVar2 + 0x138),*(undefined2 *)(iVar2 + 0x13a),&local_3);
  }
  if (local_3 == '\0') {
    *(undefined2 *)(iVar2 + 0x104) = 0;
  }
  DAT_1078_0c28 = (undefined2 *)uStack_c;
  return;
}


