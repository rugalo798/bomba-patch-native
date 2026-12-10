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

// Function: sub_001B4C60
// Address: 0x1b4c60 - 0x1b4db0
void sub_001B4C60_0x1b4c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4C60_0x1b4c60");
#endif

    switch (ctx->pc) {
        case 0x1b4c94u: goto label_1b4c94;
        case 0x1b4cd0u: goto label_1b4cd0;
        case 0x1b4cd8u: goto label_1b4cd8;
        case 0x1b4cecu: goto label_1b4cec;
        case 0x1b4d00u: goto label_1b4d00;
        case 0x1b4d0cu: goto label_1b4d0c;
        case 0x1b4d24u: goto label_1b4d24;
        case 0x1b4d38u: goto label_1b4d38;
        case 0x1b4d44u: goto label_1b4d44;
        case 0x1b4d5cu: goto label_1b4d5c;
        case 0x1b4d74u: goto label_1b4d74;
        default: break;
    }

    ctx->pc = 0x1b4c60u;

    // 0x1b4c60: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1b4c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1b4c64: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1b4c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1b4c68: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1b4c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1b4c6c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b4c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b4c70: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1b4c70u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4c74: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b4c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b4c78: 0x14082a  slt         $at, $zero, $s4
    ctx->pc = 0x1b4c78u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x1b4c7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b4c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b4c80: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1b4c80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4c84: 0x10200040  beqz        $at, . + 4 + (0x40 << 2)
    ctx->pc = 0x1B4C84u;
    {
        const bool branch_taken_0x1b4c84 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4C84u;
        // 0x1b4c88: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4c84) {
            ctx->pc = 0x1B4D88u;
            goto label_1b4d88;
        }
    }
    ctx->pc = 0x1B4C8Cu;
    // 0x1b4c8c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1b4c8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4c90: 0x27b1006c  addiu       $s1, $sp, 0x6C
    ctx->pc = 0x1b4c90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
label_1b4c94:
    // 0x1b4c94: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x1b4c94u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1b4c98: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x1b4c98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x1b4c9c: 0x82430008  lb          $v1, 0x8($s2)
    ctx->pc = 0x1b4c9cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1b4ca0: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x1b4ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x1b4ca4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1b4ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1b4ca8: 0x2c610006  sltiu       $at, $v1, 0x6
    ctx->pc = 0x1b4ca8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1b4cac: 0x10200032  beqz        $at, . + 4 + (0x32 << 2)
    ctx->pc = 0x1B4CACu;
    {
        const bool branch_taken_0x1b4cac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4cac) {
            ctx->pc = 0x1B4D78u;
            goto label_1b4d78;
        }
    }
    ctx->pc = 0x1B4CB4u;
    // 0x1b4cb4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1b4cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1b4cb8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b4cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b4cbc: 0x24843b50  addiu       $a0, $a0, 0x3B50
    ctx->pc = 0x1b4cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15184));
    // 0x1b4cc0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b4cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b4cc4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b4cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b4cc8: 0x600008  jr          $v1
    ctx->pc = 0x1B4CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B4CD0u: goto label_1b4cd0;
            case 0x1B4CF8u: goto label_1b4cf8;
            case 0x1B4D18u: goto label_1b4d18;
            case 0x1B4D30u: goto label_1b4d30;
            case 0x1B4D50u: goto label_1b4d50;
            case 0x1B4D68u: goto label_1b4d68;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4CC8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B4CD0u;
label_1b4cd0:
    // 0x1b4cd0: 0xc074e08  jal         func_1D3820
    ctx->pc = 0x1B4CD0u;
    SET_GPR_U32(ctx, 31, 0x1B4CD8u);
    ctx->pc = 0x1B4CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4CD0u;
    // 0x1b4cd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3820u, 0x1B4CD0u, 0x1B4CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4CD8u;
label_1b4cd8:
    // 0x1b4cd8: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1B4CD8u;
    {
        const bool branch_taken_0x1b4cd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b4cd8) {
            ctx->pc = 0x1B4D78u;
            goto label_1b4d78;
        }
    }
    ctx->pc = 0x1B4CE0u;
    // 0x1b4ce0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b4ce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4ce4: 0xc074ef0  jal         func_1D3BC0
    ctx->pc = 0x1B4CE4u;
    SET_GPR_U32(ctx, 31, 0x1B4CECu);
    ctx->pc = 0x1B4CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4CE4u;
    // 0x1b4ce8: 0x27a50068  addiu       $a1, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3BC0u, 0x1B4CE4u, 0x1B4CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4CECu;
label_1b4cec:
    // 0x1b4cec: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1B4CECu;
    {
        const bool branch_taken_0x1b4cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4cec) {
            ctx->pc = 0x1B4D78u;
            goto label_1b4d78;
        }
    }
    ctx->pc = 0x1B4CF4u;
    // 0x1b4cf4: 0x0  nop
    ctx->pc = 0x1b4cf4u;
    // NOP
label_1b4cf8:
    // 0x1b4cf8: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x1B4CF8u;
    SET_GPR_U32(ctx, 31, 0x1B4D00u);
    ctx->pc = 0x1B4CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4CF8u;
    // 0x1b4cfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x1B4CF8u, 0x1B4D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4D00u;
label_1b4d00:
    // 0x1b4d00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b4d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4d04: 0xc0776e8  jal         func_1DDBA0
    ctx->pc = 0x1B4D04u;
    SET_GPR_U32(ctx, 31, 0x1B4D0Cu);
    ctx->pc = 0x1B4D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4D04u;
    // 0x1b4d08: 0x27a50068  addiu       $a1, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DDBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDBA0u, 0x1B4D04u, 0x1B4D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4D0Cu;
label_1b4d0c:
    // 0x1b4d0c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1B4D0Cu;
    {
        const bool branch_taken_0x1b4d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4d0c) {
            ctx->pc = 0x1B4D78u;
            goto label_1b4d78;
        }
    }
    ctx->pc = 0x1B4D14u;
    // 0x1b4d14: 0x0  nop
    ctx->pc = 0x1b4d14u;
    // NOP
label_1b4d18:
    // 0x1b4d18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b4d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4d1c: 0xc07426c  jal         func_1D09B0
    ctx->pc = 0x1B4D1Cu;
    SET_GPR_U32(ctx, 31, 0x1B4D24u);
    ctx->pc = 0x1B4D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4D1Cu;
    // 0x1b4d20: 0x27a50068  addiu       $a1, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D09B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D09B0u, 0x1B4D1Cu, 0x1B4D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4D24u;
label_1b4d24:
    // 0x1b4d24: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1B4D24u;
    {
        const bool branch_taken_0x1b4d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4d24) {
            ctx->pc = 0x1B4D78u;
            goto label_1b4d78;
        }
    }
    ctx->pc = 0x1B4D2Cu;
    // 0x1b4d2c: 0x0  nop
    ctx->pc = 0x1b4d2cu;
    // NOP
label_1b4d30:
    // 0x1b4d30: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x1B4D30u;
    SET_GPR_U32(ctx, 31, 0x1B4D38u);
    ctx->pc = 0x1B4D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4D30u;
    // 0x1b4d34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x1B4D30u, 0x1B4D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4D38u;
label_1b4d38:
    // 0x1b4d38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b4d38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4d3c: 0xc079ae8  jal         func_1E6BA0
    ctx->pc = 0x1B4D3Cu;
    SET_GPR_U32(ctx, 31, 0x1B4D44u);
    ctx->pc = 0x1B4D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4D3Cu;
    // 0x1b4d40: 0x27a50068  addiu       $a1, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6BA0u, 0x1B4D3Cu, 0x1B4D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4D44u;
label_1b4d44:
    // 0x1b4d44: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1B4D44u;
    {
        const bool branch_taken_0x1b4d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4d44) {
            ctx->pc = 0x1B4D78u;
            goto label_1b4d78;
        }
    }
    ctx->pc = 0x1B4D4Cu;
    // 0x1b4d4c: 0x0  nop
    ctx->pc = 0x1b4d4cu;
    // NOP
label_1b4d50:
    // 0x1b4d50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b4d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4d54: 0xc0730d0  jal         func_1CC340
    ctx->pc = 0x1B4D54u;
    SET_GPR_U32(ctx, 31, 0x1B4D5Cu);
    ctx->pc = 0x1B4D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4D54u;
    // 0x1b4d58: 0x27a50068  addiu       $a1, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC340u, 0x1B4D54u, 0x1B4D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4D5Cu;
label_1b4d5c:
    // 0x1b4d5c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1B4D5Cu;
    {
        const bool branch_taken_0x1b4d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4d5c) {
            ctx->pc = 0x1B4D78u;
            goto label_1b4d78;
        }
    }
    ctx->pc = 0x1B4D64u;
    // 0x1b4d64: 0x0  nop
    ctx->pc = 0x1b4d64u;
    // NOP
label_1b4d68:
    // 0x1b4d68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b4d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4d6c: 0xc07b944  jal         func_1EE510
    ctx->pc = 0x1B4D6Cu;
    SET_GPR_U32(ctx, 31, 0x1B4D74u);
    ctx->pc = 0x1B4D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4D6Cu;
    // 0x1b4d70: 0x27a50068  addiu       $a1, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE510u, 0x1B4D6Cu, 0x1B4D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4D74u;
label_1b4d74:
    // 0x1b4d74: 0x0  nop
    ctx->pc = 0x1b4d74u;
    // NOP
label_1b4d78:
    // 0x1b4d78: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1b4d78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1b4d7c: 0x274182a  slt         $v1, $s3, $s4
    ctx->pc = 0x1b4d7cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x1b4d80: 0x1460ffc4  bnez        $v1, . + 4 + (-0x3C << 2)
    ctx->pc = 0x1B4D80u;
    {
        const bool branch_taken_0x1b4d80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B4D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4D80u;
        // 0x1b4d84: 0x2652000c  addiu       $s2, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4d80) {
            ctx->pc = 0x1B4C94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4c94;
        }
    }
    ctx->pc = 0x1B4D88u;
label_1b4d88:
    // 0x1b4d88: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1b4d88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b4d8c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1b4d8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b4d90: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b4d90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b4d94: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b4d94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b4d98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b4d98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b4d9c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b4d9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b4da0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B4DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B4DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4DA0u;
        // 0x1b4da4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4DA8u;
    // 0x1b4da8: 0x0  nop
    ctx->pc = 0x1b4da8u;
    // NOP
    // 0x1b4dac: 0x0  nop
    ctx->pc = 0x1b4dacu;
    // NOP
    ctx->pc = 0x1b4db0u;
}
