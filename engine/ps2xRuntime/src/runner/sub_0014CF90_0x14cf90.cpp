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

// Function: sub_0014CF90
// Address: 0x14cf90 - 0x14d020
void sub_0014CF90_0x14cf90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014CF90_0x14cf90");
#endif

    switch (ctx->pc) {
        case 0x14cfacu: goto label_14cfac;
        default: break;
    }

    ctx->pc = 0x14cf90u;

    // 0x14cf90: 0x4e00019  bltz        $a3, . + 4 + (0x19 << 2)
    ctx->pc = 0x14CF90u;
    {
        const bool branch_taken_0x14cf90 = (GPR_S64(ctx, 7) < 0);
        ctx->pc = 0x14CF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CF90u;
        // 0x14cf94: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cf90) {
            ctx->pc = 0x14CFF8u;
            goto label_14cff8;
        }
    }
    ctx->pc = 0x14CF98u;
    // 0x14cf98: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x14cf98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x14cf9c: 0x44080  sll         $t0, $a0, 2
    ctx->pc = 0x14cf9cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14cfa0: 0x24639030  addiu       $v1, $v1, -0x6FD0
    ctx->pc = 0x14cfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938672));
    // 0x14cfa4: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x14cfa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x14cfa8: 0x8c690000  lw          $t1, 0x0($v1)
    ctx->pc = 0x14cfa8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_14cfac:
    // 0x14cfac: 0xa61818  mult        $v1, $a1, $a2
    ctx->pc = 0x14cfacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x14cfb0: 0x1234018  mult        $t0, $t1, $v1
    ctx->pc = 0x14cfb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x14cfb4: 0x5010003  bgez        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14CFB4u;
    {
        const bool branch_taken_0x14cfb4 = (GPR_S64(ctx, 8) >= 0);
        ctx->pc = 0x14CFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CFB4u;
        // 0x14cfb8: 0x81843  sra         $v1, $t0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cfb4) {
            ctx->pc = 0x14CFC4u;
            goto label_14cfc4;
        }
    }
    ctx->pc = 0x14CFBCu;
    // 0x14cfbc: 0x25030001  addiu       $v1, $t0, 0x1
    ctx->pc = 0x14cfbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x14cfc0: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14cfc0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_14cfc4:
    // 0x14cfc4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14cfc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14cfc8: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x14cfc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x14cfcc: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14CFCCu;
    {
        const bool branch_taken_0x14cfcc = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x14CFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CFCCu;
        // 0x14cfd0: 0x51843  sra         $v1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cfcc) {
            ctx->pc = 0x14CFDCu;
            goto label_14cfdc;
        }
    }
    ctx->pc = 0x14CFD4u;
    // 0x14cfd4: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x14cfd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x14cfd8: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14cfd8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_14cfdc:
    // 0x14cfdc: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x14cfdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cfe0: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x14CFE0u;
    {
        const bool branch_taken_0x14cfe0 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x14CFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CFE0u;
        // 0x14cfe4: 0x61843  sra         $v1, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cfe0) {
            ctx->pc = 0x14CFF0u;
            goto label_14cff0;
        }
    }
    ctx->pc = 0x14CFE8u;
    // 0x14cfe8: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x14cfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x14cfec: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14cfecu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_14cff0:
    // 0x14cff0: 0x4e1ffee  bgez        $a3, . + 4 + (-0x12 << 2)
    ctx->pc = 0x14CFF0u;
    {
        const bool branch_taken_0x14cff0 = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x14CFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CFF0u;
        // 0x14cff4: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cff0) {
            ctx->pc = 0x14CFACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14cfac;
        }
    }
    ctx->pc = 0x14CFF8u;
label_14cff8:
    // 0x14cff8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14cff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14cffc: 0x50830004  beql        $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x14CFFCu;
    {
        const bool branch_taken_0x14cffc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x14cffc) {
            ctx->pc = 0x14D000u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14CFFCu;
            // 0x14d000: 0x24420040  addiu       $v0, $v0, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14D010u;
            goto label_14d010;
        }
    }
    ctx->pc = 0x14D004u;
    // 0x14d004: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x14d004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14d008: 0x50830001  beql        $a0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x14D008u;
    {
        const bool branch_taken_0x14d008 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x14d008) {
            ctx->pc = 0x14D00Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14D008u;
            // 0x14d00c: 0x24420400  addiu       $v0, $v0, 0x400 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1024));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14D010u;
            goto label_14d010;
        }
    }
    ctx->pc = 0x14D010u;
label_14d010:
    // 0x14d010: 0x3e00008  jr          $ra
    ctx->pc = 0x14D010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14D018u;
    // 0x14d018: 0x0  nop
    ctx->pc = 0x14d018u;
    // NOP
    // 0x14d01c: 0x0  nop
    ctx->pc = 0x14d01cu;
    // NOP
    ctx->pc = 0x14d020u;
}
