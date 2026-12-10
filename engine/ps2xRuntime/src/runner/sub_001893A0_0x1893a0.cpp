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

// Function: sub_001893A0
// Address: 0x1893a0 - 0x189460
void sub_001893A0_0x1893a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001893A0_0x1893a0");
#endif

    switch (ctx->pc) {
        case 0x1893c0u: goto label_1893c0;
        case 0x1893dcu: goto label_1893dc;
        case 0x1893f0u: goto label_1893f0;
        default: break;
    }

    ctx->pc = 0x1893a0u;

    // 0x1893a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1893a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1893a4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1893a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1893a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1893a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1893ac: 0x8c63fc90  lw          $v1, -0x370($v1)
    ctx->pc = 0x1893acu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFC90u));
    // 0x1893b0: 0x10600025  beqz        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x1893B0u;
    {
        const bool branch_taken_0x1893b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1893b0) {
            ctx->pc = 0x189448u;
            goto label_189448;
        }
    }
    ctx->pc = 0x1893B8u;
    // 0x1893b8: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x1893B8u;
    SET_GPR_U32(ctx, 31, 0x1893C0u);
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x1893B8u, 0x1893C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1893C0u;
label_1893c0:
    // 0x1893c0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1893C0u;
    {
        const bool branch_taken_0x1893c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1893c0) {
            ctx->pc = 0x1893C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1893C0u;
            // 0x1893c4: 0x3c033d97  lui         $v1, 0x3D97 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15767 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1893DCu;
            goto label_1893dc;
        }
    }
    ctx->pc = 0x1893C8u;
    // 0x1893c8: 0x3c033d7d  lui         $v1, 0x3D7D
    ctx->pc = 0x1893c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15741 << 16));
    // 0x1893cc: 0x3463f3b6  ori         $v1, $v1, 0xF3B6
    ctx->pc = 0x1893ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)62390);
    // 0x1893d0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1893d0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1893d4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1893D4u;
    {
        const bool branch_taken_0x1893d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1893d4) {
            ctx->pc = 0x1893E4u;
            goto label_1893e4;
        }
    }
    ctx->pc = 0x1893DCu;
label_1893dc:
    // 0x1893dc: 0x34638d50  ori         $v1, $v1, 0x8D50
    ctx->pc = 0x1893dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36176);
    // 0x1893e0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1893e0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1893e4:
    // 0x1893e4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1893e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1893e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1893e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1893ec: 0x8c65fc90  lw          $a1, -0x370($v1)
    ctx->pc = 0x1893ecu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFC90u));
label_1893f0:
    // 0x1893f0: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x1893f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1893f4: 0x24840006  addiu       $a0, $a0, 0x6
    ctx->pc = 0x1893f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6));
    // 0x1893f8: 0x2883000c  slti        $v1, $a0, 0xC
    ctx->pc = 0x1893f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1893fc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1893fcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x189400: 0xe4a0000c  swc1        $f0, 0xC($a1)
    ctx->pc = 0x189400u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
    // 0x189404: 0xc4a0019c  lwc1        $f0, 0x19C($a1)
    ctx->pc = 0x189404u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 412)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x189408: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x189408u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x18940c: 0xe4a0019c  swc1        $f0, 0x19C($a1)
    ctx->pc = 0x18940cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 412), bits); }
    // 0x189410: 0xc4a0032c  lwc1        $f0, 0x32C($a1)
    ctx->pc = 0x189410u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 812)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x189414: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x189414u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x189418: 0xe4a0032c  swc1        $f0, 0x32C($a1)
    ctx->pc = 0x189418u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 812), bits); }
    // 0x18941c: 0xc4a004bc  lwc1        $f0, 0x4BC($a1)
    ctx->pc = 0x18941cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 1212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x189420: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x189420u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x189424: 0xe4a004bc  swc1        $f0, 0x4BC($a1)
    ctx->pc = 0x189424u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 1212), bits); }
    // 0x189428: 0xc4a0064c  lwc1        $f0, 0x64C($a1)
    ctx->pc = 0x189428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 1612)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18942c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x18942cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x189430: 0xe4a0064c  swc1        $f0, 0x64C($a1)
    ctx->pc = 0x189430u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 1612), bits); }
    // 0x189434: 0xc4a007dc  lwc1        $f0, 0x7DC($a1)
    ctx->pc = 0x189434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 2012)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x189438: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x189438u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x18943c: 0xe4a007dc  swc1        $f0, 0x7DC($a1)
    ctx->pc = 0x18943cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 2012), bits); }
    // 0x189440: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x189440u;
    {
        const bool branch_taken_0x189440 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x189444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189440u;
        // 0x189444: 0x24a50960  addiu       $a1, $a1, 0x960 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189440) {
            ctx->pc = 0x1893F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1893f0;
        }
    }
    ctx->pc = 0x189448u;
label_189448:
    // 0x189448: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x189448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18944c: 0x3e00008  jr          $ra
    ctx->pc = 0x18944Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x189450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18944Cu;
        // 0x189450: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18944Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189454u;
    // 0x189454: 0x0  nop
    ctx->pc = 0x189454u;
    // NOP
    // 0x189458: 0x0  nop
    ctx->pc = 0x189458u;
    // NOP
    // 0x18945c: 0x0  nop
    ctx->pc = 0x18945cu;
    // NOP
    ctx->pc = 0x189460u;
}
