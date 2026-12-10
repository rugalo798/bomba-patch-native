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

// Function: sub_00241CC0
// Address: 0x241cc0 - 0x241e10
void sub_00241CC0_0x241cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241CC0_0x241cc0");
#endif

    switch (ctx->pc) {
        case 0x241cf0u: goto label_241cf0;
        case 0x241d0cu: goto label_241d0c;
        case 0x241d20u: goto label_241d20;
        case 0x241d28u: goto label_241d28;
        case 0x241d30u: goto label_241d30;
        case 0x241d60u: goto label_241d60;
        case 0x241d68u: goto label_241d68;
        case 0x241d70u: goto label_241d70;
        case 0x241d80u: goto label_241d80;
        case 0x241da4u: goto label_241da4;
        case 0x241db4u: goto label_241db4;
        case 0x241dd8u: goto label_241dd8;
        case 0x241de0u: goto label_241de0;
        case 0x241de8u: goto label_241de8;
        case 0x241df0u: goto label_241df0;
        default: break;
    }

    ctx->pc = 0x241cc0u;

    // 0x241cc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x241cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x241cc4: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x241cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x241cc8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x241cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x241ccc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x241cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x241cd0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x241cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x241cd4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x241cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x241cd8: 0x8c430a50  lw          $v1, 0xA50($v0)
    ctx->pc = 0x241cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x241cdc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x241cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x241ce0: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x241CE0u;
    {
        const bool branch_taken_0x241ce0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x241ce0) {
            ctx->pc = 0x241D0Cu;
            goto label_241d0c;
        }
    }
    ctx->pc = 0x241CE8u;
    // 0x241ce8: 0xc06d148  jal         func_1B4520
    ctx->pc = 0x241CE8u;
    SET_GPR_U32(ctx, 31, 0x241CF0u);
    ctx->pc = 0x1B4520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4520u, 0x241CE8u, 0x241CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241CF0u;
label_241cf0:
    // 0x241cf0: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x241cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x241cf4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x241cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x241cf8: 0x8c420a50  lw          $v0, 0xA50($v0)
    ctx->pc = 0x241cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x241cfc: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x241CFCu;
    {
        const bool branch_taken_0x241cfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x241cfc) {
            ctx->pc = 0x241D0Cu;
            goto label_241d0c;
        }
    }
    ctx->pc = 0x241D04u;
    // 0x241d04: 0xc08d4e8  jal         func_2353A0
    ctx->pc = 0x241D04u;
    SET_GPR_U32(ctx, 31, 0x241D0Cu);
    ctx->pc = 0x2353A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2353A0u, 0x241D04u, 0x241D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241D0Cu;
label_241d0c:
    // 0x241d0c: 0x3c110052  lui         $s1, 0x52
    ctx->pc = 0x241d0cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)82 << 16));
    // 0x241d10: 0x3c100052  lui         $s0, 0x52
    ctx->pc = 0x241d10u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)82 << 16));
    // 0x241d14: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x241d14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241d18: 0x2631c740  addiu       $s1, $s1, -0x38C0
    ctx->pc = 0x241d18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294952768));
    // 0x241d1c: 0x2610c580  addiu       $s0, $s0, -0x3A80
    ctx->pc = 0x241d1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952320));
label_241d20:
    // 0x241d20: 0xc0d17f4  jal         func_345FD0
    ctx->pc = 0x241D20u;
    SET_GPR_U32(ctx, 31, 0x241D28u);
    ctx->pc = 0x241D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241D20u;
    // 0x241d24: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345FD0u, 0x241D20u, 0x241D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241D28u;
label_241d28:
    // 0x241d28: 0xc0b2738  jal         func_2C9CE0
    ctx->pc = 0x241D28u;
    SET_GPR_U32(ctx, 31, 0x241D30u);
    ctx->pc = 0x241D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241D28u;
    // 0x241d2c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9CE0u, 0x241D28u, 0x241D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241D30u;
label_241d30:
    // 0x241d30: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x241d30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x241d34: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x241d34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x241d38: 0x2a420008  slti        $v0, $s2, 0x8
    ctx->pc = 0x241d38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x241d3c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x241D3Cu;
    {
        const bool branch_taken_0x241d3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x241D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241D3Cu;
        // 0x241d40: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241d3c) {
            ctx->pc = 0x241D20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_241d20;
        }
    }
    ctx->pc = 0x241D44u;
    // 0x241d44: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x241d44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x241d48: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x241d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x241d4c: 0x8c420a50  lw          $v0, 0xA50($v0)
    ctx->pc = 0x241d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x241d50: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x241D50u;
    {
        const bool branch_taken_0x241d50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x241d50) {
            ctx->pc = 0x241D60u;
            goto label_241d60;
        }
    }
    ctx->pc = 0x241D58u;
    // 0x241d58: 0xc08d05c  jal         func_234170
    ctx->pc = 0x241D58u;
    SET_GPR_U32(ctx, 31, 0x241D60u);
    ctx->pc = 0x241D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241D58u;
    // 0x241d5c: 0x2404001f  addiu       $a0, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234170u, 0x241D58u, 0x241D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241D60u;
label_241d60:
    // 0x241d60: 0xc09784c  jal         func_25E130
    ctx->pc = 0x241D60u;
    SET_GPR_U32(ctx, 31, 0x241D68u);
    ctx->pc = 0x241D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241D60u;
    // 0x241d64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E130u, 0x241D60u, 0x241D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241D68u;
label_241d68:
    // 0x241d68: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x241d68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241d6c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x241d6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_241d70:
    // 0x241d70: 0x8f829e08  lw          $v0, -0x61F8($gp)
    ctx->pc = 0x241d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
    // 0x241d74: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x241d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x241d78: 0xc22278c  jal         func_889E30
    ctx->pc = 0x241D78u;
    SET_GPR_U32(ctx, 31, 0x241D80u);
    ctx->pc = 0x241D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241D78u;
    // 0x241d7c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x889E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889E30u, 0x241D78u, 0x241D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241D80u;
label_241d80:
    // 0x241d80: 0x8f849e08  lw          $a0, -0x61F8($gp)
    ctx->pc = 0x241d80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
    // 0x241d84: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x241d84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x241d88: 0x2a030031  slti        $v1, $s0, 0x31
    ctx->pc = 0x241d88u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)49) ? 1 : 0);
    // 0x241d8c: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x241d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x241d90: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x241d90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x241d94: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x241D94u;
    {
        const bool branch_taken_0x241d94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x241D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241D94u;
        // 0x241d98: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241d94) {
            ctx->pc = 0x241D70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_241d70;
        }
    }
    ctx->pc = 0x241D9Cu;
    // 0x241d9c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x241d9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241da0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x241da0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_241da4:
    // 0x241da4: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x241da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x241da8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x241da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x241dac: 0xc2228bc  jal         func_88A2F0
    ctx->pc = 0x241DACu;
    SET_GPR_U32(ctx, 31, 0x241DB4u);
    ctx->pc = 0x241DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241DACu;
    // 0x241db0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2F0u, 0x241DACu, 0x241DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241DB4u;
label_241db4:
    // 0x241db4: 0x8f849e0c  lw          $a0, -0x61F4($gp)
    ctx->pc = 0x241db4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x241db8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x241db8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x241dbc: 0x2a030049  slti        $v1, $s0, 0x49
    ctx->pc = 0x241dbcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)73) ? 1 : 0);
    // 0x241dc0: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x241dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x241dc4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x241dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x241dc8: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x241DC8u;
    {
        const bool branch_taken_0x241dc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x241DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241DC8u;
        // 0x241dcc: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241dc8) {
            ctx->pc = 0x241DA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_241da4;
        }
    }
    ctx->pc = 0x241DD0u;
    // 0x241dd0: 0xc08d968  jal         func_2365A0
    ctx->pc = 0x241DD0u;
    SET_GPR_U32(ctx, 31, 0x241DD8u);
    ctx->pc = 0x241DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241DD0u;
    // 0x241dd4: 0x27849e0c  addiu       $a0, $gp, -0x61F4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942220));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2365A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2365A0u, 0x241DD0u, 0x241DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241DD8u;
label_241dd8:
    // 0x241dd8: 0xc08d968  jal         func_2365A0
    ctx->pc = 0x241DD8u;
    SET_GPR_U32(ctx, 31, 0x241DE0u);
    ctx->pc = 0x241DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241DD8u;
    // 0x241ddc: 0x27849e08  addiu       $a0, $gp, -0x61F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2365A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2365A0u, 0x241DD8u, 0x241DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241DE0u;
label_241de0:
    // 0x241de0: 0xc222814  jal         func_88A050
    ctx->pc = 0x241DE0u;
    SET_GPR_U32(ctx, 31, 0x241DE8u);
    ctx->pc = 0x88A050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A050u, 0x241DE0u, 0x241DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241DE8u;
label_241de8:
    // 0x241de8: 0xc08c7d4  jal         func_231F50
    ctx->pc = 0x241DE8u;
    SET_GPR_U32(ctx, 31, 0x241DF0u);
    ctx->pc = 0x231F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231F50u, 0x241DE8u, 0x241DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241DF0u;
label_241df0:
    // 0x241df0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x241df0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x241df4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x241df4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x241df8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x241df8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x241dfc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x241dfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241e00: 0x3e00008  jr          $ra
    ctx->pc = 0x241E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241E00u;
        // 0x241e04: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241E08u;
    // 0x241e08: 0x0  nop
    ctx->pc = 0x241e08u;
    // NOP
    // 0x241e0c: 0x0  nop
    ctx->pc = 0x241e0cu;
    // NOP
    ctx->pc = 0x241e10u;
}
