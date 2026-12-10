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

// Function: sub_00177460
// Address: 0x177460 - 0x1774b0
void sub_00177460_0x177460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00177460_0x177460");
#endif

    switch (ctx->pc) {
        case 0x177494u: goto label_177494;
        case 0x17749cu: goto label_17749c;
        default: break;
    }

    ctx->pc = 0x177460u;

    // 0x177460: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x177460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x177464: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x177464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x177468: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x177468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17746c: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x17746cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x177470: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x177470u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x177474: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x177474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x177478: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x177478u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x17747c: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x17747cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x177480: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x177480u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x177484: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x177484u;
    {
        const bool branch_taken_0x177484 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x177484) {
            ctx->pc = 0x1774A0u;
            goto label_1774a0;
        }
    }
    ctx->pc = 0x17748Cu;
    // 0x17748c: 0xc04f118  jal         func_13C460
    ctx->pc = 0x17748Cu;
    SET_GPR_U32(ctx, 31, 0x177494u);
    ctx->pc = 0x177490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17748Cu;
    // 0x177490: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C460u, 0x17748Cu, 0x177494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177494u;
label_177494:
    // 0x177494: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x177494u;
    SET_GPR_U32(ctx, 31, 0x17749Cu);
    ctx->pc = 0x177498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177494u;
    // 0x177498: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x177494u, 0x17749Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17749Cu;
label_17749c:
    // 0x17749c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x17749cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_1774a0:
    // 0x1774a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1774a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1774a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1774a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1774a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1774A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1774ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1774A8u;
        // 0x1774ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1774A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1774B0u;
}
