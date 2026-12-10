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

// Function: sub_0029D3D0
// Address: 0x29d3d0 - 0x29d4a0
void sub_0029D3D0_0x29d3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029D3D0_0x29d3d0");
#endif

    switch (ctx->pc) {
        case 0x29d418u: goto label_29d418;
        case 0x29d420u: goto label_29d420;
        case 0x29d428u: goto label_29d428;
        case 0x29d47cu: goto label_29d47c;
        case 0x29d484u: goto label_29d484;
        case 0x29d48cu: goto label_29d48c;
        default: break;
    }

    ctx->pc = 0x29d3d0u;

    // 0x29d3d0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29d3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29d3d4: 0x3e00008  jr          $ra
    ctx->pc = 0x29D3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29D3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D3D4u;
        // 0x29d3d8: 0x8c4213a0  lw          $v0, 0x13A0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5024)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29D3D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29D3DCu;
    // 0x29d3dc: 0x0  nop
    ctx->pc = 0x29d3dcu;
    // NOP
    // 0x29d3e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x29d3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x29d3e4: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x29d3e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x29d3e8: 0x402027  not         $a0, $v0
    ctx->pc = 0x29d3e8u;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 2) | GPR_U64(ctx, 0)));
    // 0x29d3ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x29d3ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x29d3f0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29d3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29d3f4: 0x8c4313a0  lw          $v1, 0x13A0($v0)
    ctx->pc = 0x29d3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C13A0u));
    // 0x29d3f8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29d3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29d3fc: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x29d3fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x29d400: 0xac4313a0  sw          $v1, 0x13A0($v0)
    ctx->pc = 0x29d400u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5024), GPR_U32(ctx, 3));
    // 0x29d404: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x29d404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x29d408: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x29D408u;
    {
        const bool branch_taken_0x29d408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29d408) {
            ctx->pc = 0x29D40Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29D408u;
            // 0x29d40c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29D420u;
            goto label_29d420;
        }
    }
    ctx->pc = 0x29D410u;
    // 0x29d410: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x29D410u;
    SET_GPR_U32(ctx, 31, 0x29D418u);
    ctx->pc = 0x29D414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D410u;
    // 0x29d414: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29D410u, 0x29D418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D418u;
label_29d418:
    // 0x29d418: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x29D418u;
    {
        const bool branch_taken_0x29d418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D418u;
        // 0x29d41c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d418) {
            ctx->pc = 0x29D42Cu;
            goto label_29d42c;
        }
    }
    ctx->pc = 0x29D420u;
label_29d420:
    // 0x29d420: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x29D420u;
    SET_GPR_U32(ctx, 31, 0x29D428u);
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29D420u, 0x29D428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D428u;
label_29d428:
    // 0x29d428: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29d428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_29d42c:
    // 0x29d42c: 0x3e00008  jr          $ra
    ctx->pc = 0x29D42Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29D430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D42Cu;
        // 0x29d430: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29D42Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29D434u;
    // 0x29d434: 0x0  nop
    ctx->pc = 0x29d434u;
    // NOP
    // 0x29d438: 0x0  nop
    ctx->pc = 0x29d438u;
    // NOP
    // 0x29d43c: 0x0  nop
    ctx->pc = 0x29d43cu;
    // NOP
    // 0x29d440: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x29d440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x29d444: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x29d444u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x29d448: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x29d448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x29d44c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29d44cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29d450: 0x8c4513a0  lw          $a1, 0x13A0($v0)
    ctx->pc = 0x29d450u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x5C13A0u));
    // 0x29d454: 0x2404ff00  addiu       $a0, $zero, -0x100
    ctx->pc = 0x29d454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x29d458: 0xa42024  and         $a0, $a1, $a0
    ctx->pc = 0x29d458u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x29d45c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29d45cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29d460: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x29d460u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x29d464: 0xac4313a0  sw          $v1, 0x13A0($v0)
    ctx->pc = 0x29d464u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C13A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13A0u, _value); } while (0);
    // 0x29d468: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x29d468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x29d46c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x29D46Cu;
    {
        const bool branch_taken_0x29d46c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29d46c) {
            ctx->pc = 0x29D470u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29D46Cu;
            // 0x29d470: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29D484u;
            goto label_29d484;
        }
    }
    ctx->pc = 0x29D474u;
    // 0x29d474: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x29D474u;
    SET_GPR_U32(ctx, 31, 0x29D47Cu);
    ctx->pc = 0x29D478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D474u;
    // 0x29d478: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29D474u, 0x29D47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D47Cu;
label_29d47c:
    // 0x29d47c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x29D47Cu;
    {
        const bool branch_taken_0x29d47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D47Cu;
        // 0x29d480: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d47c) {
            ctx->pc = 0x29D490u;
            goto label_29d490;
        }
    }
    ctx->pc = 0x29D484u;
label_29d484:
    // 0x29d484: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x29D484u;
    SET_GPR_U32(ctx, 31, 0x29D48Cu);
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29D484u, 0x29D48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D48Cu;
label_29d48c:
    // 0x29d48c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29d48cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_29d490:
    // 0x29d490: 0x3e00008  jr          $ra
    ctx->pc = 0x29D490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29D494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D490u;
        // 0x29d494: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29D490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29D498u;
    // 0x29d498: 0x0  nop
    ctx->pc = 0x29d498u;
    // NOP
    // 0x29d49c: 0x0  nop
    ctx->pc = 0x29d49cu;
    // NOP
    ctx->pc = 0x29d4a0u;
}
