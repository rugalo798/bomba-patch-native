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

// Function: sub_0024B7F0
// Address: 0x24b7f0 - 0x24b840
void sub_0024B7F0_0x24b7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B7F0_0x24b7f0");
#endif

    switch (ctx->pc) {
        case 0x24b7f0u: goto label_24b7f0;
        case 0x24b7f4u: goto label_24b7f4;
        case 0x24b7f8u: goto label_24b7f8;
        case 0x24b7fcu: goto label_24b7fc;
        case 0x24b800u: goto label_24b800;
        case 0x24b804u: goto label_24b804;
        case 0x24b808u: goto label_24b808;
        case 0x24b80cu: goto label_24b80c;
        case 0x24b810u: goto label_24b810;
        case 0x24b814u: goto label_24b814;
        case 0x24b818u: goto label_24b818;
        case 0x24b81cu: goto label_24b81c;
        case 0x24b820u: goto label_24b820;
        case 0x24b824u: goto label_24b824;
        case 0x24b828u: goto label_24b828;
        case 0x24b82cu: goto label_24b82c;
        case 0x24b830u: goto label_24b830;
        case 0x24b834u: goto label_24b834;
        case 0x24b838u: goto label_24b838;
        case 0x24b83cu: goto label_24b83c;
        default: break;
    }

    ctx->pc = 0x24b7f0u;

label_24b7f0:
    // 0x24b7f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24b7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24b7f4:
    // 0x24b7f4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24b7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
label_24b7f8:
    // 0x24b7f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24b7f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_24b7fc:
    // 0x24b7fc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24b7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_24b800:
    // 0x24b800: 0x9063c0d0  lbu         $v1, -0x3F30($v1)
    ctx->pc = 0x24b800u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294951120)));
label_24b804:
    // 0x24b804: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_24b808:
    if (ctx->pc == 0x24B808u) {
        ctx->pc = 0x24B808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B804u;
        // 0x24b808: 0x2484c0d0  addiu       $a0, $a0, -0x3F30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24B80Cu;
        goto label_24b80c;
    }
    ctx->pc = 0x24B804u;
    {
        const bool branch_taken_0x24b804 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B804u;
        // 0x24b808: 0x2484c0d0  addiu       $a0, $a0, -0x3F30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b804) {
            ctx->pc = 0x24B828u;
            goto label_24b828;
        }
    }
    ctx->pc = 0x24B80Cu;
label_24b80c:
    // 0x24b80c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24b80cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_24b810:
    // 0x24b810: 0x8c63c0e4  lw          $v1, -0x3F1C($v1)
    ctx->pc = 0x24b810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294951140)));
label_24b814:
    // 0x24b814: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_24b818:
    if (ctx->pc == 0x24B818u) {
        ctx->pc = 0x24B818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B814u;
        // 0x24b818: 0xa0800000  sb          $zero, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24B81Cu;
        goto label_24b81c;
    }
    ctx->pc = 0x24B814u;
    {
        const bool branch_taken_0x24b814 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B814u;
        // 0x24b818: 0xa0800000  sb          $zero, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b814) {
            ctx->pc = 0x24B828u;
            goto label_24b828;
        }
    }
    ctx->pc = 0x24B81Cu;
label_24b81c:
    // 0x24b81c: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x24b81cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_24b820:
    // 0x24b820: 0x40f809  jalr        $v0
label_24b824:
    if (ctx->pc == 0x24B824u) {
        ctx->pc = 0x24B828u;
        goto label_24b828;
    }
    ctx->pc = 0x24B820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24B828u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B820u, 0x24B828u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24B828u;
label_24b828:
    // 0x24b828: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24b828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24b82c:
    // 0x24b82c: 0x3e00008  jr          $ra
label_24b830:
    if (ctx->pc == 0x24B830u) {
        ctx->pc = 0x24B830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B82Cu;
        // 0x24b830: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24B834u;
        goto label_24b834;
    }
    ctx->pc = 0x24B82Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B82Cu;
        // 0x24b830: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B82Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B834u;
label_24b834:
    // 0x24b834: 0x0  nop
    ctx->pc = 0x24b834u;
    // NOP
label_24b838:
    // 0x24b838: 0x0  nop
    ctx->pc = 0x24b838u;
    // NOP
label_24b83c:
    // 0x24b83c: 0x0  nop
    ctx->pc = 0x24b83cu;
    // NOP
    ctx->pc = 0x24b840u;
}
