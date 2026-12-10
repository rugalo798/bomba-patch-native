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

// Function: sub_00169298
// Address: 0x169298 - 0x169388
void sub_00169298_0x169298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00169298_0x169298");
#endif

    switch (ctx->pc) {
        case 0x1692bcu: goto label_1692bc;
        case 0x1692d8u: goto label_1692d8;
        case 0x16931cu: goto label_16931c;
        case 0x169338u: goto label_169338;
        case 0x169364u: goto label_169364;
        default: break;
    }

    ctx->pc = 0x169298u;

    // 0x169298: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x169298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16929c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16929cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1692a0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1692a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1692a4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1692a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1692a8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1692a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1692ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1692acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1692b0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1692b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1692b4: 0xc05c5f6  jal         func_1717D8
    ctx->pc = 0x1692B4u;
    SET_GPR_U32(ctx, 31, 0x1692BCu);
    ctx->pc = 0x1692B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1692B4u;
    // 0x1692b8: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x1692B4u, 0x1692BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1692BCu;
label_1692bc:
    // 0x1692bc: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1692bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x1692c0: 0x24517860  addiu       $s1, $v0, 0x7860
    ctx->pc = 0x1692c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30816));
    // 0x1692c4: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x1692c4u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x367860u));
    // 0x1692c8: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1692C8u;
    {
        const bool branch_taken_0x1692c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1692CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1692C8u;
        // 0x1692cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1692c8) {
            ctx->pc = 0x1692FCu;
            goto label_1692fc;
        }
    }
    ctx->pc = 0x1692D0u;
    // 0x1692d0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1692d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1692d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1692d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1692d8:
    // 0x1692d8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1692d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1692dc: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x1692dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x1692e0: 0x28a20020  slti        $v0, $a1, 0x20
    ctx->pc = 0x1692e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1692e4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1692E4u;
    {
        const bool branch_taken_0x1692e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1692E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1692E4u;
        // 0x1692e8: 0x51980  sll         $v1, $a1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1692e4) {
            ctx->pc = 0x1692FCu;
            goto label_1692fc;
        }
    }
    ctx->pc = 0x1692ECu;
    // 0x1692ec: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x1692ecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1692f0: 0x0  nop
    ctx->pc = 0x1692f0u;
    // NOP
    // 0x1692f4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1692F4u;
    {
        const bool branch_taken_0x1692f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1692F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1692F4u;
        // 0x1692f8: 0x668821  addu        $s1, $v1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1692f4) {
            ctx->pc = 0x1692D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1692d8;
        }
    }
    ctx->pc = 0x1692FCu;
label_1692fc:
    // 0x1692fc: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1692fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x169300: 0x14a20009  bne         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x169300u;
    {
        const bool branch_taken_0x169300 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x169304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169300u;
        // 0x169304: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169300) {
            ctx->pc = 0x169328u;
            goto label_169328;
        }
    }
    ctx->pc = 0x169308u;
    // 0x169308: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x169308u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16930c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x16930cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x169310: 0x2484c550  addiu       $a0, $a0, -0x3AB0
    ctx->pc = 0x169310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952272));
    // 0x169314: 0xc057124  jal         func_15C490
    ctx->pc = 0x169314u;
    SET_GPR_U32(ctx, 31, 0x16931Cu);
    ctx->pc = 0x169318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169314u;
    // 0x169318: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x169314u, 0x16931Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16931Cu;
label_16931c:
    // 0x16931c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x16931Cu;
    {
        const bool branch_taken_0x16931c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x169320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16931Cu;
        // 0x169320: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16931c) {
            ctx->pc = 0x16935Cu;
            goto label_16935c;
        }
    }
    ctx->pc = 0x169324u;
    // 0x169324: 0x0  nop
    ctx->pc = 0x169324u;
    // NOP
label_169328:
    // 0x169328: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x169328u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16932c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x16932cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x169330: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x169330u;
    SET_GPR_U32(ctx, 31, 0x169338u);
    ctx->pc = 0x169334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169330u;
    // 0x169334: 0x24100040  addiu       $s0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x169330u, 0x169338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169338u;
label_169338:
    // 0x169338: 0xa2200001  sb          $zero, 0x1($s1)
    ctx->pc = 0x169338u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x16933c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16933cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x169340: 0xae300038  sw          $s0, 0x38($s1)
    ctx->pc = 0x169340u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 16));
    // 0x169344: 0xae320004  sw          $s2, 0x4($s1)
    ctx->pc = 0x169344u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 18));
    // 0x169348: 0xae330008  sw          $s3, 0x8($s1)
    ctx->pc = 0x169348u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 19));
    // 0x16934c: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x16934cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x169350: 0xa2200002  sb          $zero, 0x2($s1)
    ctx->pc = 0x169350u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x169354: 0xae220030  sw          $v0, 0x30($s1)
    ctx->pc = 0x169354u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
    // 0x169358: 0xae200034  sw          $zero, 0x34($s1)
    ctx->pc = 0x169358u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
label_16935c:
    // 0x16935c: 0xc05c5fc  jal         func_1717F0
    ctx->pc = 0x16935Cu;
    SET_GPR_U32(ctx, 31, 0x169364u);
    ctx->pc = 0x1717F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717F0u, 0x16935Cu, 0x169364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169364u;
label_169364:
    // 0x169364: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x169364u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169368: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x169368u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16936c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16936cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x169370: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x169370u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x169374: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x169374u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x169378: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x169378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16937c: 0x3e00008  jr          $ra
    ctx->pc = 0x16937Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x169380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16937Cu;
        // 0x169380: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16937Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x169384u;
    // 0x169384: 0x0  nop
    ctx->pc = 0x169384u;
    // NOP
    ctx->pc = 0x169388u;
}
