
/* ==== FUN_1060_13f0 @ 1060:13f0 ==== 
 * signature: undefined2 * __stdcall16far FUN_1060_13f0(void)
 * body: 1060:13f0-1060:1512
 */

/* WARNING: Removing unreachable block (ram,0x10601474) */

undefined2 * __stdcall16far FUN_1060_13f0(void)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 *puVar4;
  ulong uVar5;
  undefined4 local_e;
  
  if (DAT_1078_1144 == (undefined2 *)0x0 && DAT_1078_1146 == 0) {
    GLOBALALLOC(unaff_CS,0x400,0);
    puVar4 = (undefined2 *)GLOBALLOCK();
    uVar2 = (undefined2)((ulong)puVar4 >> 0x10);
    puVar1 = (undefined2 *)puVar4;
    *puVar4 = DAT_1078_1142;
    FUN_1070_3919(6,(undefined1 *)CONCAT22(uVar2,puVar1 + 1),(undefined1 *)0x10780a0c);
    puVar1[4] = (undefined2 *)&DAT_1078_13b8;
    puVar1[5] = 0x1060;
    local_e = (undefined2 *)CONCAT22(uVar2,puVar1 + 6);
    do {
      *(undefined1 *)local_e = 0xe8;
      uVar3 = (uint)((ulong)local_e >> 0x10);
      *(int *)((int)(undefined2 *)local_e + 1) = -1 - (int)(undefined2 *)local_e;
      *(undefined2 *)((int)(undefined2 *)local_e + 3) = DAT_1078_1144;
      *(uint *)((int)(undefined2 *)local_e + 5) = DAT_1078_1146;
      DAT_1078_1144 = (undefined2 *)local_e;
      local_e._0_2_ = (undefined2 *)((int)(undefined2 *)local_e + 0xb);
      local_e = (undefined2 *)CONCAT22(uVar3,(undefined2 *)local_e);
      DAT_1078_1146 = uVar3;
    } while ((undefined2 *)local_e != (undefined2 *)0x400);
    DAT_1078_1142 = uVar2;
    PRESTOCHANGOSELECTOR();
  }
  uVar3 = DAT_1078_1146;
  puVar1 = DAT_1078_1144;
  uVar5 = (ulong)DAT_1078_1146;
  uVar2 = ALLOCCSTODSALIAS();
  DAT_1078_1144 = (undefined2 *)*(undefined2 *)((int)puVar1 + 3);
  DAT_1078_1146 = *(undefined2 *)((int)puVar1 + 5);
  FUN_1070_32c3(8,(undefined1 *)CONCAT22(uVar2,(undefined1 *)((int)puVar1 + 3)),
                (undefined1 *)CONCAT22(unaff_SS,&stack0x0004));
  FREESELECTOR(0x1070,uVar2,uVar5);
  return (undefined2 *)CONCAT22(uVar3,puVar1);
}


