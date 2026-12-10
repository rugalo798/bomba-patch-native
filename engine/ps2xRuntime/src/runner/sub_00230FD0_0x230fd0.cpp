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

// Function: sub_00230FD0
// Address: 0x230fd0 - 0x231030
void sub_00230FD0_0x230fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00230FD0_0x230fd0");
#endif

    switch (ctx->pc) {
        case 0x231000u: goto label_231000;
        case 0x231008u: goto label_231008;
        case 0x231010u: goto label_231010;
        case 0x231018u: goto label_231018;
        default: break;
    }

    ctx->pc = 0x230fd0u;

    // 0x230fd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x230fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x230fd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x230fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x230fd8: 0x93849d3c  lbu         $a0, -0x62C4($gp)
    ctx->pc = 0x230fd8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942012)));
    // 0x230fdc: 0x28830008  slti        $v1, $a0, 0x8
    ctx->pc = 0x230fdcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x230fe0: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x230FE0u;
    {
        const bool branch_taken_0x230fe0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x230FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230FE0u;
        // 0x230fe4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230fe0) {
            ctx->pc = 0x231018u;
            goto label_231018;
        }
    }
    ctx->pc = 0x230FE8u;
    // 0x230fe8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x230fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x230fec: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x230FECu;
    {
        const bool branch_taken_0x230fec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x230fec) {
            ctx->pc = 0x231008u;
            goto label_231008;
        }
    }
    ctx->pc = 0x230FF4u;
    // 0x230ff4: 0x28810009  slti        $at, $a0, 0x9
    ctx->pc = 0x230ff4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x230ff8: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x230FF8u;
    {
        const bool branch_taken_0x230ff8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x230ff8) {
            ctx->pc = 0x231018u;
            goto label_231018;
        }
    }
    ctx->pc = 0x231000u;
label_231000:
    // 0x231000: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x231000u;
    {
        const bool branch_taken_0x231000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231000u;
        // 0x231004: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231000) {
            ctx->pc = 0x23101Cu;
            goto label_23101c;
        }
    }
    ctx->pc = 0x231008u;
label_231008:
    // 0x231008: 0xc23527c  jal         func_8D49F0
    ctx->pc = 0x231008u;
    SET_GPR_U32(ctx, 31, 0x231010u);
    ctx->pc = 0x8D49F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D49F0u, 0x231008u, 0x231010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231010u;
label_231010:
    // 0x231010: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x231010u;
    {
        const bool branch_taken_0x231010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231010u;
        // 0x231014: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x231010) {
            ctx->pc = 0x231000u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_231000;
        }
    }
    ctx->pc = 0x231018u;
label_231018:
    // 0x231018: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x231018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23101c:
    // 0x23101c: 0x3e00008  jr          $ra
    ctx->pc = 0x23101Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23101Cu;
        // 0x231020: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23101Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231024u;
    // 0x231024: 0x0  nop
    ctx->pc = 0x231024u;
    // NOP
    // 0x231028: 0x0  nop
    ctx->pc = 0x231028u;
    // NOP
    // 0x23102c: 0x0  nop
    ctx->pc = 0x23102cu;
    // NOP
    ctx->pc = 0x231030u;
}
