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

// Function: sub_00329C90
// Address: 0x329c90 - 0x329ee0
void sub_00329C90_0x329c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00329C90_0x329c90");
#endif

    switch (ctx->pc) {
        case 0x329cfcu: goto label_329cfc;
        case 0x329d24u: goto label_329d24;
        case 0x329d4cu: goto label_329d4c;
        case 0x329d84u: goto label_329d84;
        case 0x329e00u: goto label_329e00;
        case 0x329e0cu: goto label_329e0c;
        case 0x329e2cu: goto label_329e2c;
        case 0x329e40u: goto label_329e40;
        case 0x329e50u: goto label_329e50;
        case 0x329e64u: goto label_329e64;
        case 0x329e78u: goto label_329e78;
        case 0x329e88u: goto label_329e88;
        case 0x329e9cu: goto label_329e9c;
        case 0x329eacu: goto label_329eac;
        case 0x329eb4u: goto label_329eb4;
        default: break;
    }

    ctx->pc = 0x329c90u;

    // 0x329c90: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x329c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x329c94: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x329c94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x329c98: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x329c98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x329c9c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x329c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x329ca0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x329ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x329ca4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x329ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x329ca8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x329ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x329cac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x329cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x329cb0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x329cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x329cb4: 0x9043f751  lbu         $v1, -0x8AF($v0)
    ctx->pc = 0x329cb4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0xC7F751u));
    // 0x329cb8: 0x8c95004c  lw          $s5, 0x4C($a0)
    ctx->pc = 0x329cb8u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x329cbc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x329cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x329cc0: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x329CC0u;
    {
        const bool branch_taken_0x329cc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x329CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329CC0u;
        // 0x329cc4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329cc0) {
            ctx->pc = 0x329D00u;
            goto label_329d00;
        }
    }
    ctx->pc = 0x329CC8u;
    // 0x329cc8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x329cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x329ccc: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x329CCCu;
    {
        const bool branch_taken_0x329ccc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x329ccc) {
            ctx->pc = 0x329D00u;
            goto label_329d00;
        }
    }
    ctx->pc = 0x329CD4u;
    // 0x329cd4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x329cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x329cd8: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x329CD8u;
    {
        const bool branch_taken_0x329cd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x329cd8) {
            ctx->pc = 0x329D00u;
            goto label_329d00;
        }
    }
    ctx->pc = 0x329CE0u;
    // 0x329ce0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x329ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x329ce4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x329CE4u;
    {
        const bool branch_taken_0x329ce4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x329ce4) {
            ctx->pc = 0x329CFCu;
            goto label_329cfc;
        }
    }
    ctx->pc = 0x329CECu;
    // 0x329cec: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x329CECu;
    {
        const bool branch_taken_0x329cec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x329cec) {
            ctx->pc = 0x329CFCu;
            goto label_329cfc;
        }
    }
    ctx->pc = 0x329CF4u;
    // 0x329cf4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x329CF4u;
    {
        const bool branch_taken_0x329cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x329cf4) {
            ctx->pc = 0x329D04u;
            goto label_329d04;
        }
    }
    ctx->pc = 0x329CFCu;
label_329cfc:
    // 0x329cfc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x329cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_329d00:
    // 0x329d00: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x329d00u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_329d04:
    // 0x329d04: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x329d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x329d08: 0x92a60016  lbu         $a2, 0x16($s5)
    ctx->pc = 0x329d08u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 22)));
    // 0x329d0c: 0x9051f4a6  lbu         $s1, -0xB5A($v0)
    ctx->pc = 0x329d0cu;
    SET_GPR_ZE32(ctx, 17, (uint8_t)FAST_READ8(0xC7F4A6u));
    // 0x329d10: 0x27a4008f  addiu       $a0, $sp, 0x8F
    ctx->pc = 0x329d10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 143));
    // 0x329d14: 0x27a5008e  addiu       $a1, $sp, 0x8E
    ctx->pc = 0x329d14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 142));
    // 0x329d18: 0x3a220008  xori        $v0, $s1, 0x8
    ctx->pc = 0x329d18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)8);
    // 0x329d1c: 0xc0bd8ec  jal         func_2F63B0
    ctx->pc = 0x329D1Cu;
    SET_GPR_U32(ctx, 31, 0x329D24u);
    ctx->pc = 0x329D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329D1Cu;
    // 0x329d20: 0x2c530001  sltiu       $s3, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F63B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F63B0u, 0x329D1Cu, 0x329D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329D24u;
label_329d24:
    // 0x329d24: 0x1260001c  beqz        $s3, . + 4 + (0x1C << 2)
    ctx->pc = 0x329D24u;
    {
        const bool branch_taken_0x329d24 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x329d24) {
            ctx->pc = 0x329D98u;
            goto label_329d98;
        }
    }
    ctx->pc = 0x329D2Cu;
    // 0x329d2c: 0x92a5004b  lbu         $a1, 0x4B($s5)
    ctx->pc = 0x329d2cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 75)));
    // 0x329d30: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x329d30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329d34: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x329d34u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x329d38: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x329D38u;
    {
        const bool branch_taken_0x329d38 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x329D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329D38u;
        // 0x329d3c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329d38) {
            ctx->pc = 0x329D98u;
            goto label_329d98;
        }
    }
    ctx->pc = 0x329D40u;
    // 0x329d40: 0x93a4008f  lbu         $a0, 0x8F($sp)
    ctx->pc = 0x329d40u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x329d44: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x329d44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329d48: 0x93a3008e  lbu         $v1, 0x8E($sp)
    ctx->pc = 0x329d48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 142)));
label_329d4c:
    // 0x329d4c: 0x90c2003c  lbu         $v0, 0x3C($a2)
    ctx->pc = 0x329d4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 60)));
    // 0x329d50: 0x1444000c  bne         $v0, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x329D50u;
    {
        const bool branch_taken_0x329d50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x329d50) {
            ctx->pc = 0x329D84u;
            goto label_329d84;
        }
    }
    ctx->pc = 0x329D58u;
    // 0x329d58: 0x90c2003d  lbu         $v0, 0x3D($a2)
    ctx->pc = 0x329d58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 61)));
    // 0x329d5c: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x329D5Cu;
    {
        const bool branch_taken_0x329d5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x329d5c) {
            ctx->pc = 0x329D84u;
            goto label_329d84;
        }
    }
    ctx->pc = 0x329D64u;
    // 0x329d64: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x329d64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x329d68: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x329d68u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x329d6c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x329d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x329d70: 0x551821  addu        $v1, $v0, $s5
    ctx->pc = 0x329d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x329d74: 0x9062003e  lbu         $v0, 0x3E($v1)
    ctx->pc = 0x329d74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 62)));
    // 0x329d78: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x329d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x329d7c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x329D7Cu;
    {
        const bool branch_taken_0x329d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x329D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329D7Cu;
        // 0x329d80: 0xa062003e  sb          $v0, 0x3E($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 62), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329d7c) {
            ctx->pc = 0x329D98u;
            goto label_329d98;
        }
    }
    ctx->pc = 0x329D84u;
label_329d84:
    // 0x329d84: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x329d84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x329d88: 0xe5102a  slt         $v0, $a3, $a1
    ctx->pc = 0x329d88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x329d8c: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x329D8Cu;
    {
        const bool branch_taken_0x329d8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x329D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329D8Cu;
        // 0x329d90: 0x24c60003  addiu       $a2, $a2, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329d8c) {
            ctx->pc = 0x329D4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_329d4c;
        }
    }
    ctx->pc = 0x329D94u;
    // 0x329d94: 0x0  nop
    ctx->pc = 0x329d94u;
    // NOP
label_329d98:
    // 0x329d98: 0x16400014  bnez        $s2, . + 4 + (0x14 << 2)
    ctx->pc = 0x329D98u;
    {
        const bool branch_taken_0x329d98 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x329d98) {
            ctx->pc = 0x329DECu;
            goto label_329dec;
        }
    }
    ctx->pc = 0x329DA0u;
    // 0x329da0: 0x92a3004b  lbu         $v1, 0x4B($s5)
    ctx->pc = 0x329da0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 75)));
    // 0x329da4: 0x93a4008f  lbu         $a0, 0x8F($sp)
    ctx->pc = 0x329da4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x329da8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x329da8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x329dac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x329dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x329db0: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x329db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x329db4: 0xa044003c  sb          $a0, 0x3C($v0)
    ctx->pc = 0x329db4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 60), (uint8_t)GPR_U32(ctx, 4));
    // 0x329db8: 0x92a3004b  lbu         $v1, 0x4B($s5)
    ctx->pc = 0x329db8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 75)));
    // 0x329dbc: 0x93a4008e  lbu         $a0, 0x8E($sp)
    ctx->pc = 0x329dbcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 142)));
    // 0x329dc0: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x329dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x329dc4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x329dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x329dc8: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x329dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x329dcc: 0xa044003d  sb          $a0, 0x3D($v0)
    ctx->pc = 0x329dccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 61), (uint8_t)GPR_U32(ctx, 4));
    // 0x329dd0: 0x92a3004b  lbu         $v1, 0x4B($s5)
    ctx->pc = 0x329dd0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 75)));
    // 0x329dd4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x329dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x329dd8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x329dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x329ddc: 0x551821  addu        $v1, $v0, $s5
    ctx->pc = 0x329ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x329de0: 0x9062003e  lbu         $v0, 0x3E($v1)
    ctx->pc = 0x329de0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 62)));
    // 0x329de4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x329de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x329de8: 0xa062003e  sb          $v0, 0x3E($v1)
    ctx->pc = 0x329de8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 62), (uint8_t)GPR_U32(ctx, 2));
label_329dec:
    // 0x329dec: 0x27b20070  addiu       $s2, $sp, 0x70
    ctx->pc = 0x329decu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x329df0: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x329df0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x329df4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x329df4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329df8: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x329DF8u;
    SET_GPR_U32(ctx, 31, 0x329E00u);
    ctx->pc = 0x329DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329DF8u;
    // 0x329dfc: 0x27a60088  addiu       $a2, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x329DF8u, 0x329E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329E00u;
label_329e00:
    // 0x329e00: 0x92a50013  lbu         $a1, 0x13($s5)
    ctx->pc = 0x329e00u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 19)));
    // 0x329e04: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x329E04u;
    SET_GPR_U32(ctx, 31, 0x329E0Cu);
    ctx->pc = 0x329E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329E04u;
    // 0x329e08: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x329E04u, 0x329E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329E0Cu;
label_329e0c:
    // 0x329e0c: 0x2a860003  slti        $a2, $s4, 0x3
    ctx->pc = 0x329e0cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x329e10: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x329E10u;
    {
        const bool branch_taken_0x329e10 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x329e10) {
            ctx->pc = 0x329E20u;
            goto label_329e20;
        }
    }
    ctx->pc = 0x329E18u;
    // 0x329e18: 0x3a220004  xori        $v0, $s1, 0x4
    ctx->pc = 0x329e18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)4);
    // 0x329e1c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x329e1cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_329e20:
    // 0x329e20: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x329e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329e24: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x329E24u;
    SET_GPR_U32(ctx, 31, 0x329E2Cu);
    ctx->pc = 0x329E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329E24u;
    // 0x329e28: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x329E24u, 0x329E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329E2Cu;
label_329e2c:
    // 0x329e2c: 0x3a220006  xori        $v0, $s1, 0x6
    ctx->pc = 0x329e2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)6);
    // 0x329e30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x329e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329e34: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x329e34u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x329e38: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x329E38u;
    SET_GPR_U32(ctx, 31, 0x329E40u);
    ctx->pc = 0x329E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329E38u;
    // 0x329e3c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x329E38u, 0x329E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329E40u;
label_329e40:
    // 0x329e40: 0x92a60004  lbu         $a2, 0x4($s5)
    ctx->pc = 0x329e40u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x329e44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x329e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329e48: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x329E48u;
    SET_GPR_U32(ctx, 31, 0x329E50u);
    ctx->pc = 0x329E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329E48u;
    // 0x329e4c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x329E48u, 0x329E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329E50u;
label_329e50:
    // 0x329e50: 0x3a220005  xori        $v0, $s1, 0x5
    ctx->pc = 0x329e50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)5);
    // 0x329e54: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x329e54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329e58: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x329e58u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x329e5c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x329E5Cu;
    SET_GPR_U32(ctx, 31, 0x329E64u);
    ctx->pc = 0x329E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329E5Cu;
    // 0x329e60: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x329E5Cu, 0x329E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329E64u;
label_329e64:
    // 0x329e64: 0x3a220007  xori        $v0, $s1, 0x7
    ctx->pc = 0x329e64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)7);
    // 0x329e68: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x329e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329e6c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x329e6cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x329e70: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x329E70u;
    SET_GPR_U32(ctx, 31, 0x329E78u);
    ctx->pc = 0x329E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329E70u;
    // 0x329e74: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x329E70u, 0x329E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329E78u;
label_329e78:
    // 0x329e78: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x329e78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329e7c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x329e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329e80: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x329E80u;
    SET_GPR_U32(ctx, 31, 0x329E88u);
    ctx->pc = 0x329E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329E80u;
    // 0x329e84: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x329E80u, 0x329E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329E88u;
label_329e88:
    // 0x329e88: 0x3a220009  xori        $v0, $s1, 0x9
    ctx->pc = 0x329e88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)9);
    // 0x329e8c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x329e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329e90: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x329e90u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x329e94: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x329E94u;
    SET_GPR_U32(ctx, 31, 0x329E9Cu);
    ctx->pc = 0x329E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329E94u;
    // 0x329e98: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x329E94u, 0x329E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329E9Cu;
label_329e9c:
    // 0x329e9c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x329e9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329ea0: 0x24040098  addiu       $a0, $zero, 0x98
    ctx->pc = 0x329ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    // 0x329ea4: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x329EA4u;
    SET_GPR_U32(ctx, 31, 0x329EACu);
    ctx->pc = 0x329EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329EA4u;
    // 0x329ea8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x329EA4u, 0x329EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329EACu;
label_329eac:
    // 0x329eac: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x329EACu;
    SET_GPR_U32(ctx, 31, 0x329EB4u);
    ctx->pc = 0x329EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329EACu;
    // 0x329eb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x329EACu, 0x329EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329EB4u;
label_329eb4:
    // 0x329eb4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x329eb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x329eb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x329eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x329ebc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x329ebcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x329ec0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x329ec0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x329ec4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x329ec4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x329ec8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x329ec8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x329ecc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x329eccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x329ed0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x329ed0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x329ed4: 0x3e00008  jr          $ra
    ctx->pc = 0x329ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329ED4u;
        // 0x329ed8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329ED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329EDCu;
    // 0x329edc: 0x0  nop
    ctx->pc = 0x329edcu;
    // NOP
    ctx->pc = 0x329ee0u;
}
