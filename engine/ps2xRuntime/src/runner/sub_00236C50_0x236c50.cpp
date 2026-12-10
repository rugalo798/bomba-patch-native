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

// Function: sub_00236C50
// Address: 0x236c50 - 0x236d00
void sub_00236C50_0x236c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00236C50_0x236c50");
#endif

    switch (ctx->pc) {
        case 0x236c60u: goto label_236c60;
        case 0x236c68u: goto label_236c68;
        case 0x236c70u: goto label_236c70;
        case 0x236c78u: goto label_236c78;
        case 0x236c80u: goto label_236c80;
        case 0x236c88u: goto label_236c88;
        case 0x236c90u: goto label_236c90;
        case 0x236c98u: goto label_236c98;
        case 0x236cb0u: goto label_236cb0;
        case 0x236cbcu: goto label_236cbc;
        case 0x236cc8u: goto label_236cc8;
        case 0x236cd4u: goto label_236cd4;
        case 0x236cdcu: goto label_236cdc;
        case 0x236ce4u: goto label_236ce4;
        default: break;
    }

    ctx->pc = 0x236c50u;

    // 0x236c50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x236c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x236c54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x236c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x236c58: 0xc074e70  jal         func_1D39C0
    ctx->pc = 0x236C58u;
    SET_GPR_U32(ctx, 31, 0x236C60u);
    ctx->pc = 0x236C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236C58u;
    // 0x236c5c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D39C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D39C0u, 0x236C58u, 0x236C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236C60u;
label_236c60:
    // 0x236c60: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x236C60u;
    SET_GPR_U32(ctx, 31, 0x236C68u);
    ctx->pc = 0x236C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236C60u;
    // 0x236c64: 0x2404013a  addiu       $a0, $zero, 0x13A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 314));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x236C60u, 0x236C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236C68u;
label_236c68:
    // 0x236c68: 0xc077588  jal         func_1DD620
    ctx->pc = 0x236C68u;
    SET_GPR_U32(ctx, 31, 0x236C70u);
    ctx->pc = 0x236C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236C68u;
    // 0x236c6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD620u, 0x236C68u, 0x236C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236C70u;
label_236c70:
    // 0x236c70: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x236C70u;
    SET_GPR_U32(ctx, 31, 0x236C78u);
    ctx->pc = 0x236C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236C70u;
    // 0x236c74: 0x24040133  addiu       $a0, $zero, 0x133 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 307));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x236C70u, 0x236C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236C78u;
label_236c78:
    // 0x236c78: 0xc077588  jal         func_1DD620
    ctx->pc = 0x236C78u;
    SET_GPR_U32(ctx, 31, 0x236C80u);
    ctx->pc = 0x236C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236C78u;
    // 0x236c7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD620u, 0x236C78u, 0x236C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236C80u;
label_236c80:
    // 0x236c80: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x236C80u;
    SET_GPR_U32(ctx, 31, 0x236C88u);
    ctx->pc = 0x236C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236C80u;
    // 0x236c84: 0x24040134  addiu       $a0, $zero, 0x134 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 308));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x236C80u, 0x236C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236C88u;
label_236c88:
    // 0x236c88: 0xc077588  jal         func_1DD620
    ctx->pc = 0x236C88u;
    SET_GPR_U32(ctx, 31, 0x236C90u);
    ctx->pc = 0x236C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236C88u;
    // 0x236c8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD620u, 0x236C88u, 0x236C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236C90u;
label_236c90:
    // 0x236c90: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x236C90u;
    SET_GPR_U32(ctx, 31, 0x236C98u);
    ctx->pc = 0x236C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236C90u;
    // 0x236c94: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x236C90u, 0x236C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236C98u;
label_236c98:
    // 0x236c98: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x236c98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x236c9c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x236c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x236ca0: 0x2442c690  addiu       $v0, $v0, -0x3970
    ctx->pc = 0x236ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952592));
    // 0x236ca4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x236ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x236ca8: 0xc072fac  jal         func_1CBEB0
    ctx->pc = 0x236CA8u;
    SET_GPR_U32(ctx, 31, 0x236CB0u);
    ctx->pc = 0x236CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236CA8u;
    // 0x236cac: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBEB0u, 0x236CA8u, 0x236CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236CB0u;
label_236cb0:
    // 0x236cb0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x236cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x236cb4: 0xc073028  jal         func_1CC0A0
    ctx->pc = 0x236CB4u;
    SET_GPR_U32(ctx, 31, 0x236CBCu);
    ctx->pc = 0x236CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236CB4u;
    // 0x236cb8: 0x34440028  ori         $a0, $v0, 0x28 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC0A0u, 0x236CB4u, 0x236CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236CBCu;
label_236cbc:
    // 0x236cbc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x236cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x236cc0: 0xc073028  jal         func_1CC0A0
    ctx->pc = 0x236CC0u;
    SET_GPR_U32(ctx, 31, 0x236CC8u);
    ctx->pc = 0x236CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236CC0u;
    // 0x236cc4: 0x34440393  ori         $a0, $v0, 0x393 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)915);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC0A0u, 0x236CC0u, 0x236CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236CC8u;
label_236cc8:
    // 0x236cc8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x236cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x236ccc: 0xc073028  jal         func_1CC0A0
    ctx->pc = 0x236CCCu;
    SET_GPR_U32(ctx, 31, 0x236CD4u);
    ctx->pc = 0x236CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236CCCu;
    // 0x236cd0: 0x344403d1  ori         $a0, $v0, 0x3D1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)977);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC0A0u, 0x236CCCu, 0x236CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236CD4u;
label_236cd4:
    // 0x236cd4: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x236CD4u;
    SET_GPR_U32(ctx, 31, 0x236CDCu);
    ctx->pc = 0x236CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236CD4u;
    // 0x236cd8: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x236CD4u, 0x236CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236CDCu;
label_236cdc:
    // 0x236cdc: 0xc0799fc  jal         func_1E67F0
    ctx->pc = 0x236CDCu;
    SET_GPR_U32(ctx, 31, 0x236CE4u);
    ctx->pc = 0x236CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236CDCu;
    // 0x236ce0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E67F0u, 0x236CDCu, 0x236CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236CE4u;
label_236ce4:
    // 0x236ce4: 0xaf809da8  sw          $zero, -0x6258($gp)
    ctx->pc = 0x236ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942120), GPR_U32(ctx, 0));
    // 0x236ce8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x236ce8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x236cec: 0x3e00008  jr          $ra
    ctx->pc = 0x236CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236CECu;
        // 0x236cf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236CECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236CF4u;
    // 0x236cf4: 0x0  nop
    ctx->pc = 0x236cf4u;
    // NOP
    // 0x236cf8: 0x0  nop
    ctx->pc = 0x236cf8u;
    // NOP
    // 0x236cfc: 0x0  nop
    ctx->pc = 0x236cfcu;
    // NOP
    ctx->pc = 0x236d00u;
}
