
/* ==== FUN_1050_0d62 @ 1050:0d62 ==== 
 * signature: undefined __cdecl16far FUN_1050_0d62(void)
 * body: 1050:0d62-1050:0dcc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1050_0d62(void)

{
  uint uVar1;
  undefined2 uVar2;
  int unaff_CS;
  undefined4 uVar3;
  uint local_4;
  
  uVar1 = *(int *)((undefined4 *)DAT_1078_1020 + 2) - 1;
  if (SBORROW2(*(int *)((undefined4 *)DAT_1078_1020 + 2),1)) {
    uVar1 = FUN_1070_2888(unaff_CS);
  }
  if (uVar1 < 0x8000) {
    local_4 = 0;
    while( true ) {
      uVar3 = FUN_1068_0de7(DAT_1078_1020,local_4);
      FUN_1050_2199(uVar3);
      if (local_4 == uVar1) break;
      local_4 = local_4 + 1;
    }
  }
  uVar2 = (undefined2)((ulong)_DAT_1078_1018 >> 0x10);
  FUN_1050_0d0b(&stack0xfffe,
                (undefined2 *)
                CONCAT22(*(undefined2 *)((int)_DAT_1078_1018 + 6),
                         (undefined2 *)*(undefined2 *)((int)_DAT_1078_1018 + 4)));
  uVar2 = (undefined2)((ulong)DAT_1078_101c >> 0x10);
  FUN_1050_0d0b(&stack0xfffe,
                (undefined2 *)
                CONCAT22(*(undefined2 *)((int)DAT_1078_101c + 6),
                         (undefined2 *)*(undefined2 *)((int)DAT_1078_101c + 4)));
  return;
}


