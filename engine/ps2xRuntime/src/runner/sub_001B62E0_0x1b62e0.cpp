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

// Function: sub_001B62E0
// Address: 0x1b62e0 - 0x1b64a0
void sub_001B62E0_0x1b62e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B62E0_0x1b62e0");
#endif

    switch (ctx->pc) {
        case 0x1b6318u: goto label_1b6318;
        case 0x1b632cu: goto label_1b632c;
        case 0x1b6334u: goto label_1b6334;
        case 0x1b6398u: goto label_1b6398;
        case 0x1b63f0u: goto label_1b63f0;
        case 0x1b640cu: goto label_1b640c;
        case 0x1b6418u: goto label_1b6418;
        case 0x1b6428u: goto label_1b6428;
        case 0x1b6434u: goto label_1b6434;
        case 0x1b6454u: goto label_1b6454;
        case 0x1b6460u: goto label_1b6460;
        case 0x1b6478u: goto label_1b6478;
        case 0x1b6480u: goto label_1b6480;
        case 0x1b6488u: goto label_1b6488;
        default: break;
    }

    ctx->pc = 0x1b62e0u;

    // 0x1b62e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1b62e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1b62e4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1b62e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1b62e8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1b62e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1b62ec: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1b62ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1b62f0: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x1b62f0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b62f4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b62f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b62f8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1b62f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b62fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b62fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b6300: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1b6300u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6304: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b6304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b6308: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b6308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b630c: 0x8f849c24  lw          $a0, -0x63DC($gp)
    ctx->pc = 0x1b630cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941732)));
    // 0x1b6310: 0xc06db40  jal         func_1B6D00
    ctx->pc = 0x1B6310u;
    SET_GPR_U32(ctx, 31, 0x1B6318u);
    ctx->pc = 0x1B6314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6310u;
    // 0x1b6314: 0x2412ffff  addiu       $s2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6D00u, 0x1B6310u, 0x1B6318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6318u;
label_1b6318:
    // 0x1b6318: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b6318u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b631c: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1B631Cu;
    {
        const bool branch_taken_0x1b631c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b631c) {
            ctx->pc = 0x1B6354u;
            goto label_1b6354;
        }
    }
    ctx->pc = 0x1B6324u;
    // 0x1b6324: 0xc06da18  jal         func_1B6860
    ctx->pc = 0x1B6324u;
    SET_GPR_U32(ctx, 31, 0x1B632Cu);
    ctx->pc = 0x1B6328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6324u;
    // 0x1b6328: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6860u, 0x1B6324u, 0x1B632Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B632Cu;
label_1b632c:
    // 0x1b632c: 0xc06dae8  jal         func_1B6BA0
    ctx->pc = 0x1B632Cu;
    SET_GPR_U32(ctx, 31, 0x1B6334u);
    ctx->pc = 0x1B6330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B632Cu;
    // 0x1b6330: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6BA0u, 0x1B632Cu, 0x1B6334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6334u;
label_1b6334:
    // 0x1b6334: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B6334u;
    {
        const bool branch_taken_0x1b6334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6334) {
            ctx->pc = 0x1B6350u;
            goto label_1b6350;
        }
    }
    ctx->pc = 0x1B633Cu;
    // 0x1b633c: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x1b633cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b6340: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x1b6340u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x1b6344: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x1b6344u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x1b6348: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x1b6348u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b634c: 0xa0400003  sb          $zero, 0x3($v0)
    ctx->pc = 0x1b634cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 0));
label_1b6350:
    // 0x1b6350: 0x84520000  lh          $s2, 0x0($v0)
    ctx->pc = 0x1b6350u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_1b6354:
    // 0x1b6354: 0x1a40001b  blez        $s2, . + 4 + (0x1B << 2)
    ctx->pc = 0x1B6354u;
    {
        const bool branch_taken_0x1b6354 = (GPR_S64(ctx, 18) <= 0);
        if (branch_taken_0x1b6354) {
            ctx->pc = 0x1B63C4u;
            goto label_1b63c4;
        }
    }
    ctx->pc = 0x1B635Cu;
    // 0x1b635c: 0x2e410281  sltiu       $at, $s2, 0x281
    ctx->pc = 0x1b635cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)641) ? 1 : 0);
    // 0x1b6360: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x1B6360u;
    {
        const bool branch_taken_0x1b6360 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6360) {
            ctx->pc = 0x1B63C4u;
            goto label_1b63c4;
        }
    }
    ctx->pc = 0x1B6368u;
    // 0x1b6368: 0x1a40000f  blez        $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x1B6368u;
    {
        const bool branch_taken_0x1b6368 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x1B636Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6368u;
        // 0x1b636c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6368) {
            ctx->pc = 0x1B63A8u;
            goto label_1b63a8;
        }
    }
    ctx->pc = 0x1B6370u;
    // 0x1b6370: 0x2e410281  sltiu       $at, $s2, 0x281
    ctx->pc = 0x1b6370u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)641) ? 1 : 0);
    // 0x1b6374: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1B6374u;
    {
        const bool branch_taken_0x1b6374 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6374) {
            ctx->pc = 0x1B63A8u;
            goto label_1b63a8;
        }
    }
    ctx->pc = 0x1B637Cu;
    // 0x1b637c: 0x2643ffff  addiu       $v1, $s2, -0x1
    ctx->pc = 0x1b637cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1b6380: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b6380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b6384: 0x244244d0  addiu       $v0, $v0, 0x44D0
    ctx->pc = 0x1b6384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17616));
    // 0x1b6388: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1b6388u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b638c: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x1b638cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b6390: 0xc06db18  jal         func_1B6C60
    ctx->pc = 0x1B6390u;
    SET_GPR_U32(ctx, 31, 0x1B6398u);
    ctx->pc = 0x1B6394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6390u;
    // 0x1b6394: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C60u, 0x1B6390u, 0x1B6398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6398u;
label_1b6398:
    // 0x1b6398: 0x8f839c24  lw          $v1, -0x63DC($gp)
    ctx->pc = 0x1b6398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941732)));
    // 0x1b639c: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B639Cu;
    {
        const bool branch_taken_0x1b639c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b639c) {
            ctx->pc = 0x1B63A8u;
            goto label_1b63a8;
        }
    }
    ctx->pc = 0x1B63A4u;
    // 0x1b63a4: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x1b63a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b63a8:
    // 0x1b63a8: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B63A8u;
    {
        const bool branch_taken_0x1b63a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b63a8) {
            ctx->pc = 0x1B63C4u;
            goto label_1b63c4;
        }
    }
    ctx->pc = 0x1B63B0u;
    // 0x1b63b0: 0xa6340004  sh          $s4, 0x4($s1)
    ctx->pc = 0x1b63b0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 20));
    // 0x1b63b4: 0xae350008  sw          $s5, 0x8($s1)
    ctx->pc = 0x1b63b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 21));
    // 0x1b63b8: 0xae33000c  sw          $s3, 0xC($s1)
    ctx->pc = 0x1b63b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 19));
    // 0x1b63bc: 0xa2200002  sb          $zero, 0x2($s1)
    ctx->pc = 0x1b63bcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b63c0: 0xa2200003  sb          $zero, 0x3($s1)
    ctx->pc = 0x1b63c0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 0));
label_1b63c4:
    // 0x1b63c4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1b63c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b63c8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1b63c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b63cc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1b63ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b63d0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1b63d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b63d4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b63d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b63d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b63d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b63dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b63dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b63e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b63e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b63e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B63E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B63E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B63E4u;
        // 0x1b63e8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B63E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B63ECu;
    // 0x1b63ec: 0x0  nop
    ctx->pc = 0x1b63ecu;
    // NOP
label_1b63f0:
    // 0x1b63f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b63f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b63f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b63f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b63f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b63f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b63fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b63fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b6400: 0x8f829c24  lw          $v0, -0x63DC($gp)
    ctx->pc = 0x1b6400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941732)));
    // 0x1b6404: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1B6404u;
    {
        const bool branch_taken_0x1b6404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6404) {
            ctx->pc = 0x1B6478u;
            goto label_1b6478;
        }
    }
    ctx->pc = 0x1B640Cu;
label_1b640c:
    // 0x1b640c: 0x3c100050  lui         $s0, 0x50
    ctx->pc = 0x1b640cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)80 << 16));
    // 0x1b6410: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b6410u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6414: 0x261044d0  addiu       $s0, $s0, 0x44D0
    ctx->pc = 0x1b6414u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17616));
label_1b6418:
    // 0x1b6418: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b6418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b641c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b641cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6420: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1B6420u;
    SET_GPR_U32(ctx, 31, 0x1B6428u);
    ctx->pc = 0x1B6424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6420u;
    // 0x1b6424: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1B6420u, 0x1B6428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6428u;
label_1b6428:
    // 0x1b6428: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x1b6428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1b642c: 0xc06db0c  jal         func_1B6C30
    ctx->pc = 0x1B642Cu;
    SET_GPR_U32(ctx, 31, 0x1B6434u);
    ctx->pc = 0x1B6430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B642Cu;
    // 0x1b6430: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C30u, 0x1B642Cu, 0x1B6434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6434u;
label_1b6434:
    // 0x1b6434: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b6434u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b6438: 0xa6110000  sh          $s1, 0x0($s0)
    ctx->pc = 0x1b6438u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 17));
    // 0x1b643c: 0x2e220280  sltiu       $v0, $s1, 0x280
    ctx->pc = 0x1b643cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)640) ? 1 : 0);
    // 0x1b6440: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1B6440u;
    {
        const bool branch_taken_0x1b6440 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6440u;
        // 0x1b6444: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6440) {
            ctx->pc = 0x1B6418u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b6418;
        }
    }
    ctx->pc = 0x1B6448u;
    // 0x1b6448: 0x3c100050  lui         $s0, 0x50
    ctx->pc = 0x1b6448u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)80 << 16));
    // 0x1b644c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b644cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6450: 0x261044d0  addiu       $s0, $s0, 0x44D0
    ctx->pc = 0x1b6450u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17616));
label_1b6454:
    // 0x1b6454: 0x8f849c24  lw          $a0, -0x63DC($gp)
    ctx->pc = 0x1b6454u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941732)));
    // 0x1b6458: 0xc06db48  jal         func_1B6D20
    ctx->pc = 0x1B6458u;
    SET_GPR_U32(ctx, 31, 0x1B6460u);
    ctx->pc = 0x1B645Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6458u;
    // 0x1b645c: 0x26050010  addiu       $a1, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6D20u, 0x1B6458u, 0x1B6460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6460u;
label_1b6460:
    // 0x1b6460: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b6460u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b6464: 0x2e230280  sltiu       $v1, $s1, 0x280
    ctx->pc = 0x1b6464u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)640) ? 1 : 0);
    // 0x1b6468: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B6468u;
    {
        const bool branch_taken_0x1b6468 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6468u;
        // 0x1b646c: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6468) {
            ctx->pc = 0x1B6454u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b6454;
        }
    }
    ctx->pc = 0x1B6470u;
    // 0x1b6470: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B6470u;
    {
        const bool branch_taken_0x1b6470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6470u;
        // 0x1b6474: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6470) {
            ctx->pc = 0x1B6488u;
            goto label_1b6488;
        }
    }
    ctx->pc = 0x1B6478u;
label_1b6478:
    // 0x1b6478: 0xc06dbe0  jal         func_1B6F80
    ctx->pc = 0x1B6478u;
    SET_GPR_U32(ctx, 31, 0x1B6480u);
    ctx->pc = 0x1B6F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6F80u, 0x1B6478u, 0x1B6480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6480u;
label_1b6480:
    // 0x1b6480: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x1B6480u;
    {
        const bool branch_taken_0x1b6480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6480u;
        // 0x1b6484: 0xaf829c24  sw          $v0, -0x63DC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941732), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6480) {
            ctx->pc = 0x1B640Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b640c;
        }
    }
    ctx->pc = 0x1B6488u;
label_1b6488:
    // 0x1b6488: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b6488u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b648c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b648cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6490: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6490u;
        // 0x1b6494: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6498u;
    // 0x1b6498: 0x0  nop
    ctx->pc = 0x1b6498u;
    // NOP
    // 0x1b649c: 0x0  nop
    ctx->pc = 0x1b649cu;
    // NOP
    ctx->pc = 0x1b64a0u;
}
