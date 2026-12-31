
/* ==== FUN_1058_6753 @ 1058:6753 ==== 
 * signature: undefined __stdcall16far FUN_1058_6753(undefined4 param_1)
 * body: 1058:6753-1058:6860
 */

void __stdcall16far FUN_1058_6753(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined2 unaff_SS;
  undefined1 local_14 [8];
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  iVar1 = ISICONIC();
  if (iVar1 == 0) {
    puVar5 = (undefined2 *)&DAT_1078_13b0;
    GETWINDOWRECT();
  }
  else {
    GETWINDOWPLACEMENT();
    puVar5 = (undefined2 *)0x1070;
    FUN_1070_32c3(8,(undefined1 *)CONCAT22(unaff_SS,&local_c),
                  (undefined1 *)CONCAT22(unaff_SS,local_14));
  }
  local_4 = 0;
  if (*(int *)(iVar2 + 0x1a) == 0 && *(int *)(iVar2 + 0x1c) == 0) {
    puVar5 = (undefined2 *)0x1070;
    iVar1 = FUN_1070_3c9a(0x4c6,0x1060,param_1);
    if ((((char)iVar1 != '\0') && (*(char *)(iVar2 + 0xf2) == '\x01')) &&
       (uVar4 = (undefined2)((ulong)DAT_1078_111e >> 0x10), iVar1 = (int)DAT_1078_111e,
       *(int *)(iVar1 + 0x20) != 0 || *(int *)(iVar1 + 0x22) != 0)) {
      local_4 = *(int *)((int)*(undefined4 *)(iVar1 + 0x20) + 0x10e);
    }
  }
  else {
    local_4 = *(int *)((int)*(undefined4 *)(iVar2 + 0x1a) + 0xa2);
  }
  if (local_4 != 0) {
    SCREENTOCLIENT(puVar5,&local_c,unaff_SS);
    puVar5 = (undefined2 *)&DAT_1078_13b0;
    SCREENTOCLIENT((undefined2 *)&DAT_1078_13b0,&local_8,unaff_SS);
  }
  *(int *)(iVar2 + 0x1e) = local_c;
  *(int *)(iVar2 + 0x20) = local_a;
  iVar1 = local_8 - local_c;
  puVar6 = puVar5;
  if (SBORROW2(local_8,local_c)) {
    puVar6 = (undefined2 *)0x1070;
    iVar1 = FUN_1070_2888((int)puVar5);
  }
  *(int *)(iVar2 + 0x22) = iVar1;
  iVar1 = local_6 - local_a;
  if (SBORROW2(local_6,local_a)) {
    iVar1 = FUN_1070_2888((int)puVar6);
  }
  *(int *)(iVar2 + 0x24) = iVar1;
  return;
}


