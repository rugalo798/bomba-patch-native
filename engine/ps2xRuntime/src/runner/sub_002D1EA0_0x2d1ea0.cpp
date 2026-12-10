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

// Function: sub_002D1EA0
// Address: 0x2d1ea0 - 0x2d2050
void sub_002D1EA0_0x2d1ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D1EA0_0x2d1ea0");
#endif

    switch (ctx->pc) {
        case 0x2d1f08u: goto label_2d1f08;
        case 0x2d1f18u: goto label_2d1f18;
        case 0x2d1f74u: goto label_2d1f74;
        case 0x2d1f78u: goto label_2d1f78;
        case 0x2d1fa0u: goto label_2d1fa0;
        case 0x2d1fa8u: goto label_2d1fa8;
        case 0x2d1fc4u: goto label_2d1fc4;
        case 0x2d1fd0u: goto label_2d1fd0;
        case 0x2d1ff0u: goto label_2d1ff0;
        case 0x2d1ff8u: goto label_2d1ff8;
        case 0x2d200cu: goto label_2d200c;
        case 0x2d2014u: goto label_2d2014;
        case 0x2d201cu: goto label_2d201c;
        case 0x2d2024u: goto label_2d2024;
        case 0x2d202cu: goto label_2d202c;
        case 0x2d2034u: goto label_2d2034;
        default: break;
    }

    ctx->pc = 0x2d1ea0u;

    // 0x2d1ea0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2d1ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2d1ea4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2d1ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2d1ea8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2d1ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2d1eac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d1eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d1eb0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d1eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d1eb4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2d1eb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1eb8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2d1eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2d1ebc: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x2d1ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2d1ec0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2d1ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d1ec4: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x2d1ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2d1ec8: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x2D1EC8u;
    {
        const bool branch_taken_0x2d1ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1EC8u;
        // 0x2d1ecc: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1ec8) {
            ctx->pc = 0x2D1FF8u;
            goto label_2d1ff8;
        }
    }
    ctx->pc = 0x2D1ED0u;
    // 0x2d1ed0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2d1ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2d1ed4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D1ED4u;
    {
        const bool branch_taken_0x2d1ed4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d1ed4) {
            ctx->pc = 0x2D1EE8u;
            goto label_2d1ee8;
        }
    }
    ctx->pc = 0x2D1EDCu;
    // 0x2d1edc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d1edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d1ee0: 0x12220045  beq         $s1, $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x2D1EE0u;
    {
        const bool branch_taken_0x2d1ee0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d1ee0) {
            ctx->pc = 0x2D1FF8u;
            goto label_2d1ff8;
        }
    }
    ctx->pc = 0x2D1EE8u;
label_2d1ee8:
    // 0x2d1ee8: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x2d1ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x2d1eec: 0x721021  addu        $v0, $v1, $s2
    ctx->pc = 0x2d1eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2d1ef0: 0x8c420030  lw          $v0, 0x30($v0)
    ctx->pc = 0x2d1ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x2d1ef4: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x2d1ef4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d1ef8: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D1EF8u;
    {
        const bool branch_taken_0x2d1ef8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d1ef8) {
            ctx->pc = 0x2D1F08u;
            goto label_2d1f08;
        }
    }
    ctx->pc = 0x2D1F00u;
    // 0x2d1f00: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2D1F00u;
    {
        const bool branch_taken_0x2d1f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1F00u;
        // 0x2d1f04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1f00) {
            ctx->pc = 0x2D1F18u;
            goto label_2d1f18;
        }
    }
    ctx->pc = 0x2D1F08u;
label_2d1f08:
    // 0x2d1f08: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D1F08u;
    {
        const bool branch_taken_0x2d1f08 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x2d1f08) {
            ctx->pc = 0x2D1F18u;
            goto label_2d1f18;
        }
    }
    ctx->pc = 0x2D1F10u;
    // 0x2d1f10: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2D1F10u;
    {
        const bool branch_taken_0x2d1f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1F10u;
        // 0x2d1f14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1f10) {
            ctx->pc = 0x2D1F18u;
            goto label_2d1f18;
        }
    }
    ctx->pc = 0x2D1F18u;
label_2d1f18:
    // 0x2d1f18: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x2d1f18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2d1f1c: 0xac820030  sw          $v0, 0x30($a0)
    ctx->pc = 0x2d1f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 2));
    // 0x2d1f20: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2d1f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2d1f24: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x2d1f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x2d1f28: 0xa3a30058  sb          $v1, 0x58($sp)
    ctx->pc = 0x2d1f28u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x2d1f2c: 0xa3a30059  sb          $v1, 0x59($sp)
    ctx->pc = 0x2d1f2cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 89), (uint8_t)GPR_U32(ctx, 3));
    // 0x2d1f30: 0xa3a3005a  sb          $v1, 0x5A($sp)
    ctx->pc = 0x2d1f30u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 90), (uint8_t)GPR_U32(ctx, 3));
    // 0x2d1f34: 0xa3a3005b  sb          $v1, 0x5B($sp)
    ctx->pc = 0x2d1f34u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 91), (uint8_t)GPR_U32(ctx, 3));
    // 0x2d1f38: 0xa3a3005f  sb          $v1, 0x5F($sp)
    ctx->pc = 0x2d1f38u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 95), (uint8_t)GPR_U32(ctx, 3));
    // 0x2d1f3c: 0xa3a2005c  sb          $v0, 0x5C($sp)
    ctx->pc = 0x2d1f3cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 92), (uint8_t)GPR_U32(ctx, 2));
    // 0x2d1f40: 0xa3a2005d  sb          $v0, 0x5D($sp)
    ctx->pc = 0x2d1f40u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 93), (uint8_t)GPR_U32(ctx, 2));
    // 0x2d1f44: 0xa3a2005e  sb          $v0, 0x5E($sp)
    ctx->pc = 0x2d1f44u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 94), (uint8_t)GPR_U32(ctx, 2));
    // 0x2d1f48: 0x8c820030  lw          $v0, 0x30($a0)
    ctx->pc = 0x2d1f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x2d1f4c: 0x54400035  bnel        $v0, $zero, . + 4 + (0x35 << 2)
    ctx->pc = 0x2D1F4Cu;
    {
        const bool branch_taken_0x2d1f4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d1f4c) {
            ctx->pc = 0x2D1F50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1F4Cu;
            // 0x2d1f50: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2024u;
            goto label_2d2024;
        }
    }
    ctx->pc = 0x2D1F54u;
    // 0x2d1f54: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2d1f54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2d1f58: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2d1f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d1f5c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2d1f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d1f60: 0x5462002c  bnel        $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x2D1F60u;
    {
        const bool branch_taken_0x2d1f60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d1f60) {
            ctx->pc = 0x2D1F64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1F60u;
            // 0x2d1f64: 0x8c840034  lw          $a0, 0x34($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2014u;
            goto label_2d2014;
        }
    }
    ctx->pc = 0x2D1F68u;
    // 0x2d1f68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2d1f68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1f6c: 0xc081858  jal         func_206160
    ctx->pc = 0x2D1F6Cu;
    SET_GPR_U32(ctx, 31, 0x2D1F74u);
    ctx->pc = 0x2D1F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1F6Cu;
    // 0x2d1f70: 0x27a50058  addiu       $a1, $sp, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2D1F6Cu, 0x2D1F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1F74u;
label_2d1f74:
    // 0x2d1f74: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2d1f74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d1f78:
    // 0x2d1f78: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2d1f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2d1f7c: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x2D1F7Cu;
    {
        const bool branch_taken_0x2d1f7c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D1F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1F7Cu;
        // 0x2d1f80: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1f7c) {
            ctx->pc = 0x2D1FA8u;
            goto label_2d1fa8;
        }
    }
    ctx->pc = 0x2D1F84u;
    // 0x2d1f84: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x2d1f84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2d1f88: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x2d1f88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2d1f8c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d1f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d1f90: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2d1f90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d1f94: 0x24425700  addiu       $v0, $v0, 0x5700
    ctx->pc = 0x2d1f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22272));
    // 0x2d1f98: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D1F98u;
    SET_GPR_U32(ctx, 31, 0x2D1FA0u);
    ctx->pc = 0x2D1F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1F98u;
    // 0x2d1f9c: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D1F98u, 0x2D1FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1FA0u;
label_2d1fa0:
    // 0x2d1fa0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2D1FA0u;
    {
        const bool branch_taken_0x2d1fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1FA0u;
        // 0x2d1fa4: 0x3c020025  lui         $v0, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1fa0) {
            ctx->pc = 0x2D1FC8u;
            goto label_2d1fc8;
        }
    }
    ctx->pc = 0x2D1FA8u;
label_2d1fa8:
    // 0x2d1fa8: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x2d1fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2d1fac: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x2d1facu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2d1fb0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d1fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d1fb4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2d1fb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d1fb8: 0x24425730  addiu       $v0, $v0, 0x5730
    ctx->pc = 0x2d1fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22320));
    // 0x2d1fbc: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D1FBCu;
    SET_GPR_U32(ctx, 31, 0x2D1FC4u);
    ctx->pc = 0x2D1FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1FBCu;
    // 0x2d1fc0: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D1FBCu, 0x2D1FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1FC4u;
label_2d1fc4:
    // 0x2d1fc4: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x2d1fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
label_2d1fc8:
    // 0x2d1fc8: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x2D1FC8u;
    SET_GPR_U32(ctx, 31, 0x2D1FD0u);
    ctx->pc = 0x2D1FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1FC8u;
    // 0x2d1fcc: 0x34440036  ori         $a0, $v0, 0x36 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)54);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x2D1FC8u, 0x2D1FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1FD0u;
label_2d1fd0:
    // 0x2d1fd0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2d1fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1fd4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2d1fd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1fd8: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x2d1fd8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1fdc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2d1fdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1fe0: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x2d1fe0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2d1fe4: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x2d1fe4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d1fe8: 0xc0b4a78  jal         func_2D29E0
    ctx->pc = 0x2D1FE8u;
    SET_GPR_U32(ctx, 31, 0x2D1FF0u);
    ctx->pc = 0x2D1FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1FE8u;
    // 0x2d1fec: 0x27aa0058  addiu       $t2, $sp, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D29E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D29E0u, 0x2D1FE8u, 0x2D1FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1FF0u;
label_2d1ff0:
    // 0x2d1ff0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2D1FF0u;
    {
        const bool branch_taken_0x2d1ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1FF0u;
        // 0x2d1ff4: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1ff0) {
            ctx->pc = 0x2D2038u;
            goto label_2d2038;
        }
    }
    ctx->pc = 0x2D1FF8u;
label_2d1ff8:
    // 0x2d1ff8: 0x111100  sll         $v0, $s1, 4
    ctx->pc = 0x2d1ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x2d1ffc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2d1ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2d2000: 0x8c440034  lw          $a0, 0x34($v0)
    ctx->pc = 0x2d2000u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x2d2004: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2D2004u;
    SET_GPR_U32(ctx, 31, 0x2D200Cu);
    ctx->pc = 0x2D2008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2004u;
    // 0x2d2008: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2D2004u, 0x2D200Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D200Cu;
label_2d200c:
    // 0x2d200c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2D200Cu;
    {
        const bool branch_taken_0x2d200c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d200c) {
            ctx->pc = 0x2D2034u;
            goto label_2d2034;
        }
    }
    ctx->pc = 0x2D2014u;
label_2d2014:
    // 0x2d2014: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2D2014u;
    SET_GPR_U32(ctx, 31, 0x2D201Cu);
    ctx->pc = 0x2D2018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2014u;
    // 0x2d2018: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2D2014u, 0x2D201Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D201Cu;
label_2d201c:
    // 0x2d201c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2D201Cu;
    {
        const bool branch_taken_0x2d201c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d201c) {
            ctx->pc = 0x2D2034u;
            goto label_2d2034;
        }
    }
    ctx->pc = 0x2D2024u;
label_2d2024:
    // 0x2d2024: 0xc081858  jal         func_206160
    ctx->pc = 0x2D2024u;
    SET_GPR_U32(ctx, 31, 0x2D202Cu);
    ctx->pc = 0x2D2028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2024u;
    // 0x2d2028: 0x27a50058  addiu       $a1, $sp, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2D2024u, 0x2D202Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D202Cu;
label_2d202c:
    // 0x2d202c: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x2D202Cu;
    {
        const bool branch_taken_0x2d202c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D202Cu;
        // 0x2d2030: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d202c) {
            ctx->pc = 0x2D1F78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d1f78;
        }
    }
    ctx->pc = 0x2D2034u;
label_2d2034:
    // 0x2d2034: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2d2034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2d2038:
    // 0x2d2038: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2d2038u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d203c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d203cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d2040: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d2040u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d2044: 0x3e00008  jr          $ra
    ctx->pc = 0x2D2044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2044u;
        // 0x2d2048: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D204Cu;
    // 0x2d204c: 0x0  nop
    ctx->pc = 0x2d204cu;
    // NOP
    ctx->pc = 0x2d2050u;
}
