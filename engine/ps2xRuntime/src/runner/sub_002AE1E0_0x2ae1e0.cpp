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

// Function: sub_002AE1E0
// Address: 0x2ae1e0 - 0x2ae250
void sub_002AE1E0_0x2ae1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AE1E0_0x2ae1e0");
#endif

    switch (ctx->pc) {
        case 0x2ae1fcu: goto label_2ae1fc;
        case 0x2ae20cu: goto label_2ae20c;
        case 0x2ae214u: goto label_2ae214;
        case 0x2ae21cu: goto label_2ae21c;
        case 0x2ae230u: goto label_2ae230;
        default: break;
    }

    ctx->pc = 0x2ae1e0u;

    // 0x2ae1e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ae1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ae1e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ae1e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ae1e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ae1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ae1ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ae1ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ae1f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ae1f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae1f4: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AE1F4u;
    SET_GPR_U32(ctx, 31, 0x2AE1FCu);
    ctx->pc = 0x2AE1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE1F4u;
    // 0x2ae1f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AE1F4u, 0x2AE1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE1FCu;
label_2ae1fc:
    // 0x2ae1fc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ae1fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ae200: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2ae200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2ae204: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AE204u;
    {
        const bool branch_taken_0x2ae204 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ae204) {
            ctx->pc = 0x2AE208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AE204u;
            // 0x2ae208: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AE214u;
            goto label_2ae214;
        }
    }
    ctx->pc = 0x2AE20Cu;
label_2ae20c:
    // 0x2ae20c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2AE20Cu;
    {
        const bool branch_taken_0x2ae20c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE20Cu;
        // 0x2ae210: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae20c) {
            ctx->pc = 0x2AE230u;
            goto label_2ae230;
        }
    }
    ctx->pc = 0x2AE214u;
label_2ae214:
    // 0x2ae214: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AE214u;
    SET_GPR_U32(ctx, 31, 0x2AE21Cu);
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AE214u, 0x2AE21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE21Cu;
label_2ae21c:
    // 0x2ae21c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ae21cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ae220: 0x9382a010  lbu         $v0, -0x5FF0($gp)
    ctx->pc = 0x2ae220u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2ae224: 0x438026  xor         $s0, $v0, $v1
    ctx->pc = 0x2ae224u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2ae228: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x2AE228u;
    {
        const bool branch_taken_0x2ae228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE228u;
        // 0x2ae22c: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae228) {
            ctx->pc = 0x2AE20Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae20c;
        }
    }
    ctx->pc = 0x2AE230u;
label_2ae230:
    // 0x2ae230: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ae230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ae234: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ae234u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ae238: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ae238u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ae23c: 0x3e00008  jr          $ra
    ctx->pc = 0x2AE23Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AE240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE23Cu;
        // 0x2ae240: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AE23Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AE244u;
    // 0x2ae244: 0x0  nop
    ctx->pc = 0x2ae244u;
    // NOP
    // 0x2ae248: 0x0  nop
    ctx->pc = 0x2ae248u;
    // NOP
    // 0x2ae24c: 0x0  nop
    ctx->pc = 0x2ae24cu;
    // NOP
    ctx->pc = 0x2ae250u;
}
