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

// Function: sub_0017DEF0
// Address: 0x17def0 - 0x17e040
void sub_0017DEF0_0x17def0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017DEF0_0x17def0");
#endif

    switch (ctx->pc) {
        case 0x17df00u: goto label_17df00;
        case 0x17df08u: goto label_17df08;
        case 0x17df20u: goto label_17df20;
        case 0x17df2cu: goto label_17df2c;
        case 0x17df44u: goto label_17df44;
        case 0x17df5cu: goto label_17df5c;
        case 0x17df74u: goto label_17df74;
        case 0x17df8cu: goto label_17df8c;
        case 0x17dfa4u: goto label_17dfa4;
        case 0x17dfb0u: goto label_17dfb0;
        case 0x17dfbcu: goto label_17dfbc;
        case 0x17dfc8u: goto label_17dfc8;
        case 0x17dfe0u: goto label_17dfe0;
        case 0x17dfecu: goto label_17dfec;
        case 0x17dff8u: goto label_17dff8;
        case 0x17e010u: goto label_17e010;
        case 0x17e018u: goto label_17e018;
        case 0x17e020u: goto label_17e020;
        case 0x17e02cu: goto label_17e02c;
        case 0x17e034u: goto label_17e034;
        default: break;
    }

    ctx->pc = 0x17def0u;

    // 0x17def0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17def0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17def4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17def4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17def8: 0xc0605d0  jal         func_181740
    ctx->pc = 0x17DEF8u;
    SET_GPR_U32(ctx, 31, 0x17DF00u);
    ctx->pc = 0x181740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181740u, 0x17DEF8u, 0x17DF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DF00u;
label_17df00:
    // 0x17df00: 0xc066820  jal         func_19A080
    ctx->pc = 0x17DF00u;
    SET_GPR_U32(ctx, 31, 0x17DF08u);
    ctx->pc = 0x19A080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19A080u, 0x17DF00u, 0x17DF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DF08u;
label_17df08:
    // 0x17df08: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17df08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17df0c: 0x8c44f9e4  lw          $a0, -0x61C($v0)
    ctx->pc = 0x17df0cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FF9E4u));
    // 0x17df10: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17DF10u;
    {
        const bool branch_taken_0x17df10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x17df10) {
            ctx->pc = 0x17DF20u;
            goto label_17df20;
        }
    }
    ctx->pc = 0x17DF18u;
    // 0x17df18: 0xc053254  jal         func_14C950
    ctx->pc = 0x17DF18u;
    SET_GPR_U32(ctx, 31, 0x17DF20u);
    ctx->pc = 0x14C950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C950u, 0x17DF18u, 0x17DF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DF20u;
label_17df20:
    // 0x17df20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x17df20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17df24: 0xc05f4e4  jal         func_17D390
    ctx->pc = 0x17DF24u;
    SET_GPR_U32(ctx, 31, 0x17DF2Cu);
    ctx->pc = 0x17DF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DF24u;
    // 0x17df28: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D390u, 0x17DF24u, 0x17DF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DF2Cu;
label_17df2c:
    // 0x17df2c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17df2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17df30: 0x8c44f9e8  lw          $a0, -0x618($v0)
    ctx->pc = 0x17df30u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FF9E8u));
    // 0x17df34: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17DF34u;
    {
        const bool branch_taken_0x17df34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x17df34) {
            ctx->pc = 0x17DF44u;
            goto label_17df44;
        }
    }
    ctx->pc = 0x17DF3Cu;
    // 0x17df3c: 0xc053254  jal         func_14C950
    ctx->pc = 0x17DF3Cu;
    SET_GPR_U32(ctx, 31, 0x17DF44u);
    ctx->pc = 0x14C950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C950u, 0x17DF3Cu, 0x17DF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DF44u;
label_17df44:
    // 0x17df44: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17df44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17df48: 0x8c44f9ec  lw          $a0, -0x614($v0)
    ctx->pc = 0x17df48u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FF9ECu));
    // 0x17df4c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17DF4Cu;
    {
        const bool branch_taken_0x17df4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x17df4c) {
            ctx->pc = 0x17DF5Cu;
            goto label_17df5c;
        }
    }
    ctx->pc = 0x17DF54u;
    // 0x17df54: 0xc053254  jal         func_14C950
    ctx->pc = 0x17DF54u;
    SET_GPR_U32(ctx, 31, 0x17DF5Cu);
    ctx->pc = 0x14C950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C950u, 0x17DF54u, 0x17DF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DF5Cu;
label_17df5c:
    // 0x17df5c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17df5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17df60: 0x8c44fa10  lw          $a0, -0x5F0($v0)
    ctx->pc = 0x17df60u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA10u));
    // 0x17df64: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17DF64u;
    {
        const bool branch_taken_0x17df64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x17df64) {
            ctx->pc = 0x17DF74u;
            goto label_17df74;
        }
    }
    ctx->pc = 0x17DF6Cu;
    // 0x17df6c: 0xc050284  jal         func_140A10
    ctx->pc = 0x17DF6Cu;
    SET_GPR_U32(ctx, 31, 0x17DF74u);
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x17DF6Cu, 0x17DF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DF74u;
label_17df74:
    // 0x17df74: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17df74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17df78: 0x8c44fa14  lw          $a0, -0x5EC($v0)
    ctx->pc = 0x17df78u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA14u));
    // 0x17df7c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17DF7Cu;
    {
        const bool branch_taken_0x17df7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x17df7c) {
            ctx->pc = 0x17DF8Cu;
            goto label_17df8c;
        }
    }
    ctx->pc = 0x17DF84u;
    // 0x17df84: 0xc050284  jal         func_140A10
    ctx->pc = 0x17DF84u;
    SET_GPR_U32(ctx, 31, 0x17DF8Cu);
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x17DF84u, 0x17DF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DF8Cu;
label_17df8c:
    // 0x17df8c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17df8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17df90: 0x8c44fa18  lw          $a0, -0x5E8($v0)
    ctx->pc = 0x17df90u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA18u));
    // 0x17df94: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17DF94u;
    {
        const bool branch_taken_0x17df94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x17df94) {
            ctx->pc = 0x17DFA4u;
            goto label_17dfa4;
        }
    }
    ctx->pc = 0x17DF9Cu;
    // 0x17df9c: 0xc050284  jal         func_140A10
    ctx->pc = 0x17DF9Cu;
    SET_GPR_U32(ctx, 31, 0x17DFA4u);
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x17DF9Cu, 0x17DFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DFA4u;
label_17dfa4:
    // 0x17dfa4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x17dfa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17dfa8: 0xc05f4e4  jal         func_17D390
    ctx->pc = 0x17DFA8u;
    SET_GPR_U32(ctx, 31, 0x17DFB0u);
    ctx->pc = 0x17DFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DFA8u;
    // 0x17dfac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D390u, 0x17DFA8u, 0x17DFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DFB0u;
label_17dfb0:
    // 0x17dfb0: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x17dfb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x17dfb4: 0xc05f4e4  jal         func_17D390
    ctx->pc = 0x17DFB4u;
    SET_GPR_U32(ctx, 31, 0x17DFBCu);
    ctx->pc = 0x17DFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DFB4u;
    // 0x17dfb8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D390u, 0x17DFB4u, 0x17DFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DFBCu;
label_17dfbc:
    // 0x17dfbc: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x17dfbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x17dfc0: 0xc05f4e4  jal         func_17D390
    ctx->pc = 0x17DFC0u;
    SET_GPR_U32(ctx, 31, 0x17DFC8u);
    ctx->pc = 0x17DFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DFC0u;
    // 0x17dfc4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D390u, 0x17DFC0u, 0x17DFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DFC8u;
label_17dfc8:
    // 0x17dfc8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17dfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17dfcc: 0x8c44fa08  lw          $a0, -0x5F8($v0)
    ctx->pc = 0x17dfccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA08u));
    // 0x17dfd0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17DFD0u;
    {
        const bool branch_taken_0x17dfd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x17dfd0) {
            ctx->pc = 0x17DFE0u;
            goto label_17dfe0;
        }
    }
    ctx->pc = 0x17DFD8u;
    // 0x17dfd8: 0xc053254  jal         func_14C950
    ctx->pc = 0x17DFD8u;
    SET_GPR_U32(ctx, 31, 0x17DFE0u);
    ctx->pc = 0x14C950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C950u, 0x17DFD8u, 0x17DFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DFE0u;
label_17dfe0:
    // 0x17dfe0: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x17dfe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x17dfe4: 0xc05f4e4  jal         func_17D390
    ctx->pc = 0x17DFE4u;
    SET_GPR_U32(ctx, 31, 0x17DFECu);
    ctx->pc = 0x17DFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DFE4u;
    // 0x17dfe8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D390u, 0x17DFE4u, 0x17DFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DFECu;
label_17dfec:
    // 0x17dfec: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x17dfecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x17dff0: 0xc05f4e4  jal         func_17D390
    ctx->pc = 0x17DFF0u;
    SET_GPR_U32(ctx, 31, 0x17DFF8u);
    ctx->pc = 0x17DFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DFF0u;
    // 0x17dff4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D390u, 0x17DFF0u, 0x17DFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DFF8u;
label_17dff8:
    // 0x17dff8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17dff8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17dffc: 0x8c44fa24  lw          $a0, -0x5DC($v0)
    ctx->pc = 0x17dffcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA24u));
    // 0x17e000: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17E000u;
    {
        const bool branch_taken_0x17e000 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e000) {
            ctx->pc = 0x17E010u;
            goto label_17e010;
        }
    }
    ctx->pc = 0x17E008u;
    // 0x17e008: 0xc053254  jal         func_14C950
    ctx->pc = 0x17E008u;
    SET_GPR_U32(ctx, 31, 0x17E010u);
    ctx->pc = 0x14C950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C950u, 0x17E008u, 0x17E010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E010u;
label_17e010:
    // 0x17e010: 0xc06134c  jal         func_184D30
    ctx->pc = 0x17E010u;
    SET_GPR_U32(ctx, 31, 0x17E018u);
    ctx->pc = 0x184D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184D30u, 0x17E010u, 0x17E018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E018u;
label_17e018:
    // 0x17e018: 0xc062298  jal         func_188A60
    ctx->pc = 0x17E018u;
    SET_GPR_U32(ctx, 31, 0x17E020u);
    ctx->pc = 0x188A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188A60u, 0x17E018u, 0x17E020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E020u;
label_17e020:
    // 0x17e020: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x17e020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e024: 0xc05f4e4  jal         func_17D390
    ctx->pc = 0x17E024u;
    SET_GPR_U32(ctx, 31, 0x17E02Cu);
    ctx->pc = 0x17E028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E024u;
    // 0x17e028: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D390u, 0x17E024u, 0x17E02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E02Cu;
label_17e02c:
    // 0x17e02c: 0xc05f538  jal         func_17D4E0
    ctx->pc = 0x17E02Cu;
    SET_GPR_U32(ctx, 31, 0x17E034u);
    ctx->pc = 0x17D4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D4E0u, 0x17E02Cu, 0x17E034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E034u;
label_17e034:
    // 0x17e034: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17e034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17e038: 0x3e00008  jr          $ra
    ctx->pc = 0x17E038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17E03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E038u;
        // 0x17e03c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17E038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17E040u;
}
