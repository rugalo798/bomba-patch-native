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

// Function: sub_0016DB38
// Address: 0x16db38 - 0x16db70
void sub_0016DB38_0x16db38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016DB38_0x16db38");
#endif

    switch (ctx->pc) {
        case 0x16db38u: goto label_16db38;
        case 0x16db3cu: goto label_16db3c;
        case 0x16db40u: goto label_16db40;
        case 0x16db44u: goto label_16db44;
        case 0x16db48u: goto label_16db48;
        case 0x16db4cu: goto label_16db4c;
        case 0x16db50u: goto label_16db50;
        case 0x16db54u: goto label_16db54;
        case 0x16db58u: goto label_16db58;
        case 0x16db5cu: goto label_16db5c;
        case 0x16db60u: goto label_16db60;
        case 0x16db64u: goto label_16db64;
        case 0x16db68u: goto label_16db68;
        case 0x16db6cu: goto label_16db6c;
        default: break;
    }

    ctx->pc = 0x16db38u;

label_16db38:
    // 0x16db38: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16db38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_16db3c:
    // 0x16db3c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16db3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_16db40:
    // 0x16db40: 0x8c46a088  lw          $a2, -0x5F78($v0)
    ctx->pc = 0x16db40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294942856)));
label_16db44:
    // 0x16db44: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_16db48:
    if (ctx->pc == 0x16DB48u) {
        ctx->pc = 0x16DB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DB44u;
        // 0x16db48: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DB4Cu;
        goto label_16db4c;
    }
    ctx->pc = 0x16DB44u;
    {
        const bool branch_taken_0x16db44 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DB44u;
        // 0x16db48: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16db44) {
            ctx->pc = 0x16DB60u;
            goto label_16db60;
        }
    }
    ctx->pc = 0x16DB4Cu;
label_16db4c:
    // 0x16db4c: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16db4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_16db50:
    // 0x16db50: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x16db50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
label_16db54:
    // 0x16db54: 0x8c44a08c  lw          $a0, -0x5F74($v0)
    ctx->pc = 0x16db54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294942860)));
label_16db58:
    // 0x16db58: 0xc0f809  jalr        $a2
label_16db5c:
    if (ctx->pc == 0x16DB5Cu) {
        ctx->pc = 0x16DB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DB58u;
        // 0x16db5c: 0x8c65a090  lw          $a1, -0x5F70($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294942864)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DB60u;
        goto label_16db60;
    }
    ctx->pc = 0x16DB58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x16DB60u);
        ctx->pc = 0x16DB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DB58u;
        // 0x16db5c: 0x8c65a090  lw          $a1, -0x5F70($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294942864)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DB58u, 0x16DB60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16DB60u;
label_16db60:
    // 0x16db60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16db60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16db64:
    // 0x16db64: 0x3e00008  jr          $ra
label_16db68:
    if (ctx->pc == 0x16DB68u) {
        ctx->pc = 0x16DB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DB64u;
        // 0x16db68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DB6Cu;
        goto label_16db6c;
    }
    ctx->pc = 0x16DB64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16DB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DB64u;
        // 0x16db68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DB64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16DB6Cu;
label_16db6c:
    // 0x16db6c: 0x0  nop
    ctx->pc = 0x16db6cu;
    // NOP
    ctx->pc = 0x16db70u;
}
