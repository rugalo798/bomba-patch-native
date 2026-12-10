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

// Function: sub_002EA120
// Address: 0x2ea120 - 0x2ea1c0
void sub_002EA120_0x2ea120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EA120_0x2ea120");
#endif

    switch (ctx->pc) {
        case 0x2ea154u: goto label_2ea154;
        case 0x2ea180u: goto label_2ea180;
        case 0x2ea190u: goto label_2ea190;
        case 0x2ea198u: goto label_2ea198;
        case 0x2ea1a0u: goto label_2ea1a0;
        default: break;
    }

    ctx->pc = 0x2ea120u;

    // 0x2ea120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ea120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2ea124: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ea124u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2ea128: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ea128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ea12c: 0x24a59f50  addiu       $a1, $a1, -0x60B0
    ctx->pc = 0x2ea12cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942544));
    // 0x2ea130: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x2ea130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2ea134: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x2ea134u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
    // 0x2ea138: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2ea138u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2ea13c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x2ea13cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x2ea140: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x2ea140u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x2ea144: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x2ea144u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x2ea148: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x2ea148u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x2ea14c: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EA14Cu;
    SET_GPR_U32(ctx, 31, 0x2EA154u);
    ctx->pc = 0x2EA150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA14Cu;
    // 0x2ea150: 0xac400014  sw          $zero, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EA14Cu, 0x2EA154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA154u;
label_2ea154:
    // 0x2ea154: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ea154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ea158: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ea158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ea15c: 0x3e00008  jr          $ra
    ctx->pc = 0x2EA15Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EA160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA15Cu;
        // 0x2ea160: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EA15Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EA164u;
    // 0x2ea164: 0x0  nop
    ctx->pc = 0x2ea164u;
    // NOP
    // 0x2ea168: 0x0  nop
    ctx->pc = 0x2ea168u;
    // NOP
    // 0x2ea16c: 0x0  nop
    ctx->pc = 0x2ea16cu;
    // NOP
    // 0x2ea170: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ea170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2ea174: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ea174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ea178: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2EA178u;
    SET_GPR_U32(ctx, 31, 0x2EA180u);
    ctx->pc = 0x2EA17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA178u;
    // 0x2ea17c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2EA178u, 0x2EA180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA180u;
label_2ea180:
    // 0x2ea180: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ea180u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ea184: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2ea184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2ea188: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EA188u;
    {
        const bool branch_taken_0x2ea188 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ea188) {
            ctx->pc = 0x2EA198u;
            goto label_2ea198;
        }
    }
    ctx->pc = 0x2EA190u;
label_2ea190:
    // 0x2ea190: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2EA190u;
    {
        const bool branch_taken_0x2ea190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA190u;
        // 0x2ea194: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea190) {
            ctx->pc = 0x2EA1ACu;
            goto label_2ea1ac;
        }
    }
    ctx->pc = 0x2EA198u;
label_2ea198:
    // 0x2ea198: 0xc2f0128  jal         func_BC04A0
    ctx->pc = 0x2EA198u;
    SET_GPR_U32(ctx, 31, 0x2EA1A0u);
    ctx->pc = 0xBC04A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBC04A0u, 0x2EA198u, 0x2EA1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA1A0u;
label_2ea1a0:
    // 0x2ea1a0: 0x1040fffb  beqz        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x2EA1A0u;
    {
        const bool branch_taken_0x2ea1a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ea1a0) {
            ctx->pc = 0x2EA190u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ea190;
        }
    }
    ctx->pc = 0x2EA1A8u;
    // 0x2ea1a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ea1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ea1ac:
    // 0x2ea1ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ea1acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ea1b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2EA1B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EA1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA1B0u;
        // 0x2ea1b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EA1B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EA1B8u;
    // 0x2ea1b8: 0x0  nop
    ctx->pc = 0x2ea1b8u;
    // NOP
    // 0x2ea1bc: 0x0  nop
    ctx->pc = 0x2ea1bcu;
    // NOP
    ctx->pc = 0x2ea1c0u;
}
