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

// Function: sub_00177360
// Address: 0x177360 - 0x1773b0
void sub_00177360_0x177360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00177360_0x177360");
#endif

    switch (ctx->pc) {
        case 0x177394u: goto label_177394;
        case 0x17739cu: goto label_17739c;
        default: break;
    }

    ctx->pc = 0x177360u;

    // 0x177360: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x177360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x177364: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x177364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x177368: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x177368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17736c: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x17736cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x177370: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x177370u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x177374: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x177374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x177378: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x177378u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x17737c: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x17737cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x177380: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x177380u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x177384: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x177384u;
    {
        const bool branch_taken_0x177384 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x177384) {
            ctx->pc = 0x1773A0u;
            goto label_1773a0;
        }
    }
    ctx->pc = 0x17738Cu;
    // 0x17738c: 0xc04f118  jal         func_13C460
    ctx->pc = 0x17738Cu;
    SET_GPR_U32(ctx, 31, 0x177394u);
    ctx->pc = 0x177390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17738Cu;
    // 0x177390: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C460u, 0x17738Cu, 0x177394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177394u;
label_177394:
    // 0x177394: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x177394u;
    SET_GPR_U32(ctx, 31, 0x17739Cu);
    ctx->pc = 0x177398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177394u;
    // 0x177398: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x177394u, 0x17739Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17739Cu;
label_17739c:
    // 0x17739c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x17739cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_1773a0:
    // 0x1773a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1773a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1773a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1773a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1773a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1773A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1773ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1773A8u;
        // 0x1773ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1773A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1773B0u;
}
