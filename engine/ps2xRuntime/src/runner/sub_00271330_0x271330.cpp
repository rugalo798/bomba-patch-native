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

// Function: sub_00271330
// Address: 0x271330 - 0x271390
void sub_00271330_0x271330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00271330_0x271330");
#endif

    switch (ctx->pc) {
        case 0x271354u: goto label_271354;
        case 0x271364u: goto label_271364;
        case 0x27136cu: goto label_27136c;
        case 0x271374u: goto label_271374;
        default: break;
    }

    ctx->pc = 0x271330u;

    // 0x271330: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x271330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x271334: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x271334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x271338: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x271338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x27133c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x27133cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x271340: 0x8c900044  lw          $s0, 0x44($a0)
    ctx->pc = 0x271340u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x271344: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x271344u;
    {
        const bool branch_taken_0x271344 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x271348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271344u;
        // 0x271348: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271344) {
            ctx->pc = 0x271374u;
            goto label_271374;
        }
    }
    ctx->pc = 0x27134Cu;
    // 0x27134c: 0xc09c710  jal         func_271C40
    ctx->pc = 0x27134Cu;
    SET_GPR_U32(ctx, 31, 0x271354u);
    ctx->pc = 0x271350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27134Cu;
    // 0x271350: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271C40u, 0x27134Cu, 0x271354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271354u;
label_271354:
    // 0x271354: 0xae220044  sw          $v0, 0x44($s1)
    ctx->pc = 0x271354u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 2));
    // 0x271358: 0x8e250044  lw          $a1, 0x44($s1)
    ctx->pc = 0x271358u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x27135c: 0xc0517cc  jal         func_145F30
    ctx->pc = 0x27135Cu;
    SET_GPR_U32(ctx, 31, 0x271364u);
    ctx->pc = 0x271360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27135Cu;
    // 0x271360: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F30u, 0x27135Cu, 0x271364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271364u;
label_271364:
    // 0x271364: 0xc09c4e4  jal         func_271390
    ctx->pc = 0x271364u;
    SET_GPR_U32(ctx, 31, 0x27136Cu);
    ctx->pc = 0x271368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271364u;
    // 0x271368: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271390u, 0x271364u, 0x27136Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27136Cu;
label_27136c:
    // 0x27136c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x27136Cu;
    SET_GPR_U32(ctx, 31, 0x271374u);
    ctx->pc = 0x271370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27136Cu;
    // 0x271370: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x27136Cu, 0x271374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271374u;
label_271374:
    // 0x271374: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x271374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x271378: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x271378u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27137c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x27137cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x271380: 0x3e00008  jr          $ra
    ctx->pc = 0x271380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x271384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271380u;
        // 0x271384: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x271380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x271388u;
    // 0x271388: 0x0  nop
    ctx->pc = 0x271388u;
    // NOP
    // 0x27138c: 0x0  nop
    ctx->pc = 0x27138cu;
    // NOP
    ctx->pc = 0x271390u;
}
