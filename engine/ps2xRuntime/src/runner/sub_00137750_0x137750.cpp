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

// Function: sub_00137750
// Address: 0x137750 - 0x137800
void sub_00137750_0x137750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137750_0x137750");
#endif

    switch (ctx->pc) {
        case 0x13776cu: goto label_13776c;
        case 0x137788u: goto label_137788;
        case 0x137794u: goto label_137794;
        case 0x1377a0u: goto label_1377a0;
        case 0x1377acu: goto label_1377ac;
        case 0x1377b4u: goto label_1377b4;
        case 0x1377c0u: goto label_1377c0;
        case 0x1377d4u: goto label_1377d4;
        case 0x1377dcu: goto label_1377dc;
        case 0x1377e8u: goto label_1377e8;
        default: break;
    }

    ctx->pc = 0x137750u;

    // 0x137750: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x137750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x137754: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x137754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x137758: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x137758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13775c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x13775cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137760: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x137760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x137764: 0xc04d198  jal         func_134660
    ctx->pc = 0x137764u;
    SET_GPR_U32(ctx, 31, 0x13776Cu);
    ctx->pc = 0x137768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137764u;
    // 0x137768: 0x24046000  addiu       $a0, $zero, 0x6000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134660u, 0x137764u, 0x13776Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13776Cu;
label_13776c:
    // 0x13776c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13776cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137770: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x137770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x137774: 0x10193c  dsll32      $v1, $s0, 4
    ctx->pc = 0x137774u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 4));
    // 0x137778: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x137778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x13777c: 0x3193e  dsrl32      $v1, $v1, 4
    ctx->pc = 0x13777cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 4));
    // 0x137780: 0xc040d34  jal         func_1034D0
    ctx->pc = 0x137780u;
    SET_GPR_U32(ctx, 31, 0x137788u);
    ctx->pc = 0x137784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137780u;
    // 0x137784: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1034D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1034D0u, 0x137780u, 0x137788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137788u;
label_137788:
    // 0x137788: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x137788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13778c: 0xc04de00  jal         func_137800
    ctx->pc = 0x13778Cu;
    SET_GPR_U32(ctx, 31, 0x137794u);
    ctx->pc = 0x137790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13778Cu;
    // 0x137790: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137800u, 0x13778Cu, 0x137794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137794u;
label_137794:
    // 0x137794: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x137794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x137798: 0xc040da6  jal         func_103698
    ctx->pc = 0x137798u;
    SET_GPR_U32(ctx, 31, 0x1377A0u);
    ctx->pc = 0x13779Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137798u;
    // 0x13779c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103698u, 0x137798u, 0x1377A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1377A0u;
label_1377a0:
    // 0x1377a0: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1377a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1377a4: 0xc040e34  jal         func_1038D0
    ctx->pc = 0x1377A4u;
    SET_GPR_U32(ctx, 31, 0x1377ACu);
    ctx->pc = 0x1377A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1377A4u;
    // 0x1377a8: 0x3c051300  lui         $a1, 0x1300 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4864 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038D0u, 0x1377A4u, 0x1377ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1377ACu;
label_1377ac:
    // 0x1377ac: 0xc040d38  jal         func_1034E0
    ctx->pc = 0x1377ACu;
    SET_GPR_U32(ctx, 31, 0x1377B4u);
    ctx->pc = 0x1377B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1377ACu;
    // 0x1377b0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1034E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1034E0u, 0x1377ACu, 0x1377B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1377B4u;
label_1377b4:
    // 0x1377b4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1377b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1377b8: 0xc050010  jal         func_140040
    ctx->pc = 0x1377B8u;
    SET_GPR_U32(ctx, 31, 0x1377C0u);
    ctx->pc = 0x1377BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1377B8u;
    // 0x1377bc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140040u, 0x1377B8u, 0x1377C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1377C0u;
label_1377c0:
    // 0x1377c0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1377c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1377c4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1377c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1377c8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1377c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1377cc: 0xc050048  jal         func_140120
    ctx->pc = 0x1377CCu;
    SET_GPR_U32(ctx, 31, 0x1377D4u);
    ctx->pc = 0x1377D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1377CCu;
    // 0x1377d0: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140120u, 0x1377CCu, 0x1377D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1377D4u;
label_1377d4:
    // 0x1377d4: 0xc050014  jal         func_140050
    ctx->pc = 0x1377D4u;
    SET_GPR_U32(ctx, 31, 0x1377DCu);
    ctx->pc = 0x140050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140050u, 0x1377D4u, 0x1377DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1377DCu;
label_1377dc:
    // 0x1377dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1377dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1377e0: 0xc050010  jal         func_140040
    ctx->pc = 0x1377E0u;
    SET_GPR_U32(ctx, 31, 0x1377E8u);
    ctx->pc = 0x1377E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1377E0u;
    // 0x1377e4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140040u, 0x1377E0u, 0x1377E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1377E8u;
label_1377e8:
    // 0x1377e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1377e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1377ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1377ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1377f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1377f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1377f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1377F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1377F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1377F4u;
        // 0x1377f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1377F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1377FCu;
    // 0x1377fc: 0x0  nop
    ctx->pc = 0x1377fcu;
    // NOP
    ctx->pc = 0x137800u;
}
