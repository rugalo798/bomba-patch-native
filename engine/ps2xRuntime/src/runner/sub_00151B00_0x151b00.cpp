#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00151B00
// Address: 0x151b00 - 0x151e90
void sub_00151B00_0x151b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00151B00_0x151b00");
#endif

    switch (ctx->pc) {
        case 0x151c10u: goto label_151c10;
        case 0x151c30u: goto label_151c30;
        default: break;
    }

    ctx->pc = 0x151b00u;

    // 0x151b00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x151b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x151b04: 0x80c02d  daddu       $t8, $a0, $zero
    ctx->pc = 0x151b04u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151b08: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x151b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x151b0c: 0x3c104d52  lui         $s0, 0x4D52
    ctx->pc = 0x151b0cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)19794 << 16));
    // 0x151b10: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x151b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x151b14: 0x3c1100ff  lui         $s1, 0xFF
    ctx->pc = 0x151b14u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)255 << 16));
    // 0x151b18: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x151b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x151b1c: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x151b1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151b20: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x151b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x151b24: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x151b24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151b28: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x151b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x151b2c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x151b2cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151b30: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x151b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x151b34: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x151b34u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151b38: 0x36104f46  ori         $s0, $s0, 0x4F46
    ctx->pc = 0x151b38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)20294);
    // 0x151b3c: 0x930f0000  lbu         $t7, 0x0($t8)
    ctx->pc = 0x151b3cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x151b40: 0x930e0003  lbu         $t6, 0x3($t8)
    ctx->pc = 0x151b40u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 3)));
    // 0x151b44: 0x930c0002  lbu         $t4, 0x2($t8)
    ctx->pc = 0x151b44u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 2)));
    // 0x151b48: 0x930d0001  lbu         $t5, 0x1($t8)
    ctx->pc = 0x151b48u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 1)));
    // 0x151b4c: 0x27180004  addiu       $t8, $t8, 0x4
    ctx->pc = 0x151b4cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 4));
    // 0x151b50: 0x93050003  lbu         $a1, 0x3($t8)
    ctx->pc = 0x151b50u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 3)));
    // 0x151b54: 0xe7600  sll         $t6, $t6, 24
    ctx->pc = 0x151b54u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
    // 0x151b58: 0x93030002  lbu         $v1, 0x2($t8)
    ctx->pc = 0x151b58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 2)));
    // 0x151b5c: 0xd6a00  sll         $t5, $t5, 8
    ctx->pc = 0x151b5cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 8));
    // 0x151b60: 0x93040001  lbu         $a0, 0x1($t8)
    ctx->pc = 0x151b60u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 1)));
    // 0x151b64: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x151b64u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x151b68: 0x93020000  lbu         $v0, 0x0($t8)
    ctx->pc = 0x151b68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x151b6c: 0x27180004  addiu       $t8, $t8, 0x4
    ctx->pc = 0x151b6cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 4));
    // 0x151b70: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x151b70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x151b74: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x151b74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x151b78: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x151b78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x151b7c: 0x93050002  lbu         $a1, 0x2($t8)
    ctx->pc = 0x151b7cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 2)));
    // 0x151b80: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x151b80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x151b84: 0x930b0003  lbu         $t3, 0x3($t8)
    ctx->pc = 0x151b84u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 3)));
    // 0x151b88: 0x43c825  or          $t9, $v0, $v1
    ctx->pc = 0x151b88u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x151b8c: 0x930a0001  lbu         $t2, 0x1($t8)
    ctx->pc = 0x151b8cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 1)));
    // 0x151b90: 0x191a03  sra         $v1, $t9, 8
    ctx->pc = 0x151b90u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 25), 8));
    // 0x151b94: 0x192602  srl         $a0, $t9, 24
    ctx->pc = 0x151b94u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 25), 24));
    // 0x151b98: 0x191200  sll         $v0, $t9, 8
    ctx->pc = 0x151b98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 25), 8));
    // 0x151b9c: 0x93090000  lbu         $t1, 0x0($t8)
    ctx->pc = 0x151b9cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x151ba0: 0xc6400  sll         $t4, $t4, 16
    ctx->pc = 0x151ba0u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
    // 0x151ba4: 0x3063ff00  andi        $v1, $v1, 0xFF00
    ctx->pc = 0x151ba4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65280);
    // 0x151ba8: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x151ba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x151bac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x151bacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151bb0: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x151bb0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x151bb4: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x151bb4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151bb8: 0x18d6025  or          $t4, $t4, $t5
    ctx->pc = 0x151bb8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x151bbc: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x151bbcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151bc0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x151bc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x151bc4: 0xb5e00  sll         $t3, $t3, 24
    ctx->pc = 0x151bc4u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 24));
    // 0x151bc8: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x151bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x151bcc: 0xa5200  sll         $t2, $t2, 8
    ctx->pc = 0x151bccu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 8));
    // 0x151bd0: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x151bd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x151bd4: 0x191600  sll         $v0, $t9, 24
    ctx->pc = 0x151bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 25), 24));
    // 0x151bd8: 0x12b4825  or          $t1, $t1, $t3
    ctx->pc = 0x151bd8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 11));
    // 0x151bdc: 0xaa2825  or          $a1, $a1, $t2
    ctx->pc = 0x151bdcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 10));
    // 0x151be0: 0x1ec7825  or          $t7, $t7, $t4
    ctx->pc = 0x151be0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 12));
    // 0x151be4: 0x82c825  or          $t9, $a0, $v0
    ctx->pc = 0x151be4u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x151be8: 0x1254825  or          $t1, $t1, $a1
    ctx->pc = 0x151be8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 5));
    // 0x151bec: 0x27180004  addiu       $t8, $t8, 0x4
    ctx->pc = 0x151becu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 4));
    // 0x151bf0: 0x15f0009e  bne         $t7, $s0, . + 4 + (0x9E << 2)
    ctx->pc = 0x151BF0u;
    {
        const bool branch_taken_0x151bf0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 16));
        ctx->pc = 0x151BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151BF0u;
        // 0x151bf4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151bf0) {
            ctx->pc = 0x151E6Cu;
            goto label_151e6c;
        }
    }
    ctx->pc = 0x151BF8u;
    // 0x151bf8: 0x3c024646  lui         $v0, 0x4646
    ctx->pc = 0x151bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17990 << 16));
    // 0x151bfc: 0x34424941  ori         $v0, $v0, 0x4941
    ctx->pc = 0x151bfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18753);
    // 0x151c00: 0x51220003  beql        $t1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x151C00u;
    {
        const bool branch_taken_0x151c00 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        if (branch_taken_0x151c00) {
            ctx->pc = 0x151C04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x151C00u;
            // 0x151c04: 0x3191021  addu        $v0, $t8, $t9 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 25)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x151C10u;
            goto label_151c10;
        }
    }
    ctx->pc = 0x151C08u;
    // 0x151c08: 0x10000098  b           . + 4 + (0x98 << 2)
    ctx->pc = 0x151C08u;
    {
        const bool branch_taken_0x151c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x151C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151C08u;
        // 0x151c0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151c08) {
            ctx->pc = 0x151E6Cu;
            goto label_151e6c;
        }
    }
    ctx->pc = 0x151C10u;
label_151c10:
    // 0x151c10: 0x244bfffc  addiu       $t3, $v0, -0x4
    ctx->pc = 0x151c10u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x151c14: 0x30b182b  sltu        $v1, $t8, $t3
    ctx->pc = 0x151c14u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 24) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x151c18: 0x10600094  beqz        $v1, . + 4 + (0x94 << 2)
    ctx->pc = 0x151C18u;
    {
        const bool branch_taken_0x151c18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x151C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151C18u;
        // 0x151c1c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151c18) {
            ctx->pc = 0x151E6Cu;
            goto label_151e6c;
        }
    }
    ctx->pc = 0x151C20u;
    // 0x151c20: 0x3c0c00ff  lui         $t4, 0xFF
    ctx->pc = 0x151c20u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)255 << 16));
    // 0x151c24: 0x2410ff00  addiu       $s0, $zero, -0x100
    ctx->pc = 0x151c24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x151c28: 0x93090000  lbu         $t1, 0x0($t8)
    ctx->pc = 0x151c28u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x151c2c: 0x0  nop
    ctx->pc = 0x151c2cu;
    // NOP
label_151c30:
    // 0x151c30: 0x3c0a444e  lui         $t2, 0x444E
    ctx->pc = 0x151c30u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17486 << 16));
    // 0x151c34: 0x93080003  lbu         $t0, 0x3($t8)
    ctx->pc = 0x151c34u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 3)));
    // 0x151c38: 0x354a5353  ori         $t2, $t2, 0x5353
    ctx->pc = 0x151c38u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)21331);
    // 0x151c3c: 0x93060002  lbu         $a2, 0x2($t8)
    ctx->pc = 0x151c3cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 2)));
    // 0x151c40: 0x93070001  lbu         $a3, 0x1($t8)
    ctx->pc = 0x151c40u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 1)));
    // 0x151c44: 0x27180004  addiu       $t8, $t8, 0x4
    ctx->pc = 0x151c44u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 4));
    // 0x151c48: 0x93050003  lbu         $a1, 0x3($t8)
    ctx->pc = 0x151c48u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 3)));
    // 0x151c4c: 0x84600  sll         $t0, $t0, 24
    ctx->pc = 0x151c4cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x151c50: 0x93030002  lbu         $v1, 0x2($t8)
    ctx->pc = 0x151c50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 2)));
    // 0x151c54: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x151c54u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x151c58: 0x93040001  lbu         $a0, 0x1($t8)
    ctx->pc = 0x151c58u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 1)));
    // 0x151c5c: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x151c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x151c60: 0x93020000  lbu         $v0, 0x0($t8)
    ctx->pc = 0x151c60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x151c64: 0x27180004  addiu       $t8, $t8, 0x4
    ctx->pc = 0x151c64u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 4));
    // 0x151c68: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x151c68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x151c6c: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x151c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x151c70: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x151c70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x151c74: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x151c74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x151c78: 0x43c825  or          $t9, $v0, $v1
    ctx->pc = 0x151c78u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x151c7c: 0x73a00  sll         $a3, $a3, 8
    ctx->pc = 0x151c7cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x151c80: 0x191a03  sra         $v1, $t9, 8
    ctx->pc = 0x151c80u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 25), 8));
    // 0x151c84: 0x192602  srl         $a0, $t9, 24
    ctx->pc = 0x151c84u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 25), 24));
    // 0x151c88: 0x191200  sll         $v0, $t9, 8
    ctx->pc = 0x151c88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 25), 8));
    // 0x151c8c: 0x3063ff00  andi        $v1, $v1, 0xFF00
    ctx->pc = 0x151c8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65280);
    // 0x151c90: 0x4c1024  and         $v0, $v0, $t4
    ctx->pc = 0x151c90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 12));
    // 0x151c94: 0x1284825  or          $t1, $t1, $t0
    ctx->pc = 0x151c94u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 8));
    // 0x151c98: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x151c98u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x151c9c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x151c9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x151ca0: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x151ca0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x151ca4: 0x191600  sll         $v0, $t9, 24
    ctx->pc = 0x151ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 25), 24));
    // 0x151ca8: 0x1267825  or          $t7, $t1, $a2
    ctx->pc = 0x151ca8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 9) | GPR_U64(ctx, 6));
    // 0x151cac: 0x11ea004c  beq         $t7, $t2, . + 4 + (0x4C << 2)
    ctx->pc = 0x151CACu;
    {
        const bool branch_taken_0x151cac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 10));
        ctx->pc = 0x151CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151CACu;
        // 0x151cb0: 0x82c825  or          $t9, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 25, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151cac) {
            ctx->pc = 0x151DE0u;
            goto label_151de0;
        }
    }
    ctx->pc = 0x151CB4u;
    // 0x151cb4: 0x3c024d4d  lui         $v0, 0x4D4D
    ctx->pc = 0x151cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19789 << 16));
    // 0x151cb8: 0x34424f43  ori         $v0, $v0, 0x4F43
    ctx->pc = 0x151cb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20291);
    // 0x151cbc: 0x15e20064  bne         $t7, $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x151CBCu;
    {
        const bool branch_taken_0x151cbc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 2));
        ctx->pc = 0x151CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151CBCu;
        // 0x151cc0: 0x27220001  addiu       $v0, $t9, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151cbc) {
            ctx->pc = 0x151E50u;
            goto label_151e50;
        }
    }
    ctx->pc = 0x151CC4u;
    // 0x151cc4: 0x15a00066  bnez        $t5, . + 4 + (0x66 << 2)
    ctx->pc = 0x151CC4u;
    {
        const bool branch_taken_0x151cc4 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x151CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151CC4u;
        // 0x151cc8: 0x30b102b  sltu        $v0, $t8, $t3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 24) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x151cc4) {
            ctx->pc = 0x151E60u;
            goto label_151e60;
        }
    }
    ctx->pc = 0x151CCCu;
    // 0x151ccc: 0x2b220012  slti        $v0, $t9, 0x12
    ctx->pc = 0x151cccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x151cd0: 0x14400066  bnez        $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x151CD0u;
    {
        const bool branch_taken_0x151cd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x151CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151CD0u;
        // 0x151cd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151cd0) {
            ctx->pc = 0x151E6Cu;
            goto label_151e6c;
        }
    }
    ctx->pc = 0x151CD8u;
    // 0x151cd8: 0x93040001  lbu         $a0, 0x1($t8)
    ctx->pc = 0x151cd8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 1)));
    // 0x151cdc: 0x2406400e  addiu       $a2, $zero, 0x400E
    ctx->pc = 0x151cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16398));
    // 0x151ce0: 0x93020000  lbu         $v0, 0x0($t8)
    ctx->pc = 0x151ce0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x151ce4: 0x27180002  addiu       $t8, $t8, 0x2
    ctx->pc = 0x151ce4u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 2));
    // 0x151ce8: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x151ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x151cec: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x151cecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x151cf0: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x151cf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x151cf4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x151cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x151cf8: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x151cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x151cfc: 0x3063ff00  andi        $v1, $v1, 0xFF00
    ctx->pc = 0x151cfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65280);
    // 0x151d00: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x151d00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x151d04: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x151d04u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x151d08: 0x93050003  lbu         $a1, 0x3($t8)
    ctx->pc = 0x151d08u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 3)));
    // 0x151d0c: 0x93020002  lbu         $v0, 0x2($t8)
    ctx->pc = 0x151d0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 2)));
    // 0x151d10: 0x93040001  lbu         $a0, 0x1($t8)
    ctx->pc = 0x151d10u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 1)));
    // 0x151d14: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x151d14u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x151d18: 0x93030000  lbu         $v1, 0x0($t8)
    ctx->pc = 0x151d18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x151d1c: 0x27180004  addiu       $t8, $t8, 0x4
    ctx->pc = 0x151d1cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 4));
    // 0x151d20: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x151d20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x151d24: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x151d24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x151d28: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x151d28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x151d2c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x151d2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x151d30: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x151d30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x151d34: 0x32a03  sra         $a1, $v1, 8
    ctx->pc = 0x151d34u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 8));
    // 0x151d38: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x151d38u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x151d3c: 0x30a5ff00  andi        $a1, $a1, 0xFF00
    ctx->pc = 0x151d3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65280);
    // 0x151d40: 0x31602  srl         $v0, $v1, 24
    ctx->pc = 0x151d40u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 24));
    // 0x151d44: 0x8c2024  and         $a0, $a0, $t4
    ctx->pc = 0x151d44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 12));
    // 0x151d48: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x151d48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x151d4c: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x151d4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x151d50: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x151d50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x151d54: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x151d54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x151d58: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x151d58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x151d5c: 0x93040001  lbu         $a0, 0x1($t8)
    ctx->pc = 0x151d5cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 1)));
    // 0x151d60: 0x93020000  lbu         $v0, 0x0($t8)
    ctx->pc = 0x151d60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x151d64: 0x27180002  addiu       $t8, $t8, 0x2
    ctx->pc = 0x151d64u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 2));
    // 0x151d68: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x151d68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x151d6c: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x151d6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x151d70: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x151d70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x151d74: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x151d74u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x151d78: 0x3063ff00  andi        $v1, $v1, 0xFF00
    ctx->pc = 0x151d78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65280);
    // 0x151d7c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x151d7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x151d80: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x151d80u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x151d84: 0x93050000  lbu         $a1, 0x0($t8)
    ctx->pc = 0x151d84u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x151d88: 0x93040001  lbu         $a0, 0x1($t8)
    ctx->pc = 0x151d88u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 1)));
    // 0x151d8c: 0x27180002  addiu       $t8, $t8, 0x2
    ctx->pc = 0x151d8cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 2));
    // 0x151d90: 0x93030001  lbu         $v1, 0x1($t8)
    ctx->pc = 0x151d90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 1)));
    // 0x151d94: 0x93020000  lbu         $v0, 0x0($t8)
    ctx->pc = 0x151d94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x151d98: 0x27180008  addiu       $t8, $t8, 0x8
    ctx->pc = 0x151d98u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 8));
    // 0x151d9c: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x151d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x151da0: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x151da0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x151da4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x151da4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x151da8: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x151da8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x151dac: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x151dacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x151db0: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x151db0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x151db4: 0x701824  and         $v1, $v1, $s0
    ctx->pc = 0x151db4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 16));
    // 0x151db8: 0x52a02  srl         $a1, $a1, 8
    ctx->pc = 0x151db8u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 8));
    // 0x151dbc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x151dbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x151dc0: 0xc53023  subu        $a2, $a2, $a1
    ctx->pc = 0x151dc0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x151dc4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x151dc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x151dc8: 0xc21007  srav        $v0, $v0, $a2
    ctx->pc = 0x151dc8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x151dcc: 0x11c00023  beqz        $t6, . + 4 + (0x23 << 2)
    ctx->pc = 0x151DCCu;
    {
        const bool branch_taken_0x151dcc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x151DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151DCCu;
        // 0x151dd0: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151dcc) {
            ctx->pc = 0x151E5Cu;
            goto label_151e5c;
        }
    }
    ctx->pc = 0x151DD4u;
    // 0x151dd4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x151DD4u;
    {
        const bool branch_taken_0x151dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x151DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151DD4u;
        // 0x151dd8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151dd4) {
            ctx->pc = 0x151E6Cu;
            goto label_151e6c;
        }
    }
    ctx->pc = 0x151DDCu;
    // 0x151ddc: 0x0  nop
    ctx->pc = 0x151ddcu;
    // NOP
label_151de0:
    // 0x151de0: 0x15c0001f  bnez        $t6, . + 4 + (0x1F << 2)
    ctx->pc = 0x151DE0u;
    {
        const bool branch_taken_0x151de0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x151DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151DE0u;
        // 0x151de4: 0x30b102b  sltu        $v0, $t8, $t3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 24) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x151de0) {
            ctx->pc = 0x151E60u;
            goto label_151e60;
        }
    }
    ctx->pc = 0x151DE8u;
    // 0x151de8: 0x93050003  lbu         $a1, 0x3($t8)
    ctx->pc = 0x151de8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 3)));
    // 0x151dec: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x151decu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x151df0: 0x93020002  lbu         $v0, 0x2($t8)
    ctx->pc = 0x151df0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 2)));
    // 0x151df4: 0x93040001  lbu         $a0, 0x1($t8)
    ctx->pc = 0x151df4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 1)));
    // 0x151df8: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x151df8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x151dfc: 0x93030000  lbu         $v1, 0x0($t8)
    ctx->pc = 0x151dfcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x151e00: 0x27180004  addiu       $t8, $t8, 0x4
    ctx->pc = 0x151e00u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 4));
    // 0x151e04: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x151e04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x151e08: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x151e08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x151e0c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x151e0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x151e10: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x151e10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x151e14: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x151e14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x151e18: 0x22a02  srl         $a1, $v0, 8
    ctx->pc = 0x151e18u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x151e1c: 0x22200  sll         $a0, $v0, 8
    ctx->pc = 0x151e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x151e20: 0x21e02  srl         $v1, $v0, 24
    ctx->pc = 0x151e20u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 24));
    // 0x151e24: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x151e24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x151e28: 0x8c2024  and         $a0, $a0, $t4
    ctx->pc = 0x151e28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 12));
    // 0x151e2c: 0x30a5ff00  andi        $a1, $a1, 0xFF00
    ctx->pc = 0x151e2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65280);
    // 0x151e30: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x151e30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x151e34: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x151e34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x151e38: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x151e38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x151e3c: 0x11a00007  beqz        $t5, . + 4 + (0x7 << 2)
    ctx->pc = 0x151E3Cu;
    {
        const bool branch_taken_0x151e3c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x151E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151E3Cu;
        // 0x151e40: 0x3028821  addu        $s1, $t8, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151e3c) {
            ctx->pc = 0x151E5Cu;
            goto label_151e5c;
        }
    }
    ctx->pc = 0x151E44u;
    // 0x151e44: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x151E44u;
    {
        const bool branch_taken_0x151e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x151E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151E44u;
        // 0x151e48: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151e44) {
            ctx->pc = 0x151E6Cu;
            goto label_151e6c;
        }
    }
    ctx->pc = 0x151E4Cu;
    // 0x151e4c: 0x0  nop
    ctx->pc = 0x151e4cu;
    // NOP
label_151e50:
    // 0x151e50: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x151e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x151e54: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x151e54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x151e58: 0x302c021  addu        $t8, $t8, $v0
    ctx->pc = 0x151e58u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 2)));
label_151e5c:
    // 0x151e5c: 0x30b102b  sltu        $v0, $t8, $t3
    ctx->pc = 0x151e5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 24) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
label_151e60:
    // 0x151e60: 0x5440ff73  bnel        $v0, $zero, . + 4 + (-0x8D << 2)
    ctx->pc = 0x151E60u;
    {
        const bool branch_taken_0x151e60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x151e60) {
            ctx->pc = 0x151E64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x151E60u;
            // 0x151e64: 0x93090000  lbu         $t1, 0x0($t8) (Delay Slot)
            SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x151C30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151c30;
        }
    }
    ctx->pc = 0x151E68u;
    // 0x151e68: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x151e68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_151e6c:
    // 0x151e6c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x151e6cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x151e70: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x151e70u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x151e74: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x151e74u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x151e78: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x151e78u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x151e7c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x151e7cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x151e80: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x151e80u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x151e84: 0x3e00008  jr          $ra
    ctx->pc = 0x151E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151E84u;
        // 0x151e88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151E84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151E8Cu;
    // 0x151e8c: 0x0  nop
    ctx->pc = 0x151e8cu;
    // NOP
    ctx->pc = 0x151e90u;
}
