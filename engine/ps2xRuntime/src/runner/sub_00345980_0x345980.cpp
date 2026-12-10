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

// Function: sub_00345980
// Address: 0x345980 - 0x3459c0
void sub_00345980_0x345980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00345980_0x345980");
#endif

    switch (ctx->pc) {
        case 0x345980u: goto label_345980;
        case 0x345984u: goto label_345984;
        case 0x345988u: goto label_345988;
        case 0x34598cu: goto label_34598c;
        case 0x345990u: goto label_345990;
        case 0x345994u: goto label_345994;
        case 0x345998u: goto label_345998;
        case 0x34599cu: goto label_34599c;
        case 0x3459a0u: goto label_3459a0;
        case 0x3459a4u: goto label_3459a4;
        case 0x3459a8u: goto label_3459a8;
        case 0x3459acu: goto label_3459ac;
        case 0x3459b0u: goto label_3459b0;
        case 0x3459b4u: goto label_3459b4;
        case 0x3459b8u: goto label_3459b8;
        case 0x3459bcu: goto label_3459bc;
        default: break;
    }

    ctx->pc = 0x345980u;

label_345980:
    // 0x345980: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x345980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_345984:
    // 0x345984: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x345984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_345988:
    // 0x345988: 0x8f82a248  lw          $v0, -0x5DB8($gp)
    ctx->pc = 0x345988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943304)));
label_34598c:
    // 0x34598c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_345990:
    if (ctx->pc == 0x345990u) {
        ctx->pc = 0x345994u;
        goto label_345994;
    }
    ctx->pc = 0x34598Cu;
    {
        const bool branch_taken_0x34598c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34598c) {
            ctx->pc = 0x3459ACu;
            goto label_3459ac;
        }
    }
    ctx->pc = 0x345994u;
label_345994:
    // 0x345994: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_345998:
    if (ctx->pc == 0x345998u) {
        ctx->pc = 0x34599Cu;
        goto label_34599c;
    }
    ctx->pc = 0x345994u;
    {
        const bool branch_taken_0x345994 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x345994) {
            ctx->pc = 0x3459ACu;
            goto label_3459ac;
        }
    }
    ctx->pc = 0x34599Cu;
label_34599c:
    // 0x34599c: 0x40f809  jalr        $v0
label_3459a0:
    if (ctx->pc == 0x3459A0u) {
        ctx->pc = 0x3459A4u;
        goto label_3459a4;
    }
    ctx->pc = 0x34599Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3459A4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34599Cu, 0x3459A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3459A4u;
label_3459a4:
    // 0x3459a4: 0x10000003  b           . + 4 + (0x3 << 2)
label_3459a8:
    if (ctx->pc == 0x3459A8u) {
        ctx->pc = 0x3459A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3459A4u;
        // 0x3459a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3459ACu;
        goto label_3459ac;
    }
    ctx->pc = 0x3459A4u;
    {
        const bool branch_taken_0x3459a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3459A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3459A4u;
        // 0x3459a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3459a4) {
            ctx->pc = 0x3459B4u;
            goto label_3459b4;
        }
    }
    ctx->pc = 0x3459ACu;
label_3459ac:
    // 0x3459ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3459acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3459b0:
    // 0x3459b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3459b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3459b4:
    // 0x3459b4: 0x3e00008  jr          $ra
label_3459b8:
    if (ctx->pc == 0x3459B8u) {
        ctx->pc = 0x3459B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3459B4u;
        // 0x3459b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3459BCu;
        goto label_3459bc;
    }
    ctx->pc = 0x3459B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3459B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3459B4u;
        // 0x3459b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3459B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3459BCu;
label_3459bc:
    // 0x3459bc: 0x0  nop
    ctx->pc = 0x3459bcu;
    // NOP
    ctx->pc = 0x3459c0u;
}
