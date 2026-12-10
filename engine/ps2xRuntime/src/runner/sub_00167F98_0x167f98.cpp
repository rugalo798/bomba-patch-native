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

// Function: sub_00167F98
// Address: 0x167f98 - 0x168000
void sub_00167F98_0x167f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00167F98_0x167f98");
#endif

    switch (ctx->pc) {
        case 0x167facu: goto label_167fac;
        case 0x167fc4u: goto label_167fc4;
        case 0x167fe8u: goto label_167fe8;
        case 0x167ff0u: goto label_167ff0;
        default: break;
    }

    ctx->pc = 0x167f98u;

    // 0x167f98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x167f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x167f9c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x167f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x167fa0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x167fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x167fa4: 0xc05d270  jal         func_1749C0
    ctx->pc = 0x167FA4u;
    SET_GPR_U32(ctx, 31, 0x167FACu);
    ctx->pc = 0x167FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167FA4u;
    // 0x167fa8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1749C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1749C0u, 0x167FA4u, 0x167FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167FACu;
label_167fac:
    // 0x167fac: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x167facu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x167fb0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x167fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x167fb4: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x167FB4u;
    {
        const bool branch_taken_0x167fb4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x167FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167FB4u;
        // 0x167fb8: 0x2484c150  addiu       $a0, $a0, -0x3EB0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167fb4) {
            ctx->pc = 0x167FD0u;
            goto label_167fd0;
        }
    }
    ctx->pc = 0x167FBCu;
    // 0x167fbc: 0xc042012  jal         func_108048
    ctx->pc = 0x167FBCu;
    SET_GPR_U32(ctx, 31, 0x167FC4u);
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x167FBCu, 0x167FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167FC4u;
label_167fc4:
    // 0x167fc4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x167FC4u;
    {
        const bool branch_taken_0x167fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167FC4u;
        // 0x167fc8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167fc4) {
            ctx->pc = 0x167FF4u;
            goto label_167ff4;
        }
    }
    ctx->pc = 0x167FCCu;
    // 0x167fcc: 0x0  nop
    ctx->pc = 0x167fccu;
    // NOP
label_167fd0:
    // 0x167fd0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x167fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x167fd4: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x167FD4u;
    {
        const bool branch_taken_0x167fd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x167fd4) {
            ctx->pc = 0x167FD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x167FD4u;
            // 0x167fd8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x167FF0u;
            goto label_167ff0;
        }
    }
    ctx->pc = 0x167FDCu;
    // 0x167fdc: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x167fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x167fe0: 0xc042012  jal         func_108048
    ctx->pc = 0x167FE0u;
    SET_GPR_U32(ctx, 31, 0x167FE8u);
    ctx->pc = 0x167FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167FE0u;
    // 0x167fe4: 0x2484c170  addiu       $a0, $a0, -0x3E90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x167FE0u, 0x167FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167FE8u;
label_167fe8:
    // 0x167fe8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x167FE8u;
    {
        const bool branch_taken_0x167fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167FE8u;
        // 0x167fec: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167fe8) {
            ctx->pc = 0x167FF4u;
            goto label_167ff4;
        }
    }
    ctx->pc = 0x167FF0u;
label_167ff0:
    // 0x167ff0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x167ff0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_167ff4:
    // 0x167ff4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x167ff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x167ff8: 0x805d28e  j           func_174A38
    ctx->pc = 0x167FF8u;
    ctx->pc = 0x167FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167FF8u;
    // 0x167ffc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174A38u;
    sub_00174A38_0x174a38(rdram, ctx, runtime); return;
    ctx->pc = 0x168000u;
}
