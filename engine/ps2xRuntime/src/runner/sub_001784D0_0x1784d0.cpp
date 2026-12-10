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

// Function: sub_001784D0
// Address: 0x1784d0 - 0x178540
void sub_001784D0_0x1784d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001784D0_0x1784d0");
#endif

    switch (ctx->pc) {
        case 0x178504u: goto label_178504;
        case 0x17850cu: goto label_17850c;
        case 0x178524u: goto label_178524;
        default: break;
    }

    ctx->pc = 0x1784d0u;

    // 0x1784d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1784d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1784d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1784d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1784d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1784d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1784dc: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x1784dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1784e0: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x1784e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1784e4: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x1784e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1784e8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1784e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1784ec: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x1784ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1784f0: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x1784f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1784f4: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1784F4u;
    {
        const bool branch_taken_0x1784f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1784f4) {
            ctx->pc = 0x178510u;
            goto label_178510;
        }
    }
    ctx->pc = 0x1784FCu;
    // 0x1784fc: 0xc04f118  jal         func_13C460
    ctx->pc = 0x1784FCu;
    SET_GPR_U32(ctx, 31, 0x178504u);
    ctx->pc = 0x178500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1784FCu;
    // 0x178500: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C460u, 0x1784FCu, 0x178504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178504u;
label_178504:
    // 0x178504: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x178504u;
    SET_GPR_U32(ctx, 31, 0x17850Cu);
    ctx->pc = 0x178508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178504u;
    // 0x178508: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x178504u, 0x17850Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17850Cu;
label_17850c:
    // 0x17850c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x17850cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_178510:
    // 0x178510: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x178510u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x178514: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x178514u;
    {
        const bool branch_taken_0x178514 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x178514) {
            ctx->pc = 0x178528u;
            goto label_178528;
        }
    }
    ctx->pc = 0x17851Cu;
    // 0x17851c: 0xc04bc80  jal         func_12F200
    ctx->pc = 0x17851Cu;
    SET_GPR_U32(ctx, 31, 0x178524u);
    ctx->pc = 0x12F200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F200u, 0x17851Cu, 0x178524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178524u;
label_178524:
    // 0x178524: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x178524u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_178528:
    // 0x178528: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x178528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17852c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17852cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x178530: 0x3e00008  jr          $ra
    ctx->pc = 0x178530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x178534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178530u;
        // 0x178534: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x178538u;
    // 0x178538: 0x0  nop
    ctx->pc = 0x178538u;
    // NOP
    // 0x17853c: 0x0  nop
    ctx->pc = 0x17853cu;
    // NOP
    ctx->pc = 0x178540u;
}
