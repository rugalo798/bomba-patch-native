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

// Function: sub_002E7B30
// Address: 0x2e7b30 - 0x2e7bb0
void sub_002E7B30_0x2e7b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E7B30_0x2e7b30");
#endif

    switch (ctx->pc) {
        case 0x2e7b4cu: goto label_2e7b4c;
        case 0x2e7b5cu: goto label_2e7b5c;
        case 0x2e7b64u: goto label_2e7b64;
        case 0x2e7b7cu: goto label_2e7b7c;
        case 0x2e7b8cu: goto label_2e7b8c;
        default: break;
    }

    ctx->pc = 0x2e7b30u;

    // 0x2e7b30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2e7b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2e7b34: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e7b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2e7b38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e7b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e7b3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e7b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e7b40: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2e7b40u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2e7b44: 0xc2e90a4  jal         func_BA4290
    ctx->pc = 0x2E7B44u;
    SET_GPR_U32(ctx, 31, 0x2E7B4Cu);
    ctx->pc = 0x2E7B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7B44u;
    // 0x2e7b48: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBA4290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4290u, 0x2E7B44u, 0x2E7B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7B4Cu;
label_2e7b4c:
    // 0x2e7b4c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E7B4Cu;
    {
        const bool branch_taken_0x2e7b4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e7b4c) {
            ctx->pc = 0x2E7B50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E7B4Cu;
            // 0x2e7b50: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E7B5Cu;
            goto label_2e7b5c;
        }
    }
    ctx->pc = 0x2E7B54u;
    // 0x2e7b54: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2E7B54u;
    {
        const bool branch_taken_0x2e7b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E7B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7B54u;
        // 0x2e7b58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7b54) {
            ctx->pc = 0x2E7B90u;
            goto label_2e7b90;
        }
    }
    ctx->pc = 0x2E7B5Cu;
label_2e7b5c:
    // 0x2e7b5c: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x2E7B5Cu;
    SET_GPR_U32(ctx, 31, 0x2E7B64u);
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2E7B5Cu, 0x2E7B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7B64u;
label_2e7b64:
    // 0x2e7b64: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x2e7b64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2e7b68: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2e7b68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2e7b6c: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x2e7b6cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x2e7b70: 0xae040018  sw          $a0, 0x18($s0)
    ctx->pc = 0x2e7b70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 4));
    // 0x2e7b74: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2E7B74u;
    SET_GPR_U32(ctx, 31, 0x2E7B7Cu);
    ctx->pc = 0x2E7B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7B74u;
    // 0x2e7b78: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2E7B74u, 0x2E7B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7B7Cu;
label_2e7b7c:
    // 0x2e7b7c: 0x3c05002e  lui         $a1, 0x2E
    ctx->pc = 0x2e7b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)46 << 16));
    // 0x2e7b80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e7b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e7b84: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E7B84u;
    SET_GPR_U32(ctx, 31, 0x2E7B8Cu);
    ctx->pc = 0x2E7B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7B84u;
    // 0x2e7b88: 0x24a57ad0  addiu       $a1, $a1, 0x7AD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E7B84u, 0x2E7B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7B8Cu;
label_2e7b8c:
    // 0x2e7b8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e7b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e7b90:
    // 0x2e7b90: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e7b90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e7b94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e7b94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e7b98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e7b98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e7b9c: 0x3e00008  jr          $ra
    ctx->pc = 0x2E7B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E7BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7B9Cu;
        // 0x2e7ba0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E7B9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E7BA4u;
    // 0x2e7ba4: 0x0  nop
    ctx->pc = 0x2e7ba4u;
    // NOP
    // 0x2e7ba8: 0x0  nop
    ctx->pc = 0x2e7ba8u;
    // NOP
    // 0x2e7bac: 0x0  nop
    ctx->pc = 0x2e7bacu;
    // NOP
    ctx->pc = 0x2e7bb0u;
}
