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

// Function: sub_00352870
// Address: 0x352870 - 0x3528d0
void sub_00352870_0x352870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00352870_0x352870");
#endif

    switch (ctx->pc) {
        case 0x35288cu: goto label_35288c;
        case 0x3528bcu: goto label_3528bc;
        default: break;
    }

    ctx->pc = 0x352870u;

    // 0x352870: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x352870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x352874: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x352874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x352878: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x352878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x35287c: 0xc48c0000  lwc1        $f12, 0x0($a0)
    ctx->pc = 0x35287cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x352880: 0xc48d0008  lwc1        $f13, 0x8($a0)
    ctx->pc = 0x352880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x352884: 0xc0c9060  jal         func_324180
    ctx->pc = 0x352884u;
    SET_GPR_U32(ctx, 31, 0x35288Cu);
    ctx->pc = 0x352888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352884u;
    // 0x352888: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324180u, 0x352884u, 0x35288Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35288Cu;
label_35288c:
    // 0x35288c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x35288Cu;
    {
        const bool branch_taken_0x35288c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35288c) {
            ctx->pc = 0x3528BCu;
            goto label_3528bc;
        }
    }
    ctx->pc = 0x352894u;
    // 0x352894: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x352894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x352898: 0x3c0244b5  lui         $v0, 0x44B5
    ctx->pc = 0x352898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17589 << 16));
    // 0x35289c: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x35289cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x3528a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x3528a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3528a4: 0x0  nop
    ctx->pc = 0x3528a4u;
    // NOP
    // 0x3528a8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x3528a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3528ac: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x3528ACu;
    {
        const bool branch_taken_0x3528ac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x3528ac) {
            ctx->pc = 0x3528BCu;
            goto label_3528bc;
        }
    }
    ctx->pc = 0x3528B4u;
    // 0x3528b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3528B4u;
    {
        const bool branch_taken_0x3528b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3528B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3528B4u;
        // 0x3528b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3528b4) {
            ctx->pc = 0x3528C0u;
            goto label_3528c0;
        }
    }
    ctx->pc = 0x3528BCu;
label_3528bc:
    // 0x3528bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3528bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3528c0:
    // 0x3528c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3528c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3528c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3528c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3528c8: 0x3e00008  jr          $ra
    ctx->pc = 0x3528C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3528CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3528C8u;
        // 0x3528cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3528C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3528D0u;
}
