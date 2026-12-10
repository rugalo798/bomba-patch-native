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

// Function: sub_0023E3D0
// Address: 0x23e3d0 - 0x23e510
void sub_0023E3D0_0x23e3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023E3D0_0x23e3d0");
#endif

    switch (ctx->pc) {
        case 0x23e3e4u: goto label_23e3e4;
        case 0x23e408u: goto label_23e408;
        case 0x23e438u: goto label_23e438;
        case 0x23e448u: goto label_23e448;
        case 0x23e450u: goto label_23e450;
        case 0x23e494u: goto label_23e494;
        case 0x23e4a0u: goto label_23e4a0;
        case 0x23e4a8u: goto label_23e4a8;
        case 0x23e4ecu: goto label_23e4ec;
        case 0x23e4f8u: goto label_23e4f8;
        case 0x23e500u: goto label_23e500;
        default: break;
    }

    ctx->pc = 0x23e3d0u;

    // 0x23e3d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23e3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23e3d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23e3d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x23e3d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23e3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23e3dc: 0xc090ff0  jal         func_243FC0
    ctx->pc = 0x23E3DCu;
    SET_GPR_U32(ctx, 31, 0x23E3E4u);
    ctx->pc = 0x23E3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E3DCu;
    // 0x23e3e0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243FC0u, 0x23E3DCu, 0x23E3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E3E4u;
label_23e3e4:
    // 0x23e3e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x23e3e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e3e8: 0x3c04008b  lui         $a0, 0x8B
    ctx->pc = 0x23e3e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)139 << 16));
    // 0x23e3ec: 0x2484df80  addiu       $a0, $a0, -0x2080
    ctx->pc = 0x23e3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958976));
    // 0x23e3f0: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x23e3f0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x23e3f4: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x23e3f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x23e3f8: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x23e3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x23e3fc: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x23e3fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23e400: 0x10830029  beq         $a0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x23E400u;
    {
        const bool branch_taken_0x23e400 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23e400) {
            ctx->pc = 0x23E4A8u;
            goto label_23e4a8;
        }
    }
    ctx->pc = 0x23E408u;
label_23e408:
    // 0x23e408: 0x3c04008b  lui         $a0, 0x8B
    ctx->pc = 0x23e408u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)139 << 16));
    // 0x23e40c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x23e40cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23e410: 0x2484dfc0  addiu       $a0, $a0, -0x2040
    ctx->pc = 0x23e410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959040));
    // 0x23e414: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x23e414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x23e418: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x23e418u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23e41c: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x23E41Cu;
    {
        const bool branch_taken_0x23e41c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23e41c) {
            ctx->pc = 0x23E450u;
            goto label_23e450;
        }
    }
    ctx->pc = 0x23E424u;
    // 0x23e424: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23e424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23e428: 0x50830003  beql        $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23E428u;
    {
        const bool branch_taken_0x23e428 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23e428) {
            ctx->pc = 0x23E42Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E428u;
            // 0x23e42c: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E438u;
            goto label_23e438;
        }
    }
    ctx->pc = 0x23E430u;
    // 0x23e430: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x23E430u;
    {
        const bool branch_taken_0x23e430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e430) {
            ctx->pc = 0x23E4A0u;
            goto label_23e4a0;
        }
    }
    ctx->pc = 0x23E438u;
label_23e438:
    // 0x23e438: 0x3c028402  lui         $v0, 0x8402
    ctx->pc = 0x23e438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33794 << 16));
    // 0x23e43c: 0xa3839df4  sb          $v1, -0x620C($gp)
    ctx->pc = 0x23e43cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942196), (uint8_t)GPR_U32(ctx, 3));
    // 0x23e440: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x23E440u;
    SET_GPR_U32(ctx, 31, 0x23E448u);
    ctx->pc = 0x23E444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E440u;
    // 0x23e444: 0x34448400  ori         $a0, $v0, 0x8400 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33792);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x23E440u, 0x23E448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E448u;
label_23e448:
    // 0x23e448: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x23E448u;
    {
        const bool branch_taken_0x23e448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e448) {
            ctx->pc = 0x23E4A0u;
            goto label_23e4a0;
        }
    }
    ctx->pc = 0x23E450u;
label_23e450:
    // 0x23e450: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x23e450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x23e454: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x23e454u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x23e458: 0x2442c530  addiu       $v0, $v0, -0x3AD0
    ctx->pc = 0x23e458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952240));
    // 0x23e45c: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x23e45cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x23e460: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x23e460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x23e464: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x23e464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23e468: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x23e468u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x23e46c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x23e46cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x23e470: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x23e470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x23e474: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x23e474u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23e478: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x23e478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x23e47c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x23e47cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x23e480: 0x2442c910  addiu       $v0, $v0, -0x36F0
    ctx->pc = 0x23e480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953232));
    // 0x23e484: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23e484u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23e488: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23e488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23e48c: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x23E48Cu;
    SET_GPR_U32(ctx, 31, 0x23E494u);
    ctx->pc = 0x23E490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E48Cu;
    // 0x23e490: 0xa0460000  sb          $a2, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x23E48Cu, 0x23E494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E494u;
label_23e494:
    // 0x23e494: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x23e494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x23e498: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x23E498u;
    SET_GPR_U32(ctx, 31, 0x23E4A0u);
    ctx->pc = 0x23E49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E498u;
    // 0x23e49c: 0x34448401  ori         $a0, $v0, 0x8401 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33793);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x23E498u, 0x23E4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E4A0u;
label_23e4a0:
    // 0x23e4a0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x23E4A0u;
    {
        const bool branch_taken_0x23e4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E4A0u;
        // 0x23e4a4: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e4a0) {
            ctx->pc = 0x23E500u;
            goto label_23e500;
        }
    }
    ctx->pc = 0x23E4A8u;
label_23e4a8:
    // 0x23e4a8: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x23e4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x23e4ac: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x23e4acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x23e4b0: 0x2442c530  addiu       $v0, $v0, -0x3AD0
    ctx->pc = 0x23e4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952240));
    // 0x23e4b4: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x23e4b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x23e4b8: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x23e4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x23e4bc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x23e4bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23e4c0: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x23e4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x23e4c4: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x23e4c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x23e4c8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x23e4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x23e4cc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x23e4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23e4d0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x23e4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x23e4d4: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x23e4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x23e4d8: 0x2442c910  addiu       $v0, $v0, -0x36F0
    ctx->pc = 0x23e4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953232));
    // 0x23e4dc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23e4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23e4e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23e4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23e4e4: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x23E4E4u;
    SET_GPR_U32(ctx, 31, 0x23E4ECu);
    ctx->pc = 0x23E4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E4E4u;
    // 0x23e4e8: 0xa0460000  sb          $a2, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x23E4E4u, 0x23E4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E4ECu;
label_23e4ec:
    // 0x23e4ec: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x23e4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x23e4f0: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x23E4F0u;
    SET_GPR_U32(ctx, 31, 0x23E4F8u);
    ctx->pc = 0x23E4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E4F0u;
    // 0x23e4f4: 0x3444f802  ori         $a0, $v0, 0xF802 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63490);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x23E4F0u, 0x23E4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E4F8u;
label_23e4f8:
    // 0x23e4f8: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x23E4F8u;
    {
        const bool branch_taken_0x23e4f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e4f8) {
            ctx->pc = 0x23E408u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23e408;
        }
    }
    ctx->pc = 0x23E500u;
label_23e500:
    // 0x23e500: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23e500u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23e504: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23e504u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23e508: 0x3e00008  jr          $ra
    ctx->pc = 0x23E508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E508u;
        // 0x23e50c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E510u;
}
