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

// Function: sub_0015C368
// Address: 0x15c368 - 0x15c418
void sub_0015C368_0x15c368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C368_0x15c368");
#endif

    switch (ctx->pc) {
        case 0x15c384u: goto label_15c384;
        case 0x15c398u: goto label_15c398;
        case 0x15c404u: goto label_15c404;
        case 0x15c40cu: goto label_15c40c;
        default: break;
    }

    ctx->pc = 0x15c368u;

    // 0x15c368: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15c36c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15c36cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15c370: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15c370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15c374: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15c374u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c378: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15c378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15c37c: 0xc05b48e  jal         func_16D238
    ctx->pc = 0x15C37Cu;
    SET_GPR_U32(ctx, 31, 0x15C384u);
    ctx->pc = 0x15C380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C37Cu;
    // 0x15c380: 0xac5059b0  sw          $s0, 0x59B0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 22960), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D238u, 0x15C37Cu, 0x15C384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C384u;
label_15c384:
    // 0x15c384: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15c384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15c388: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15c388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c38c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15c38cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c390: 0x805a9f2  j           func_16A7C8
    ctx->pc = 0x15C390u;
    ctx->pc = 0x15C394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C390u;
    // 0x15c394: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A7C8u, 0x15C390u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15C398u;
label_15c398:
    // 0x15c398: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15c398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15c39c: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x15c39cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x15c3a0: 0x8c4c59b0  lw          $t4, 0x59B0($v0)
    ctx->pc = 0x15c3a0u;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x3659B0u));
    // 0x15c3a4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x15c3a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c3a8: 0x240d0002  addiu       $t5, $zero, 0x2
    ctx->pc = 0x15c3a8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x15c3ac: 0xffa500b8  sd          $a1, 0xB8($sp)
    ctx->pc = 0x15c3acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 5));
    // 0x15c3b0: 0xffa600c0  sd          $a2, 0xC0($sp)
    ctx->pc = 0x15c3b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 6));
    // 0x15c3b4: 0x27a600b8  addiu       $a2, $sp, 0xB8
    ctx->pc = 0x15c3b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x15c3b8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x15c3b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x15c3bc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x15c3bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c3c0: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x15c3c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c3c4: 0xffa700c8  sd          $a3, 0xC8($sp)
    ctx->pc = 0x15c3c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 7));
    // 0x15c3c8: 0xffa800d0  sd          $t0, 0xD0($sp)
    ctx->pc = 0x15c3c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 8));
    // 0x15c3cc: 0xffa900d8  sd          $t1, 0xD8($sp)
    ctx->pc = 0x15c3ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 9));
    // 0x15c3d0: 0xffaa00e0  sd          $t2, 0xE0($sp)
    ctx->pc = 0x15c3d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 10));
    // 0x15c3d4: 0xffab00e8  sd          $t3, 0xE8($sp)
    ctx->pc = 0x15c3d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 11));
    // 0x15c3d8: 0xe7ac0098  swc1        $f12, 0x98($sp)
    ctx->pc = 0x15c3d8u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x15c3dc: 0xe7ad009c  swc1        $f13, 0x9C($sp)
    ctx->pc = 0x15c3dcu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 156), bits); }
    // 0x15c3e0: 0xe7ae00a0  swc1        $f14, 0xA0($sp)
    ctx->pc = 0x15c3e0u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x15c3e4: 0xe7af00a4  swc1        $f15, 0xA4($sp)
    ctx->pc = 0x15c3e4u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 164), bits); }
    // 0x15c3e8: 0xe7b000a8  swc1        $f16, 0xA8($sp)
    ctx->pc = 0x15c3e8u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x15c3ec: 0xe7b100ac  swc1        $f17, 0xAC($sp)
    ctx->pc = 0x15c3ecu;
    { float f = ctx->f[17]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
    // 0x15c3f0: 0xe7b200b0  swc1        $f18, 0xB0($sp)
    ctx->pc = 0x15c3f0u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x15c3f4: 0x118d0005  beq         $t4, $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x15C3F4u;
    {
        const bool branch_taken_0x15c3f4 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 13));
        ctx->pc = 0x15C3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C3F4u;
        // 0x15c3f8: 0xe7b300b4  swc1        $f19, 0xB4($sp) (Delay Slot)
        { float f = ctx->f[19]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c3f4) {
            ctx->pc = 0x15C40Cu;
            goto label_15c40c;
        }
    }
    ctx->pc = 0x15C3FCu;
    // 0x15c3fc: 0xc070e66  jal         func_1C3998
    ctx->pc = 0x15C3FCu;
    SET_GPR_U32(ctx, 31, 0x15C404u);
    ctx->pc = 0x1C3998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3998u, 0x15C3FCu, 0x15C404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C404u;
label_15c404:
    // 0x15c404: 0xc042012  jal         func_108048
    ctx->pc = 0x15C404u;
    SET_GPR_U32(ctx, 31, 0x15C40Cu);
    ctx->pc = 0x15C408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C404u;
    // 0x15c408: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x15C404u, 0x15C40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C40Cu;
label_15c40c:
    // 0x15c40c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x15c40cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x15c410: 0x3e00008  jr          $ra
    ctx->pc = 0x15C410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C410u;
        // 0x15c414: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C418u;
}
