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

// Function: sub_00231D40
// Address: 0x231d40 - 0x231dc0
void sub_00231D40_0x231d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00231D40_0x231d40");
#endif

    switch (ctx->pc) {
        case 0x231d50u: goto label_231d50;
        case 0x231d74u: goto label_231d74;
        case 0x231d8cu: goto label_231d8c;
        case 0x231d98u: goto label_231d98;
        case 0x231da4u: goto label_231da4;
        default: break;
    }

    ctx->pc = 0x231d40u;

    // 0x231d40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x231d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x231d44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x231d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x231d48: 0xc089da8  jal         func_2276A0
    ctx->pc = 0x231D48u;
    SET_GPR_U32(ctx, 31, 0x231D50u);
    ctx->pc = 0x231D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231D48u;
    // 0x231d4c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2276A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2276A0u, 0x231D48u, 0x231D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231D50u;
label_231d50:
    // 0x231d50: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x231d50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x231d54: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x231d54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x231d58: 0x10700006  beq         $v1, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x231D58u;
    {
        const bool branch_taken_0x231d58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x231d58) {
            ctx->pc = 0x231D74u;
            goto label_231d74;
        }
    }
    ctx->pc = 0x231D60u;
    // 0x231d60: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x231d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x231d64: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x231D64u;
    {
        const bool branch_taken_0x231d64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x231d64) {
            ctx->pc = 0x231D90u;
            goto label_231d90;
        }
    }
    ctx->pc = 0x231D6Cu;
    // 0x231d6c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x231D6Cu;
    {
        const bool branch_taken_0x231d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231D6Cu;
        // 0x231d70: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231d6c) {
            ctx->pc = 0x231D90u;
            goto label_231d90;
        }
    }
    ctx->pc = 0x231D74u;
label_231d74:
    // 0x231d74: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x231d74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x231d78: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x231d78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x231d7c: 0x14500003  bne         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x231D7Cu;
    {
        const bool branch_taken_0x231d7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x231d7c) {
            ctx->pc = 0x231D8Cu;
            goto label_231d8c;
        }
    }
    ctx->pc = 0x231D84u;
    // 0x231d84: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x231D84u;
    {
        const bool branch_taken_0x231d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231D84u;
        // 0x231d88: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231d84) {
            ctx->pc = 0x231D90u;
            goto label_231d90;
        }
    }
    ctx->pc = 0x231D8Cu;
label_231d8c:
    // 0x231d8c: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x231d8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_231d90:
    // 0x231d90: 0xc08c770  jal         func_231DC0
    ctx->pc = 0x231D90u;
    SET_GPR_U32(ctx, 31, 0x231D98u);
    ctx->pc = 0x231DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231DC0u, 0x231D90u, 0x231D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231D98u;
label_231d98:
    // 0x231d98: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x231d98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x231d9c: 0xc300cc8  jal         func_C03320
    ctx->pc = 0x231D9Cu;
    SET_GPR_U32(ctx, 31, 0x231DA4u);
    ctx->pc = 0x231DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231D9Cu;
    // 0x231da0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC03320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC03320u, 0x231D9Cu, 0x231DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231DA4u;
label_231da4:
    // 0x231da4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x231da4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x231da8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x231da8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x231dac: 0x3e00008  jr          $ra
    ctx->pc = 0x231DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231DACu;
        // 0x231db0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231DACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231DB4u;
    // 0x231db4: 0x0  nop
    ctx->pc = 0x231db4u;
    // NOP
    // 0x231db8: 0x0  nop
    ctx->pc = 0x231db8u;
    // NOP
    // 0x231dbc: 0x0  nop
    ctx->pc = 0x231dbcu;
    // NOP
    ctx->pc = 0x231dc0u;
}
