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

// Function: sub_0015C418
// Address: 0x15c418 - 0x15c490
void sub_0015C418_0x15c418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C418_0x15c418");
#endif

    switch (ctx->pc) {
        case 0x15c47cu: goto label_15c47c;
        case 0x15c484u: goto label_15c484;
        default: break;
    }

    ctx->pc = 0x15c418u;

    // 0x15c418: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15c418u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15c41c: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x15c41cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x15c420: 0x8c4359b0  lw          $v1, 0x59B0($v0)
    ctx->pc = 0x15c420u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3659B0u));
    // 0x15c424: 0xffa500b8  sd          $a1, 0xB8($sp)
    ctx->pc = 0x15c424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 5));
    // 0x15c428: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x15c428u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c42c: 0xffa600c0  sd          $a2, 0xC0($sp)
    ctx->pc = 0x15c42cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 6));
    // 0x15c430: 0x27a600b8  addiu       $a2, $sp, 0xB8
    ctx->pc = 0x15c430u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x15c434: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x15c434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x15c438: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x15c438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c43c: 0xffa700c8  sd          $a3, 0xC8($sp)
    ctx->pc = 0x15c43cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 7));
    // 0x15c440: 0xffa800d0  sd          $t0, 0xD0($sp)
    ctx->pc = 0x15c440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 8));
    // 0x15c444: 0xffa900d8  sd          $t1, 0xD8($sp)
    ctx->pc = 0x15c444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 9));
    // 0x15c448: 0xffaa00e0  sd          $t2, 0xE0($sp)
    ctx->pc = 0x15c448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 10));
    // 0x15c44c: 0xffab00e8  sd          $t3, 0xE8($sp)
    ctx->pc = 0x15c44cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 11));
    // 0x15c450: 0xe7ac0098  swc1        $f12, 0x98($sp)
    ctx->pc = 0x15c450u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x15c454: 0xe7ad009c  swc1        $f13, 0x9C($sp)
    ctx->pc = 0x15c454u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 156), bits); }
    // 0x15c458: 0xe7ae00a0  swc1        $f14, 0xA0($sp)
    ctx->pc = 0x15c458u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x15c45c: 0xe7af00a4  swc1        $f15, 0xA4($sp)
    ctx->pc = 0x15c45cu;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 164), bits); }
    // 0x15c460: 0xe7b000a8  swc1        $f16, 0xA8($sp)
    ctx->pc = 0x15c460u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x15c464: 0xe7b100ac  swc1        $f17, 0xAC($sp)
    ctx->pc = 0x15c464u;
    { float f = ctx->f[17]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
    // 0x15c468: 0xe7b200b0  swc1        $f18, 0xB0($sp)
    ctx->pc = 0x15c468u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x15c46c: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x15C46Cu;
    {
        const bool branch_taken_0x15c46c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x15C470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C46Cu;
        // 0x15c470: 0xe7b300b4  swc1        $f19, 0xB4($sp) (Delay Slot)
        { float f = ctx->f[19]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c46c) {
            ctx->pc = 0x15C484u;
            goto label_15c484;
        }
    }
    ctx->pc = 0x15C474u;
    // 0x15c474: 0xc070e66  jal         func_1C3998
    ctx->pc = 0x15C474u;
    SET_GPR_U32(ctx, 31, 0x15C47Cu);
    ctx->pc = 0x1C3998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3998u, 0x15C474u, 0x15C47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C47Cu;
label_15c47c:
    // 0x15c47c: 0xc042012  jal         func_108048
    ctx->pc = 0x15C47Cu;
    SET_GPR_U32(ctx, 31, 0x15C484u);
    ctx->pc = 0x15C480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C47Cu;
    // 0x15c480: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x15C47Cu, 0x15C484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C484u;
label_15c484:
    // 0x15c484: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x15c484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x15c488: 0x3e00008  jr          $ra
    ctx->pc = 0x15C488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C488u;
        // 0x15c48c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C490u;
}
