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

// Function: sub_0017DC50
// Address: 0x17dc50 - 0x17dd30
void sub_0017DC50_0x17dc50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017DC50_0x17dc50");
#endif

    switch (ctx->pc) {
        case 0x17dc60u: goto label_17dc60;
        case 0x17dc68u: goto label_17dc68;
        case 0x17dc70u: goto label_17dc70;
        case 0x17dc78u: goto label_17dc78;
        case 0x17dc80u: goto label_17dc80;
        case 0x17dc88u: goto label_17dc88;
        case 0x17dc90u: goto label_17dc90;
        case 0x17dc98u: goto label_17dc98;
        case 0x17dc9cu: goto label_17dc9c;
        case 0x17dcacu: goto label_17dcac;
        case 0x17dcc4u: goto label_17dcc4;
        case 0x17dcccu: goto label_17dccc;
        case 0x17dcd4u: goto label_17dcd4;
        case 0x17dcdcu: goto label_17dcdc;
        case 0x17dce4u: goto label_17dce4;
        case 0x17dcecu: goto label_17dcec;
        case 0x17dcf4u: goto label_17dcf4;
        case 0x17dcfcu: goto label_17dcfc;
        case 0x17dd04u: goto label_17dd04;
        case 0x17dd0cu: goto label_17dd0c;
        case 0x17dd14u: goto label_17dd14;
        case 0x17dd1cu: goto label_17dd1c;
        default: break;
    }

    ctx->pc = 0x17dc50u;

    // 0x17dc50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17dc50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17dc54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x17dc54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x17dc58: 0xc061414  jal         func_185050
    ctx->pc = 0x17DC58u;
    SET_GPR_U32(ctx, 31, 0x17DC60u);
    ctx->pc = 0x17DC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DC58u;
    // 0x17dc5c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185050u, 0x17DC58u, 0x17DC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DC60u;
label_17dc60:
    // 0x17dc60: 0xc061308  jal         func_184C20
    ctx->pc = 0x17DC60u;
    SET_GPR_U32(ctx, 31, 0x17DC68u);
    ctx->pc = 0x184C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184C20u, 0x17DC60u, 0x17DC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DC68u;
label_17dc68:
    // 0x17dc68: 0xc0615a8  jal         func_1856A0
    ctx->pc = 0x17DC68u;
    SET_GPR_U32(ctx, 31, 0x17DC70u);
    ctx->pc = 0x1856A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1856A0u, 0x17DC68u, 0x17DC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DC70u;
label_17dc70:
    // 0x17dc70: 0xc04f518  jal         func_13D460
    ctx->pc = 0x17DC70u;
    SET_GPR_U32(ctx, 31, 0x17DC78u);
    ctx->pc = 0x17DC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DC70u;
    // 0x17dc74: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D460u, 0x17DC70u, 0x17DC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DC78u;
label_17dc78:
    // 0x17dc78: 0xc04f4d8  jal         func_13D360
    ctx->pc = 0x17DC78u;
    SET_GPR_U32(ctx, 31, 0x17DC80u);
    ctx->pc = 0x13D360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D360u, 0x17DC78u, 0x17DC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DC80u;
label_17dc80:
    // 0x17dc80: 0xc04f4a4  jal         func_13D290
    ctx->pc = 0x17DC80u;
    SET_GPR_U32(ctx, 31, 0x17DC88u);
    ctx->pc = 0x13D290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D290u, 0x17DC80u, 0x17DC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DC88u;
label_17dc88:
    // 0x17dc88: 0xc05f384  jal         func_17CE10
    ctx->pc = 0x17DC88u;
    SET_GPR_U32(ctx, 31, 0x17DC90u);
    ctx->pc = 0x17DC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DC88u;
    // 0x17dc8c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CE10u, 0x17DC88u, 0x17DC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DC90u;
label_17dc90:
    // 0x17dc90: 0xc05f384  jal         func_17CE10
    ctx->pc = 0x17DC90u;
    SET_GPR_U32(ctx, 31, 0x17DC98u);
    ctx->pc = 0x17DC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DC90u;
    // 0x17dc94: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CE10u, 0x17DC90u, 0x17DC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DC98u;
label_17dc98:
    // 0x17dc98: 0x2410000e  addiu       $s0, $zero, 0xE
    ctx->pc = 0x17dc98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_17dc9c:
    // 0x17dc9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17dc9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17dca0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x17dca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17dca4: 0xc05f474  jal         func_17D1D0
    ctx->pc = 0x17DCA4u;
    SET_GPR_U32(ctx, 31, 0x17DCACu);
    ctx->pc = 0x17DCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DCA4u;
    // 0x17dca8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D1D0u, 0x17DCA4u, 0x17DCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DCACu;
label_17dcac:
    // 0x17dcac: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x17dcacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17dcb0: 0x2a010012  slti        $at, $s0, 0x12
    ctx->pc = 0x17dcb0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x17dcb4: 0x1420fff9  bnez        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x17DCB4u;
    {
        const bool branch_taken_0x17dcb4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x17dcb4) {
            ctx->pc = 0x17DC9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17dc9c;
        }
    }
    ctx->pc = 0x17DCBCu;
    // 0x17dcbc: 0xc05f384  jal         func_17CE10
    ctx->pc = 0x17DCBCu;
    SET_GPR_U32(ctx, 31, 0x17DCC4u);
    ctx->pc = 0x17DCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DCBCu;
    // 0x17dcc0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CE10u, 0x17DCBCu, 0x17DCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DCC4u;
label_17dcc4:
    // 0x17dcc4: 0xc0603b4  jal         func_180ED0
    ctx->pc = 0x17DCC4u;
    SET_GPR_U32(ctx, 31, 0x17DCCCu);
    ctx->pc = 0x180ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180ED0u, 0x17DCC4u, 0x17DCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DCCCu;
label_17dccc:
    // 0x17dccc: 0xc04f518  jal         func_13D460
    ctx->pc = 0x17DCCCu;
    SET_GPR_U32(ctx, 31, 0x17DCD4u);
    ctx->pc = 0x17DCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DCCCu;
    // 0x17dcd0: 0x24043001  addiu       $a0, $zero, 0x3001 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12289));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D460u, 0x17DCCCu, 0x17DCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DCD4u;
label_17dcd4:
    // 0x17dcd4: 0xc04f4c4  jal         func_13D310
    ctx->pc = 0x17DCD4u;
    SET_GPR_U32(ctx, 31, 0x17DCDCu);
    ctx->pc = 0x17DCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DCD4u;
    // 0x17dcd8: 0x3c040003  lui         $a0, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)3 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D310u, 0x17DCD4u, 0x17DCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DCDCu;
label_17dcdc:
    // 0x17dcdc: 0xc04f480  jal         func_13D200
    ctx->pc = 0x17DCDCu;
    SET_GPR_U32(ctx, 31, 0x17DCE4u);
    ctx->pc = 0x13D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D200u, 0x17DCDCu, 0x17DCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DCE4u;
label_17dce4:
    // 0x17dce4: 0xc05f384  jal         func_17CE10
    ctx->pc = 0x17DCE4u;
    SET_GPR_U32(ctx, 31, 0x17DCECu);
    ctx->pc = 0x17DCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DCE4u;
    // 0x17dce8: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CE10u, 0x17DCE4u, 0x17DCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DCECu;
label_17dcec:
    // 0x17dcec: 0xc04f484  jal         func_13D210
    ctx->pc = 0x17DCECu;
    SET_GPR_U32(ctx, 31, 0x17DCF4u);
    ctx->pc = 0x13D210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D210u, 0x17DCECu, 0x17DCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DCF4u;
label_17dcf4:
    // 0x17dcf4: 0xc0603a0  jal         func_180E80
    ctx->pc = 0x17DCF4u;
    SET_GPR_U32(ctx, 31, 0x17DCFCu);
    ctx->pc = 0x180E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180E80u, 0x17DCF4u, 0x17DCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DCFCu;
label_17dcfc:
    // 0x17dcfc: 0xc04f518  jal         func_13D460
    ctx->pc = 0x17DCFCu;
    SET_GPR_U32(ctx, 31, 0x17DD04u);
    ctx->pc = 0x17DD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DCFCu;
    // 0x17dd00: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D460u, 0x17DCFCu, 0x17DD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DD04u;
label_17dd04:
    // 0x17dd04: 0xc04f4d8  jal         func_13D360
    ctx->pc = 0x17DD04u;
    SET_GPR_U32(ctx, 31, 0x17DD0Cu);
    ctx->pc = 0x13D360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D360u, 0x17DD04u, 0x17DD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DD0Cu;
label_17dd0c:
    // 0x17dd0c: 0xc04f4a4  jal         func_13D290
    ctx->pc = 0x17DD0Cu;
    SET_GPR_U32(ctx, 31, 0x17DD14u);
    ctx->pc = 0x13D290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D290u, 0x17DD0Cu, 0x17DD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DD14u;
label_17dd14:
    // 0x17dd14: 0xc05f384  jal         func_17CE10
    ctx->pc = 0x17DD14u;
    SET_GPR_U32(ctx, 31, 0x17DD1Cu);
    ctx->pc = 0x17DD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DD14u;
    // 0x17dd18: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CE10u, 0x17DD14u, 0x17DD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DD1Cu;
label_17dd1c:
    // 0x17dd1c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x17dd1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17dd20: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17dd20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17dd24: 0x3e00008  jr          $ra
    ctx->pc = 0x17DD24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17DD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DD24u;
        // 0x17dd28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17DD24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17DD2Cu;
    // 0x17dd2c: 0x0  nop
    ctx->pc = 0x17dd2cu;
    // NOP
    ctx->pc = 0x17dd30u;
}
