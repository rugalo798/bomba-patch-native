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

// Function: sub_001C5120
// Address: 0x1c5120 - 0x1c5190
void sub_001C5120_0x1c5120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5120_0x1c5120");
#endif

    switch (ctx->pc) {
        case 0x1c5144u: goto label_1c5144;
        case 0x1c5164u: goto label_1c5164;
        case 0x1c5170u: goto label_1c5170;
        case 0x1c517cu: goto label_1c517c;
        default: break;
    }

    ctx->pc = 0x1c5120u;

    // 0x1c5120: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c5120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c5124: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c5124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c5128: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c5128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c512c: 0x3c100051  lui         $s0, 0x51
    ctx->pc = 0x1c512cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)81 << 16));
    // 0x1c5130: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C5130u;
    {
        const bool branch_taken_0x1c5130 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C5134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5130u;
        // 0x1c5134: 0x2610a590  addiu       $s0, $s0, -0x5A70 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294944144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5130) {
            ctx->pc = 0x1C513Cu;
            goto label_1c513c;
        }
    }
    ctx->pc = 0x1C5138u;
    // 0x1c5138: 0x24041000  addiu       $a0, $zero, 0x1000
    ctx->pc = 0x1c5138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_1c513c:
    // 0x1c513c: 0xc04d198  jal         func_134660
    ctx->pc = 0x1C513Cu;
    SET_GPR_U32(ctx, 31, 0x1C5144u);
    ctx->pc = 0x134660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134660u, 0x1C513Cu, 0x1C5144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5144u;
label_1c5144:
    // 0x1c5144: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c5144u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c5148: 0x2213c  dsll32      $a0, $v0, 4
    ctx->pc = 0x1c5148u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 4));
    // 0x1c514c: 0xac62a5b0  sw          $v0, -0x5A50($v1)
    ctx->pc = 0x1c514cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294944176), GPR_U32(ctx, 2));
    // 0x1c5150: 0x4213e  dsrl32      $a0, $a0, 4
    ctx->pc = 0x1c5150u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 4));
    // 0x1c5154: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x1c5154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x1c5158: 0x822825  or          $a1, $a0, $v0
    ctx->pc = 0x1c5158u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x1c515c: 0xc040d34  jal         func_1034D0
    ctx->pc = 0x1C515Cu;
    SET_GPR_U32(ctx, 31, 0x1C5164u);
    ctx->pc = 0x1C5160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C515Cu;
    // 0x1c5160: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1034D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1034D0u, 0x1C515Cu, 0x1C5164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5164u;
label_1c5164:
    // 0x1c5164: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c5164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5168: 0xc040d4e  jal         func_103538
    ctx->pc = 0x1C5168u;
    SET_GPR_U32(ctx, 31, 0x1C5170u);
    ctx->pc = 0x1C516Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5168u;
    // 0x1c516c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103538u, 0x1C5168u, 0x1C5170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5170u;
label_1c5170:
    // 0x1c5170: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c5170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5174: 0xc040e34  jal         func_1038D0
    ctx->pc = 0x1C5174u;
    SET_GPR_U32(ctx, 31, 0x1C517Cu);
    ctx->pc = 0x1C5178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5174u;
    // 0x1c5178: 0x3c051300  lui         $a1, 0x1300 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4864 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038D0u, 0x1C5174u, 0x1C517Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C517Cu;
label_1c517c:
    // 0x1c517c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c517cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c5180: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c5180u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c5184: 0x3e00008  jr          $ra
    ctx->pc = 0x1C5184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C5188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5184u;
        // 0x1c5188: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C518Cu;
    // 0x1c518c: 0x0  nop
    ctx->pc = 0x1c518cu;
    // NOP
    ctx->pc = 0x1c5190u;
}
