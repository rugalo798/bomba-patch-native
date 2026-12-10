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

// Function: sub_003473B0
// Address: 0x3473b0 - 0x347420
void sub_003473B0_0x3473b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003473B0_0x3473b0");
#endif

    switch (ctx->pc) {
        case 0x3473d0u: goto label_3473d0;
        case 0x3473e0u: goto label_3473e0;
        case 0x3473f0u: goto label_3473f0;
        case 0x347400u: goto label_347400;
        default: break;
    }

    ctx->pc = 0x3473b0u;

    // 0x3473b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3473b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3473b4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3473b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3473b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3473b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3473bc: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x3473bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x3473c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3473c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3473c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3473c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3473c8: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x3473C8u;
    SET_GPR_U32(ctx, 31, 0x3473D0u);
    ctx->pc = 0x3473CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3473C8u;
    // 0x3473cc: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x3473C8u, 0x3473D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3473D0u;
label_3473d0:
    // 0x3473d0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3473d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3473d4: 0x9205000a  lbu         $a1, 0xA($s0)
    ctx->pc = 0x3473d4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x3473d8: 0xc0c29dc  jal         func_30A770
    ctx->pc = 0x3473D8u;
    SET_GPR_U32(ctx, 31, 0x3473E0u);
    ctx->pc = 0x3473DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3473D8u;
    // 0x3473dc: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A770u, 0x3473D8u, 0x3473E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3473E0u;
label_3473e0:
    // 0x3473e0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3473e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3473e4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x3473e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3473e8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3473E8u;
    SET_GPR_U32(ctx, 31, 0x3473F0u);
    ctx->pc = 0x3473ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3473E8u;
    // 0x3473ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3473E8u, 0x3473F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3473F0u;
label_3473f0:
    // 0x3473f0: 0x24040081  addiu       $a0, $zero, 0x81
    ctx->pc = 0x3473f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    // 0x3473f4: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x3473f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3473f8: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x3473F8u;
    SET_GPR_U32(ctx, 31, 0x347400u);
    ctx->pc = 0x3473FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3473F8u;
    // 0x3473fc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x3473F8u, 0x347400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347400u;
label_347400:
    // 0x347400: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x347400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x347404: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x347404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x347408: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x347408u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34740c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x34740cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x347410: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x347410u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x347414: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x347414u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347418: 0x3e00008  jr          $ra
    ctx->pc = 0x347418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347418u;
        // 0x34741c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x347420u;
}
