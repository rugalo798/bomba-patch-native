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

// Function: sub_002715B0
// Address: 0x2715b0 - 0x271610
void sub_002715B0_0x2715b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002715B0_0x2715b0");
#endif

    switch (ctx->pc) {
        case 0x2715d4u: goto label_2715d4;
        case 0x2715e4u: goto label_2715e4;
        case 0x2715ecu: goto label_2715ec;
        case 0x2715f4u: goto label_2715f4;
        default: break;
    }

    ctx->pc = 0x2715b0u;

    // 0x2715b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2715b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2715b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2715b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2715b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2715b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2715bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2715bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2715c0: 0x8c900044  lw          $s0, 0x44($a0)
    ctx->pc = 0x2715c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x2715c4: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x2715C4u;
    {
        const bool branch_taken_0x2715c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2715C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2715C4u;
        // 0x2715c8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2715c4) {
            ctx->pc = 0x2715F4u;
            goto label_2715f4;
        }
    }
    ctx->pc = 0x2715CCu;
    // 0x2715cc: 0xc09c710  jal         func_271C40
    ctx->pc = 0x2715CCu;
    SET_GPR_U32(ctx, 31, 0x2715D4u);
    ctx->pc = 0x2715D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2715CCu;
    // 0x2715d0: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271C40u, 0x2715CCu, 0x2715D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2715D4u;
label_2715d4:
    // 0x2715d4: 0xae220044  sw          $v0, 0x44($s1)
    ctx->pc = 0x2715d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 2));
    // 0x2715d8: 0x8e250044  lw          $a1, 0x44($s1)
    ctx->pc = 0x2715d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x2715dc: 0xc0517cc  jal         func_145F30
    ctx->pc = 0x2715DCu;
    SET_GPR_U32(ctx, 31, 0x2715E4u);
    ctx->pc = 0x2715E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2715DCu;
    // 0x2715e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F30u, 0x2715DCu, 0x2715E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2715E4u;
label_2715e4:
    // 0x2715e4: 0xc09c584  jal         func_271610
    ctx->pc = 0x2715E4u;
    SET_GPR_U32(ctx, 31, 0x2715ECu);
    ctx->pc = 0x2715E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2715E4u;
    // 0x2715e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271610u, 0x2715E4u, 0x2715ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2715ECu;
label_2715ec:
    // 0x2715ec: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2715ECu;
    SET_GPR_U32(ctx, 31, 0x2715F4u);
    ctx->pc = 0x2715F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2715ECu;
    // 0x2715f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2715ECu, 0x2715F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2715F4u;
label_2715f4:
    // 0x2715f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2715f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2715f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2715f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2715fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2715fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x271600: 0x3e00008  jr          $ra
    ctx->pc = 0x271600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x271604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271600u;
        // 0x271604: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x271600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x271608u;
    // 0x271608: 0x0  nop
    ctx->pc = 0x271608u;
    // NOP
    // 0x27160c: 0x0  nop
    ctx->pc = 0x27160cu;
    // NOP
    ctx->pc = 0x271610u;
}
