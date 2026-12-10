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

// Function: sub_002494D0
// Address: 0x2494d0 - 0x2495d0
void sub_002494D0_0x2494d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002494D0_0x2494d0");
#endif

    switch (ctx->pc) {
        case 0x2494e0u: goto label_2494e0;
        case 0x2494e8u: goto label_2494e8;
        case 0x2494f0u: goto label_2494f0;
        case 0x2494f8u: goto label_2494f8;
        case 0x249500u: goto label_249500;
        case 0x249508u: goto label_249508;
        case 0x249538u: goto label_249538;
        case 0x249548u: goto label_249548;
        case 0x24955cu: goto label_24955c;
        case 0x249564u: goto label_249564;
        case 0x249574u: goto label_249574;
        case 0x249584u: goto label_249584;
        case 0x24958cu: goto label_24958c;
        case 0x2495a0u: goto label_2495a0;
        default: break;
    }

    ctx->pc = 0x2494d0u;

    // 0x2494d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2494d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2494d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2494d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2494d8: 0xc0927b8  jal         func_249EE0
    ctx->pc = 0x2494D8u;
    SET_GPR_U32(ctx, 31, 0x2494E0u);
    ctx->pc = 0x249EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249EE0u, 0x2494D8u, 0x2494E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2494E0u;
label_2494e0:
    // 0x2494e0: 0xc092074  jal         func_2481D0
    ctx->pc = 0x2494E0u;
    SET_GPR_U32(ctx, 31, 0x2494E8u);
    ctx->pc = 0x2481D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2481D0u, 0x2494E0u, 0x2494E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2494E8u;
label_2494e8:
    // 0x2494e8: 0xc091dac  jal         func_2476B0
    ctx->pc = 0x2494E8u;
    SET_GPR_U32(ctx, 31, 0x2494F0u);
    ctx->pc = 0x2476B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2476B0u, 0x2494E8u, 0x2494F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2494F0u;
label_2494f0:
    // 0x2494f0: 0xc091e54  jal         func_247950
    ctx->pc = 0x2494F0u;
    SET_GPR_U32(ctx, 31, 0x2494F8u);
    ctx->pc = 0x247950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247950u, 0x2494F0u, 0x2494F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2494F8u;
label_2494f8:
    // 0x2494f8: 0xc0922b4  jal         func_248AD0
    ctx->pc = 0x2494F8u;
    SET_GPR_U32(ctx, 31, 0x249500u);
    ctx->pc = 0x248AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248AD0u, 0x2494F8u, 0x249500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249500u;
label_249500:
    // 0x249500: 0xc09238c  jal         func_248E30
    ctx->pc = 0x249500u;
    SET_GPR_U32(ctx, 31, 0x249508u);
    ctx->pc = 0x248E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248E30u, 0x249500u, 0x249508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249508u;
label_249508:
    // 0x249508: 0x8f849e50  lw          $a0, -0x61B0($gp)
    ctx->pc = 0x249508u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942288)));
    // 0x24950c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x24950cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x249510: 0x5083001c  beql        $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x249510u;
    {
        const bool branch_taken_0x249510 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x249510) {
            ctx->pc = 0x249514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x249510u;
            // 0x249514: 0x8f849e64  lw          $a0, -0x619C($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942308)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x249584u;
            goto label_249584;
        }
    }
    ctx->pc = 0x249518u;
    // 0x249518: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x249518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24951c: 0x5083000f  beql        $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x24951Cu;
    {
        const bool branch_taken_0x24951c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24951c) {
            ctx->pc = 0x249520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24951Cu;
            // 0x249520: 0x8f849e64  lw          $a0, -0x619C($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942308)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24955Cu;
            goto label_24955c;
        }
    }
    ctx->pc = 0x249524u;
    // 0x249524: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x249524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x249528: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x249528u;
    {
        const bool branch_taken_0x249528 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x249528) {
            ctx->pc = 0x249538u;
            goto label_249538;
        }
    }
    ctx->pc = 0x249530u;
    // 0x249530: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x249530u;
    {
        const bool branch_taken_0x249530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249530u;
        // 0x249534: 0x8f849e58  lw          $a0, -0x61A8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942296)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249530) {
            ctx->pc = 0x2495B0u;
            goto label_2495b0;
        }
    }
    ctx->pc = 0x249538u;
label_249538:
    // 0x249538: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x249538u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24953c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24953cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249540: 0xc055ff6  jal         func_157FD8
    ctx->pc = 0x249540u;
    SET_GPR_U32(ctx, 31, 0x249548u);
    ctx->pc = 0x249544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249540u;
    // 0x249544: 0x2484bfa0  addiu       $a0, $a0, -0x4060 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x157FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157FD8u, 0x249540u, 0x249548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249548u;
label_249548:
    // 0x249548: 0x8f839e50  lw          $v1, -0x61B0($gp)
    ctx->pc = 0x249548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942288)));
    // 0x24954c: 0xaf829e64  sw          $v0, -0x619C($gp)
    ctx->pc = 0x24954cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942308), GPR_U32(ctx, 2));
    // 0x249550: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x249550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x249554: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x249554u;
    {
        const bool branch_taken_0x249554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249554u;
        // 0x249558: 0xaf839e50  sw          $v1, -0x61B0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942288), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249554) {
            ctx->pc = 0x2495ACu;
            goto label_2495ac;
        }
    }
    ctx->pc = 0x24955Cu;
label_24955c:
    // 0x24955c: 0xc05640c  jal         func_159030
    ctx->pc = 0x24955Cu;
    SET_GPR_U32(ctx, 31, 0x249564u);
    ctx->pc = 0x159030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159030u, 0x24955Cu, 0x249564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249564u;
label_249564:
    // 0x249564: 0x8f849e64  lw          $a0, -0x619C($gp)
    ctx->pc = 0x249564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942308)));
    // 0x249568: 0x8f869eac  lw          $a2, -0x6154($gp)
    ctx->pc = 0x249568u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942380)));
    // 0x24956c: 0xc056292  jal         func_158A48
    ctx->pc = 0x24956Cu;
    SET_GPR_U32(ctx, 31, 0x249574u);
    ctx->pc = 0x249570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24956Cu;
    // 0x249570: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x158A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158A48u, 0x24956Cu, 0x249574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249574u;
label_249574:
    // 0x249574: 0x8f839e50  lw          $v1, -0x61B0($gp)
    ctx->pc = 0x249574u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942288)));
    // 0x249578: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x249578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24957c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x24957Cu;
    {
        const bool branch_taken_0x24957c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24957Cu;
        // 0x249580: 0xaf839e50  sw          $v1, -0x61B0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942288), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24957c) {
            ctx->pc = 0x2495ACu;
            goto label_2495ac;
        }
    }
    ctx->pc = 0x249584u;
label_249584:
    // 0x249584: 0xc056496  jal         func_159258
    ctx->pc = 0x249584u;
    SET_GPR_U32(ctx, 31, 0x24958Cu);
    ctx->pc = 0x159258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159258u, 0x249584u, 0x24958Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24958Cu;
label_24958c:
    // 0x24958c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x24958cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x249590: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x249590u;
    {
        const bool branch_taken_0x249590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x249590) {
            ctx->pc = 0x2495ACu;
            goto label_2495ac;
        }
    }
    ctx->pc = 0x249598u;
    // 0x249598: 0xc056126  jal         func_158498
    ctx->pc = 0x249598u;
    SET_GPR_U32(ctx, 31, 0x2495A0u);
    ctx->pc = 0x24959Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249598u;
    // 0x24959c: 0x8f849e64  lw          $a0, -0x619C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942308)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x158498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158498u, 0x249598u, 0x2495A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2495A0u;
label_2495a0:
    // 0x2495a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2495a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2495a4: 0xaf809e50  sw          $zero, -0x61B0($gp)
    ctx->pc = 0x2495a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942288), GPR_U32(ctx, 0));
    // 0x2495a8: 0xaf839e8c  sw          $v1, -0x6174($gp)
    ctx->pc = 0x2495a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942348), GPR_U32(ctx, 3));
label_2495ac:
    // 0x2495ac: 0x8f849e58  lw          $a0, -0x61A8($gp)
    ctx->pc = 0x2495acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942296)));
label_2495b0:
    // 0x2495b0: 0x8f839e54  lw          $v1, -0x61AC($gp)
    ctx->pc = 0x2495b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942292)));
    // 0x2495b4: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x2495b4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2495b8: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2495B8u;
    {
        const bool branch_taken_0x2495b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2495b8) {
            ctx->pc = 0x2495BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2495B8u;
            // 0x2495bc: 0xaf849e54  sw          $a0, -0x61AC($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294942292), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2495C0u;
            goto label_2495c0;
        }
    }
    ctx->pc = 0x2495C0u;
label_2495c0:
    // 0x2495c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2495c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2495c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2495C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2495C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2495C4u;
        // 0x2495c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2495C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2495CCu;
    // 0x2495cc: 0x0  nop
    ctx->pc = 0x2495ccu;
    // NOP
    ctx->pc = 0x2495d0u;
}
