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

// Function: sub_0017DD30
// Address: 0x17dd30 - 0x17ddd0
void sub_0017DD30_0x17dd30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017DD30_0x17dd30");
#endif

    switch (ctx->pc) {
        case 0x17dd40u: goto label_17dd40;
        case 0x17dd48u: goto label_17dd48;
        case 0x17dd50u: goto label_17dd50;
        case 0x17dd58u: goto label_17dd58;
        case 0x17dd60u: goto label_17dd60;
        case 0x17dd78u: goto label_17dd78;
        case 0x17dd80u: goto label_17dd80;
        case 0x17dd88u: goto label_17dd88;
        case 0x17dd90u: goto label_17dd90;
        case 0x17dd98u: goto label_17dd98;
        case 0x17dda0u: goto label_17dda0;
        case 0x17dda8u: goto label_17dda8;
        case 0x17ddb0u: goto label_17ddb0;
        case 0x17ddb8u: goto label_17ddb8;
        case 0x17ddc0u: goto label_17ddc0;
        default: break;
    }

    ctx->pc = 0x17dd30u;

    // 0x17dd30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17dd30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17dd34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17dd34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17dd38: 0xc06122c  jal         func_1848B0
    ctx->pc = 0x17DD38u;
    SET_GPR_U32(ctx, 31, 0x17DD40u);
    ctx->pc = 0x1848B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1848B0u, 0x17DD38u, 0x17DD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DD40u;
label_17dd40:
    // 0x17dd40: 0xc06135c  jal         func_184D70
    ctx->pc = 0x17DD40u;
    SET_GPR_U32(ctx, 31, 0x17DD48u);
    ctx->pc = 0x184D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184D70u, 0x17DD40u, 0x17DD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DD48u;
label_17dd48:
    // 0x17dd48: 0xc04f518  jal         func_13D460
    ctx->pc = 0x17DD48u;
    SET_GPR_U32(ctx, 31, 0x17DD50u);
    ctx->pc = 0x17DD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DD48u;
    // 0x17dd4c: 0x24041001  addiu       $a0, $zero, 0x1001 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4097));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D460u, 0x17DD48u, 0x17DD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DD50u;
label_17dd50:
    // 0x17dd50: 0xc04f4f4  jal         func_13D3D0
    ctx->pc = 0x17DD50u;
    SET_GPR_U32(ctx, 31, 0x17DD58u);
    ctx->pc = 0x17DD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DD50u;
    // 0x17dd54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D3D0u, 0x17DD50u, 0x17DD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DD58u;
label_17dd58:
    // 0x17dd58: 0xc04f4c4  jal         func_13D310
    ctx->pc = 0x17DD58u;
    SET_GPR_U32(ctx, 31, 0x17DD60u);
    ctx->pc = 0x17DD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DD58u;
    // 0x17dd5c: 0x3c040003  lui         $a0, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)3 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D310u, 0x17DD58u, 0x17DD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DD60u;
label_17dd60:
    // 0x17dd60: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17dd60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17dd64: 0x9042f9c6  lbu         $v0, -0x63A($v0)
    ctx->pc = 0x17dd64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4FF9C6u));
    // 0x17dd68: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17DD68u;
    {
        const bool branch_taken_0x17dd68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17dd68) {
            ctx->pc = 0x17DD78u;
            goto label_17dd78;
        }
    }
    ctx->pc = 0x17DD70u;
    // 0x17dd70: 0xc04f480  jal         func_13D200
    ctx->pc = 0x17DD70u;
    SET_GPR_U32(ctx, 31, 0x17DD78u);
    ctx->pc = 0x13D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D200u, 0x17DD70u, 0x17DD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DD78u;
label_17dd78:
    // 0x17dd78: 0xc05f370  jal         func_17CDC0
    ctx->pc = 0x17DD78u;
    SET_GPR_U32(ctx, 31, 0x17DD80u);
    ctx->pc = 0x17DD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DD78u;
    // 0x17dd7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CDC0u, 0x17DD78u, 0x17DD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DD80u;
label_17dd80:
    // 0x17dd80: 0xc04f484  jal         func_13D210
    ctx->pc = 0x17DD80u;
    SET_GPR_U32(ctx, 31, 0x17DD88u);
    ctx->pc = 0x13D210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D210u, 0x17DD80u, 0x17DD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DD88u;
label_17dd88:
    // 0x17dd88: 0xc05f384  jal         func_17CE10
    ctx->pc = 0x17DD88u;
    SET_GPR_U32(ctx, 31, 0x17DD90u);
    ctx->pc = 0x17DD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DD88u;
    // 0x17dd8c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CE10u, 0x17DD88u, 0x17DD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DD90u;
label_17dd90:
    // 0x17dd90: 0xc04f518  jal         func_13D460
    ctx->pc = 0x17DD90u;
    SET_GPR_U32(ctx, 31, 0x17DD98u);
    ctx->pc = 0x17DD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DD90u;
    // 0x17dd94: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D460u, 0x17DD90u, 0x17DD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DD98u;
label_17dd98:
    // 0x17dd98: 0xc05f384  jal         func_17CE10
    ctx->pc = 0x17DD98u;
    SET_GPR_U32(ctx, 31, 0x17DDA0u);
    ctx->pc = 0x17DD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DD98u;
    // 0x17dd9c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CE10u, 0x17DD98u, 0x17DDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DDA0u;
label_17dda0:
    // 0x17dda0: 0xc04f508  jal         func_13D420
    ctx->pc = 0x17DDA0u;
    SET_GPR_U32(ctx, 31, 0x17DDA8u);
    ctx->pc = 0x13D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D420u, 0x17DDA0u, 0x17DDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DDA8u;
label_17dda8:
    // 0x17dda8: 0xc04f4d8  jal         func_13D360
    ctx->pc = 0x17DDA8u;
    SET_GPR_U32(ctx, 31, 0x17DDB0u);
    ctx->pc = 0x13D360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D360u, 0x17DDA8u, 0x17DDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DDB0u;
label_17ddb0:
    // 0x17ddb0: 0xc04f4a4  jal         func_13D290
    ctx->pc = 0x17DDB0u;
    SET_GPR_U32(ctx, 31, 0x17DDB8u);
    ctx->pc = 0x13D290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D290u, 0x17DDB0u, 0x17DDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DDB8u;
label_17ddb8:
    // 0x17ddb8: 0xc060410  jal         func_181040
    ctx->pc = 0x17DDB8u;
    SET_GPR_U32(ctx, 31, 0x17DDC0u);
    ctx->pc = 0x181040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181040u, 0x17DDB8u, 0x17DDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DDC0u;
label_17ddc0:
    // 0x17ddc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17ddc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17ddc4: 0x3e00008  jr          $ra
    ctx->pc = 0x17DDC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17DDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DDC4u;
        // 0x17ddc8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17DDC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17DDCCu;
    // 0x17ddcc: 0x0  nop
    ctx->pc = 0x17ddccu;
    // NOP
    ctx->pc = 0x17ddd0u;
}
