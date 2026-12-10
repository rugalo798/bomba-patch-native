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

// Function: sub_002B6100
// Address: 0x2b6100 - 0x2b61b0
void sub_002B6100_0x2b6100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B6100_0x2b6100");
#endif

    switch (ctx->pc) {
        case 0x2b6134u: goto label_2b6134;
        case 0x2b6148u: goto label_2b6148;
        case 0x2b6164u: goto label_2b6164;
        case 0x2b616cu: goto label_2b616c;
        case 0x2b6180u: goto label_2b6180;
        case 0x2b6198u: goto label_2b6198;
        case 0x2b61a0u: goto label_2b61a0;
        default: break;
    }

    ctx->pc = 0x2b6100u;

    // 0x2b6100: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b6100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b6104: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x2b6104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2b6108: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b6108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b610c: 0x90c70000  lbu         $a3, 0x0($a2)
    ctx->pc = 0x2b610cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b6110: 0x10e30023  beq         $a3, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x2B6110u;
    {
        const bool branch_taken_0x2b6110 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b6110) {
            ctx->pc = 0x2B61A0u;
            goto label_2b61a0;
        }
    }
    ctx->pc = 0x2B6118u;
    // 0x2b6118: 0x28e10018  slti        $at, $a3, 0x18
    ctx->pc = 0x2b6118u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x2b611c: 0x10200020  beqz        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x2B611Cu;
    {
        const bool branch_taken_0x2b611c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b611c) {
            ctx->pc = 0x2B61A0u;
            goto label_2b61a0;
        }
    }
    ctx->pc = 0x2B6124u;
    // 0x2b6124: 0x1080001e  beqz        $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2B6124u;
    {
        const bool branch_taken_0x2b6124 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b6124) {
            ctx->pc = 0x2B61A0u;
            goto label_2b61a0;
        }
    }
    ctx->pc = 0x2B612Cu;
    // 0x2b612c: 0x10a0000f  beqz        $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x2B612Cu;
    {
        const bool branch_taken_0x2b612c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b612c) {
            ctx->pc = 0x2B616Cu;
            goto label_2b616c;
        }
    }
    ctx->pc = 0x2B6134u;
label_2b6134:
    // 0x2b6134: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x2b6134u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x2b6138: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x2b6138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2b613c: 0x14e30010  bne         $a3, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2B613Cu;
    {
        const bool branch_taken_0x2b613c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        if (branch_taken_0x2b613c) {
            ctx->pc = 0x2B6180u;
            goto label_2b6180;
        }
    }
    ctx->pc = 0x2B6144u;
    // 0x2b6144: 0x24060035  addiu       $a2, $zero, 0x35
    ctx->pc = 0x2b6144u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
label_2b6148:
    // 0x2b6148: 0x80a30000  lb          $v1, 0x0($a1)
    ctx->pc = 0x2b6148u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b614c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x2b614cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x2b6150: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2b6150u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b6154: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2b6154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2b6158: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2b6158u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2b615c: 0x1cc0fffa  bgtz        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2B615Cu;
    {
        const bool branch_taken_0x2b615c = (GPR_S64(ctx, 6) > 0);
        if (branch_taken_0x2b615c) {
            ctx->pc = 0x2B6148u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b6148;
        }
    }
    ctx->pc = 0x2B6164u;
label_2b6164:
    // 0x2b6164: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2B6164u;
    {
        const bool branch_taken_0x2b6164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6164u;
        // 0x2b6168: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6164) {
            ctx->pc = 0x2B61A4u;
            goto label_2b61a4;
        }
    }
    ctx->pc = 0x2B616Cu;
label_2b616c:
    // 0x2b616c: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x2b616cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2b6170: 0x14e3fff0  bne         $a3, $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x2B6170u;
    {
        const bool branch_taken_0x2b6170 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        if (branch_taken_0x2b6170) {
            ctx->pc = 0x2B6134u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b6134;
        }
    }
    ctx->pc = 0x2B6178u;
    // 0x2b6178: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x2B6178u;
    {
        const bool branch_taken_0x2b6178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B617Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6178u;
        // 0x2b617c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6178) {
            ctx->pc = 0x2B6134u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b6134;
        }
    }
    ctx->pc = 0x2B6180u;
label_2b6180:
    // 0x2b6180: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x2b6180u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2b6184: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2b6184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2b6188: 0x2442ed00  addiu       $v0, $v0, -0x1300
    ctx->pc = 0x2b6188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962432));
    // 0x2b618c: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x2b618cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2b6190: 0xc0ad86c  jal         func_2B61B0
    ctx->pc = 0x2B6190u;
    SET_GPR_U32(ctx, 31, 0x2B6198u);
    ctx->pc = 0x2B6194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6190u;
    // 0x2b6194: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B61B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B61B0u, 0x2B6190u, 0x2B6198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6198u;
label_2b6198:
    // 0x2b6198: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x2B6198u;
    {
        const bool branch_taken_0x2b6198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b6198) {
            ctx->pc = 0x2B6164u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b6164;
        }
    }
    ctx->pc = 0x2B61A0u;
label_2b61a0:
    // 0x2b61a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b61a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2b61a4:
    // 0x2b61a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2B61A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B61A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B61A4u;
        // 0x2b61a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B61A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B61ACu;
    // 0x2b61ac: 0x0  nop
    ctx->pc = 0x2b61acu;
    // NOP
    ctx->pc = 0x2b61b0u;
}
