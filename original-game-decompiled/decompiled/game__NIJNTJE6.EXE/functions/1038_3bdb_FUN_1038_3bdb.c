
/* ==== FUN_1038_3bdb @ 1038:3bdb ==== 
 * signature: undefined __cdecl16far FUN_1038_3bdb(void)
 * body: 1038:3bdb-1038:3c03
 */

void __cdecl16far FUN_1038_3bdb(void)

{
  undefined1 local_3;
  
  local_3 = '\0';
  while( true ) {
    FUN_1070_39c4((undefined4 *)*(undefined4 *)(local_3 * 4 + 0xfd4));
    if (local_3 == '\n') break;
    local_3 = local_3 + '\x01';
  }
  return;
}


