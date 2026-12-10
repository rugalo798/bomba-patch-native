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

// Function: sub_00177270
// Address: 0x177270 - 0x1772c0
void sub_00177270_0x177270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00177270_0x177270");
#endif

    switch (ctx->pc) {
        case 0x17729cu: goto label_17729c;
        case 0x1772a4u: goto label_1772a4;
        default: break;
    }

    ctx->pc = 0x177270u;

    // 0x177270: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x177270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x177274: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x177274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x177278: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x177278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17727c: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x17727cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x177280: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x177280u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x177284: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x177284u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x177288: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x177288u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x17728c: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x17728Cu;
    {
        const bool branch_taken_0x17728c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x17728c) {
            ctx->pc = 0x1772A8u;
            goto label_1772a8;
        }
    }
    ctx->pc = 0x177294u;
    // 0x177294: 0xc04f118  jal         func_13C460
    ctx->pc = 0x177294u;
    SET_GPR_U32(ctx, 31, 0x17729Cu);
    ctx->pc = 0x177298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177294u;
    // 0x177298: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C460u, 0x177294u, 0x17729Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17729Cu;
label_17729c:
    // 0x17729c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x17729Cu;
    SET_GPR_U32(ctx, 31, 0x1772A4u);
    ctx->pc = 0x1772A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17729Cu;
    // 0x1772a0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x17729Cu, 0x1772A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1772A4u;
label_1772a4:
    // 0x1772a4: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1772a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_1772a8:
    // 0x1772a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1772a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1772ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1772acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1772b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1772B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1772B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1772B0u;
        // 0x1772b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1772B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1772B8u;
    // 0x1772b8: 0x0  nop
    ctx->pc = 0x1772b8u;
    // NOP
    // 0x1772bc: 0x0  nop
    ctx->pc = 0x1772bcu;
    // NOP
    ctx->pc = 0x1772c0u;
}
