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

// Function: sub_0014F120
// Address: 0x14f120 - 0x14f210
void sub_0014F120_0x14f120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F120_0x14f120");
#endif

    switch (ctx->pc) {
        case 0x14f138u: goto label_14f138;
        case 0x14f148u: goto label_14f148;
        case 0x14f158u: goto label_14f158;
        case 0x14f168u: goto label_14f168;
        case 0x14f178u: goto label_14f178;
        case 0x14f188u: goto label_14f188;
        case 0x14f198u: goto label_14f198;
        case 0x14f1a8u: goto label_14f1a8;
        case 0x14f1b8u: goto label_14f1b8;
        case 0x14f1c8u: goto label_14f1c8;
        case 0x14f1d8u: goto label_14f1d8;
        case 0x14f1e8u: goto label_14f1e8;
        case 0x14f1f8u: goto label_14f1f8;
        default: break;
    }

    ctx->pc = 0x14f120u;

    // 0x14f120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14f120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14f124: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14f124u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x14f128: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x14f128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14f12c: 0x2484f250  addiu       $a0, $a0, -0xDB0
    ctx->pc = 0x14f12cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963792));
    // 0x14f130: 0xc04825c  jal         func_120970
    ctx->pc = 0x14F130u;
    SET_GPR_U32(ctx, 31, 0x14F138u);
    ctx->pc = 0x14F134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F130u;
    // 0x14f134: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120970u, 0x14F130u, 0x14F138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F138u;
label_14f138:
    // 0x14f138: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14f138u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x14f13c: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x14f13cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x14f140: 0xc04825c  jal         func_120970
    ctx->pc = 0x14F140u;
    SET_GPR_U32(ctx, 31, 0x14F148u);
    ctx->pc = 0x14F144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F140u;
    // 0x14f144: 0x2484f250  addiu       $a0, $a0, -0xDB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120970u, 0x14F140u, 0x14F148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F148u;
label_14f148:
    // 0x14f148: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14f148u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x14f14c: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x14f14cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x14f150: 0xc04825c  jal         func_120970
    ctx->pc = 0x14F150u;
    SET_GPR_U32(ctx, 31, 0x14F158u);
    ctx->pc = 0x14F154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F150u;
    // 0x14f154: 0x2484f250  addiu       $a0, $a0, -0xDB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120970u, 0x14F150u, 0x14F158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F158u;
label_14f158:
    // 0x14f158: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14f158u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x14f15c: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x14f15cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x14f160: 0xc04825c  jal         func_120970
    ctx->pc = 0x14F160u;
    SET_GPR_U32(ctx, 31, 0x14F168u);
    ctx->pc = 0x14F164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F160u;
    // 0x14f164: 0x2484f240  addiu       $a0, $a0, -0xDC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120970u, 0x14F160u, 0x14F168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F168u;
label_14f168:
    // 0x14f168: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14f168u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x14f16c: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x14f16cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x14f170: 0xc04825c  jal         func_120970
    ctx->pc = 0x14F170u;
    SET_GPR_U32(ctx, 31, 0x14F178u);
    ctx->pc = 0x14F174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F170u;
    // 0x14f174: 0x2484f240  addiu       $a0, $a0, -0xDC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120970u, 0x14F170u, 0x14F178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F178u;
label_14f178:
    // 0x14f178: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14f178u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x14f17c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x14f17cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x14f180: 0xc04825c  jal         func_120970
    ctx->pc = 0x14F180u;
    SET_GPR_U32(ctx, 31, 0x14F188u);
    ctx->pc = 0x14F184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F180u;
    // 0x14f184: 0x2484f230  addiu       $a0, $a0, -0xDD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120970u, 0x14F180u, 0x14F188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F188u;
label_14f188:
    // 0x14f188: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14f188u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x14f18c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x14f18cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x14f190: 0xc04825c  jal         func_120970
    ctx->pc = 0x14F190u;
    SET_GPR_U32(ctx, 31, 0x14F198u);
    ctx->pc = 0x14F194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F190u;
    // 0x14f194: 0x2484f230  addiu       $a0, $a0, -0xDD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120970u, 0x14F190u, 0x14F198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F198u;
label_14f198:
    // 0x14f198: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14f198u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x14f19c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x14f19cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x14f1a0: 0xc04825c  jal         func_120970
    ctx->pc = 0x14F1A0u;
    SET_GPR_U32(ctx, 31, 0x14F1A8u);
    ctx->pc = 0x14F1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F1A0u;
    // 0x14f1a4: 0x2484f230  addiu       $a0, $a0, -0xDD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120970u, 0x14F1A0u, 0x14F1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F1A8u;
label_14f1a8:
    // 0x14f1a8: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14f1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x14f1ac: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x14f1acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14f1b0: 0xc04825c  jal         func_120970
    ctx->pc = 0x14F1B0u;
    SET_GPR_U32(ctx, 31, 0x14F1B8u);
    ctx->pc = 0x14F1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F1B0u;
    // 0x14f1b4: 0x2484f220  addiu       $a0, $a0, -0xDE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120970u, 0x14F1B0u, 0x14F1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F1B8u;
label_14f1b8:
    // 0x14f1b8: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14f1b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x14f1bc: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x14f1bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x14f1c0: 0xc04825c  jal         func_120970
    ctx->pc = 0x14F1C0u;
    SET_GPR_U32(ctx, 31, 0x14F1C8u);
    ctx->pc = 0x14F1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F1C0u;
    // 0x14f1c4: 0x2484f220  addiu       $a0, $a0, -0xDE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120970u, 0x14F1C0u, 0x14F1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F1C8u;
label_14f1c8:
    // 0x14f1c8: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14f1c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x14f1cc: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x14f1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x14f1d0: 0xc04825c  jal         func_120970
    ctx->pc = 0x14F1D0u;
    SET_GPR_U32(ctx, 31, 0x14F1D8u);
    ctx->pc = 0x14F1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F1D0u;
    // 0x14f1d4: 0x2484f220  addiu       $a0, $a0, -0xDE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120970u, 0x14F1D0u, 0x14F1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F1D8u;
label_14f1d8:
    // 0x14f1d8: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14f1d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x14f1dc: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x14f1dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x14f1e0: 0xc04825c  jal         func_120970
    ctx->pc = 0x14F1E0u;
    SET_GPR_U32(ctx, 31, 0x14F1E8u);
    ctx->pc = 0x14F1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F1E0u;
    // 0x14f1e4: 0x2484f220  addiu       $a0, $a0, -0xDE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120970u, 0x14F1E0u, 0x14F1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F1E8u;
label_14f1e8:
    // 0x14f1e8: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14f1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x14f1ec: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x14f1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x14f1f0: 0xc04825c  jal         func_120970
    ctx->pc = 0x14F1F0u;
    SET_GPR_U32(ctx, 31, 0x14F1F8u);
    ctx->pc = 0x14F1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F1F0u;
    // 0x14f1f4: 0x2484f220  addiu       $a0, $a0, -0xDE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120970u, 0x14F1F0u, 0x14F1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F1F8u;
label_14f1f8:
    // 0x14f1f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14f1f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14f1fc: 0x3e00008  jr          $ra
    ctx->pc = 0x14F1FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14F200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F1FCu;
        // 0x14f200: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F1FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F204u;
    // 0x14f204: 0x0  nop
    ctx->pc = 0x14f204u;
    // NOP
    // 0x14f208: 0x0  nop
    ctx->pc = 0x14f208u;
    // NOP
    // 0x14f20c: 0x0  nop
    ctx->pc = 0x14f20cu;
    // NOP
    ctx->pc = 0x14f210u;
}
