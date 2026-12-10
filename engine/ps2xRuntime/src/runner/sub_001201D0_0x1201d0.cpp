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

// Function: sub_001201D0
// Address: 0x1201d0 - 0x120250
void sub_001201D0_0x1201d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001201D0_0x1201d0");
#endif

    switch (ctx->pc) {
        case 0x1201e0u: goto label_1201e0;
        case 0x1201e8u: goto label_1201e8;
        case 0x120208u: goto label_120208;
        case 0x120210u: goto label_120210;
        case 0x120218u: goto label_120218;
        case 0x120238u: goto label_120238;
        default: break;
    }

    ctx->pc = 0x1201d0u;

    // 0x1201d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1201d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1201d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1201d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1201d8: 0xc042248  jal         func_108920
    ctx->pc = 0x1201D8u;
    SET_GPR_U32(ctx, 31, 0x1201E0u);
    ctx->pc = 0x1201DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1201D8u;
    // 0x1201dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108920u, 0x1201D8u, 0x1201E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1201E0u;
label_1201e0:
    // 0x1201e0: 0xc043584  jal         func_10D610
    ctx->pc = 0x1201E0u;
    SET_GPR_U32(ctx, 31, 0x1201E8u);
    ctx->pc = 0x10D610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D610u, 0x1201E0u, 0x1201E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1201E8u;
label_1201e8:
    // 0x1201e8: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x1201e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x1201ec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1201ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1201f0: 0x8c4272a0  lw          $v0, 0x72A0($v0)
    ctx->pc = 0x1201f0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3D72A0u));
    // 0x1201f4: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1201F4u;
    {
        const bool branch_taken_0x1201f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x1201f4) {
            ctx->pc = 0x120200u;
            goto label_120200;
        }
    }
    ctx->pc = 0x1201FCu;
    // 0x1201fc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1201fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_120200:
    // 0x120200: 0xc0483ec  jal         func_120FB0
    ctx->pc = 0x120200u;
    SET_GPR_U32(ctx, 31, 0x120208u);
    ctx->pc = 0x120204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120200u;
    // 0x120204: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120FB0u, 0x120200u, 0x120208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120208u;
label_120208:
    // 0x120208: 0xc048178  jal         func_1205E0
    ctx->pc = 0x120208u;
    SET_GPR_U32(ctx, 31, 0x120210u);
    ctx->pc = 0x1205E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1205E0u, 0x120208u, 0x120210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120210u;
label_120210:
    // 0x120210: 0xc048094  jal         func_120250
    ctx->pc = 0x120210u;
    SET_GPR_U32(ctx, 31, 0x120218u);
    ctx->pc = 0x120250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120250u, 0x120210u, 0x120218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120218u;
label_120218:
    // 0x120218: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x120218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x12021c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x12021cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x120220: 0xdc436fe0  ld          $v1, 0x6FE0($v0)
    ctx->pc = 0x120220u;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x356FE0u));
    // 0x120224: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x120224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x120228: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x120228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
    // 0x12022c: 0xc4406fe8  lwc1        $f0, 0x6FE8($v0)
    ctx->pc = 0x12022cu;
    { uint32_t bits = FAST_READ32(0x356FE8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x120230: 0xc049930  jal         func_1264C0
    ctx->pc = 0x120230u;
    SET_GPR_U32(ctx, 31, 0x120238u);
    ctx->pc = 0x120234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120230u;
    // 0x120234: 0xe7a00018  swc1        $f0, 0x18($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1264C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1264C0u, 0x120230u, 0x120238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120238u;
label_120238:
    // 0x120238: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x120238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12023c: 0x3e00008  jr          $ra
    ctx->pc = 0x12023Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x120240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12023Cu;
        // 0x120240: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12023Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x120244u;
    // 0x120244: 0x0  nop
    ctx->pc = 0x120244u;
    // NOP
    // 0x120248: 0x0  nop
    ctx->pc = 0x120248u;
    // NOP
    // 0x12024c: 0x0  nop
    ctx->pc = 0x12024cu;
    // NOP
    ctx->pc = 0x120250u;
}
