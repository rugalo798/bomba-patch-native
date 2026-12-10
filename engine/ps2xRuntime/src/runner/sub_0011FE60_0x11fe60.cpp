#include <stdexcept>
#include <cstdio>
#include <cstdlib>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0011FE60
// Address: 0x11fe60 - 0x11fef0
void sub_0011FE60_0x11fe60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FE60_0x11fe60");
#endif

    switch (ctx->pc) {
        case 0x11fe70u: goto label_11fe70;
        case 0x11fe88u: goto label_11fe88;
        case 0x11fe90u: goto label_11fe90;
        case 0x11fea8u: goto label_11fea8;
        case 0x11feb0u: goto label_11feb0;
        case 0x11feb8u: goto label_11feb8;
        case 0x11fec0u: goto label_11fec0;
        case 0x11fee0u: goto label_11fee0;
        default: break;
    }

    ctx->pc = 0x11fe60u;

    // 0x11fe60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11fe60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11fe64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11fe64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x11fe68: 0xc047fd0  jal         func_11FF40
    ctx->pc = 0x11FE68u;
    SET_GPR_U32(ctx, 31, 0x11FE70u);
    ctx->pc = 0x11FF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FF40u, 0x11FE68u, 0x11FE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FE70u;
label_11fe70:
    // 0x11fe70: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x11fe70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x11fe74: 0x904272a5  lbu         $v0, 0x72A5($v0)
    ctx->pc = 0x11fe74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x3D72A5u));
    // 0x11fe78: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x11fe78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x11fe7c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x11fe7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x11fe80: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x11FE80u;
    {
        const bool branch_taken_0x11fe80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11fe80) {
            ctx->pc = 0x11FED8u;
            goto label_11fed8;
        }
    }
    ctx->pc = 0x11FE88u;
label_11fe88:
    if (std::getenv("PS2X_JOB_LOG") != nullptr) {
        static uint32_t s_iters = 0;
        const uint32_t iter = ++s_iters;
        if (true) {
            std::fprintf(stderr, "[job] 11fe88 iter=%u f4=%u f5=%u boot=0x%x\n",
                         iter, (unsigned)FAST_READ8(0x3D72A4u),
                         (unsigned)FAST_READ8(0x3D72A5u),
                         (unsigned)FAST_READ32(0x4F0A50u));
        }
    }
    // 0x11fe88: 0xc053c98  jal         func_14F260
    ctx->pc = 0x11FE88u;
    SET_GPR_U32(ctx, 31, 0x11FE90u);
    ctx->pc = 0x14F260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F260u, 0x11FE88u, 0x11FE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FE90u;
label_11fe90:
    // 0x11fe90: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x11fe90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x11fe94: 0x904272a4  lbu         $v0, 0x72A4($v0)
    ctx->pc = 0x11fe94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x3D72A4u));
    // 0x11fe98: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11FE98u;
    {
        const bool branch_taken_0x11fe98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11fe98) {
            ctx->pc = 0x11FEA8u;
            goto label_11fea8;
        }
    }
    ctx->pc = 0x11FEA0u;
    // 0x11fea0: 0xc05d5e8  jal         func_1757A0
    ctx->pc = 0x11FEA0u;
    SET_GPR_U32(ctx, 31, 0x11FEA8u);
    ctx->pc = 0x1757A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1757A0u, 0x11FEA0u, 0x11FEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FEA8u;
label_11fea8:
    // 0x11fea8: 0xc048298  jal         func_120A60
    ctx->pc = 0x11FEA8u;
    SET_GPR_U32(ctx, 31, 0x11FEB0u);
    ctx->pc = 0x120A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120A60u, 0x11FEA8u, 0x11FEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FEB0u;
label_11feb0:
    // 0x11feb0: 0xc048340  jal         func_120D00
    ctx->pc = 0x11FEB0u;
    SET_GPR_U32(ctx, 31, 0x11FEB8u);
    ctx->pc = 0x120D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120D00u, 0x11FEB0u, 0x11FEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FEB8u;
label_11feb8:
    // 0x11feb8: 0xc04803c  jal         func_1200F0
    ctx->pc = 0x11FEB8u;
    SET_GPR_U32(ctx, 31, 0x11FEC0u);
    ctx->pc = 0x1200F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200F0u, 0x11FEB8u, 0x11FEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FEC0u;
label_11fec0:
    // 0x11fec0: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x11fec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x11fec4: 0x904272a5  lbu         $v0, 0x72A5($v0)
    ctx->pc = 0x11fec4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x3D72A5u));
    // 0x11fec8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x11fec8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x11fecc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x11feccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x11fed0: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x11FED0u;
    {
        const bool branch_taken_0x11fed0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11fed0) {
            ctx->pc = 0x11FE88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11fe88;
        }
    }
    ctx->pc = 0x11FED8u;
label_11fed8:
    // 0x11fed8: 0xc047fbc  jal         func_11FEF0
    ctx->pc = 0x11FED8u;
    SET_GPR_U32(ctx, 31, 0x11FEE0u);
    ctx->pc = 0x11FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FEF0u, 0x11FED8u, 0x11FEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FEE0u;
label_11fee0:
    // 0x11fee0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11fee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11fee4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x11fee4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fee8: 0x3e00008  jr          $ra
    ctx->pc = 0x11FEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FEE8u;
        // 0x11feec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FEE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FEF0u;
}
