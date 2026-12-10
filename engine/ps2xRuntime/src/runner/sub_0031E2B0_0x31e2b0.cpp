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

// Function: sub_0031E2B0
// Address: 0x31e2b0 - 0x31e800
void sub_0031E2B0_0x31e2b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031E2B0_0x31e2b0");
#endif

    switch (ctx->pc) {
        case 0x31e2f0u: goto label_31e2f0;
        case 0x31e308u: goto label_31e308;
        case 0x31e324u: goto label_31e324;
        case 0x31e32cu: goto label_31e32c;
        case 0x31e33cu: goto label_31e33c;
        case 0x31e348u: goto label_31e348;
        case 0x31e354u: goto label_31e354;
        case 0x31e364u: goto label_31e364;
        case 0x31e374u: goto label_31e374;
        case 0x31e388u: goto label_31e388;
        case 0x31e394u: goto label_31e394;
        case 0x31e3b8u: goto label_31e3b8;
        case 0x31e3c4u: goto label_31e3c4;
        case 0x31e3d0u: goto label_31e3d0;
        case 0x31e40cu: goto label_31e40c;
        case 0x31e464u: goto label_31e464;
        case 0x31e474u: goto label_31e474;
        case 0x31e490u: goto label_31e490;
        case 0x31e4a0u: goto label_31e4a0;
        case 0x31e4b4u: goto label_31e4b4;
        case 0x31e4c4u: goto label_31e4c4;
        case 0x31e4e4u: goto label_31e4e4;
        case 0x31e4f4u: goto label_31e4f4;
        case 0x31e504u: goto label_31e504;
        case 0x31e514u: goto label_31e514;
        case 0x31e524u: goto label_31e524;
        case 0x31e534u: goto label_31e534;
        case 0x31e544u: goto label_31e544;
        case 0x31e554u: goto label_31e554;
        case 0x31e55cu: goto label_31e55c;
        case 0x31e56cu: goto label_31e56c;
        case 0x31e580u: goto label_31e580;
        case 0x31e594u: goto label_31e594;
        case 0x31e5a8u: goto label_31e5a8;
        case 0x31e5c4u: goto label_31e5c4;
        case 0x31e5f4u: goto label_31e5f4;
        case 0x31e600u: goto label_31e600;
        case 0x31e630u: goto label_31e630;
        case 0x31e658u: goto label_31e658;
        case 0x31e664u: goto label_31e664;
        case 0x31e690u: goto label_31e690;
        case 0x31e694u: goto label_31e694;
        case 0x31e6a4u: goto label_31e6a4;
        case 0x31e6b8u: goto label_31e6b8;
        case 0x31e6ccu: goto label_31e6cc;
        case 0x31e6e0u: goto label_31e6e0;
        case 0x31e6f4u: goto label_31e6f4;
        case 0x31e708u: goto label_31e708;
        case 0x31e718u: goto label_31e718;
        case 0x31e72cu: goto label_31e72c;
        case 0x31e740u: goto label_31e740;
        case 0x31e754u: goto label_31e754;
        case 0x31e768u: goto label_31e768;
        case 0x31e77cu: goto label_31e77c;
        case 0x31e790u: goto label_31e790;
        case 0x31e7a4u: goto label_31e7a4;
        case 0x31e7acu: goto label_31e7ac;
        case 0x31e7b8u: goto label_31e7b8;
        case 0x31e7c0u: goto label_31e7c0;
        case 0x31e7c8u: goto label_31e7c8;
        default: break;
    }

    ctx->pc = 0x31e2b0u;

    // 0x31e2b0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x31e2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x31e2b4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x31e2b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x31e2b8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x31e2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x31e2bc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x31e2bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x31e2c0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x31e2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x31e2c4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x31e2c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x31e2c8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x31e2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x31e2cc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x31e2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x31e2d0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x31e2d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e2d4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x31e2d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e2d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x31e2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x31e2dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31e2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31e2e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31e2e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e2e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x31e2e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e2e8: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x31E2E8u;
    SET_GPR_U32(ctx, 31, 0x31E2F0u);
    ctx->pc = 0x31E2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E2E8u;
    // 0x31e2ec: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x31E2E8u, 0x31E2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E2F0u;
label_31e2f0:
    // 0x31e2f0: 0x8e710048  lw          $s1, 0x48($s3)
    ctx->pc = 0x31e2f0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
    // 0x31e2f4: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x31e2f4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x31e2f8: 0x8e750044  lw          $s5, 0x44($s3)
    ctx->pc = 0x31e2f8u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
    // 0x31e2fc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x31e2fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e300: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x31E300u;
    SET_GPR_U32(ctx, 31, 0x31E308u);
    ctx->pc = 0x31E304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E300u;
    // 0x31e304: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x31E300u, 0x31E308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E308u;
label_31e308:
    // 0x31e308: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31e308u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e30c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x31e30cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x31e310: 0x90421911  lbu         $v0, 0x1911($v0)
    ctx->pc = 0x31e310u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571911u));
    // 0x31e314: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31E314u;
    {
        const bool branch_taken_0x31e314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31e314) {
            ctx->pc = 0x31E324u;
            goto label_31e324;
        }
    }
    ctx->pc = 0x31E31Cu;
    // 0x31e31c: 0x1000012a  b           . + 4 + (0x12A << 2)
    ctx->pc = 0x31E31Cu;
    {
        const bool branch_taken_0x31e31c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E31Cu;
        // 0x31e320: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e31c) {
            ctx->pc = 0x31E7C8u;
            goto label_31e7c8;
        }
    }
    ctx->pc = 0x31E324u;
label_31e324:
    // 0x31e324: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x31E324u;
    SET_GPR_U32(ctx, 31, 0x31E32Cu);
    ctx->pc = 0x31E328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E324u;
    // 0x31e328: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x31E324u, 0x31E32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E32Cu;
label_31e32c:
    // 0x31e32c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31E32Cu;
    {
        const bool branch_taken_0x31e32c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31e32c) {
            ctx->pc = 0x31E33Cu;
            goto label_31e33c;
        }
    }
    ctx->pc = 0x31E334u;
    // 0x31e334: 0x10000124  b           . + 4 + (0x124 << 2)
    ctx->pc = 0x31E334u;
    {
        const bool branch_taken_0x31e334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E334u;
        // 0x31e338: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e334) {
            ctx->pc = 0x31E7C8u;
            goto label_31e7c8;
        }
    }
    ctx->pc = 0x31E33Cu;
label_31e33c:
    // 0x31e33c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x31e33cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e340: 0xc0c5ce4  jal         func_317390
    ctx->pc = 0x31E340u;
    SET_GPR_U32(ctx, 31, 0x31E348u);
    ctx->pc = 0x31E344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E340u;
    // 0x31e344: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317390u, 0x31E340u, 0x31E348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E348u;
label_31e348:
    // 0x31e348: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x31e348u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x31e34c: 0xc0c26f0  jal         func_309BC0
    ctx->pc = 0x31E34Cu;
    SET_GPR_U32(ctx, 31, 0x31E354u);
    ctx->pc = 0x31E350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E34Cu;
    // 0x31e350: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC0u, 0x31E34Cu, 0x31E354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E354u;
label_31e354:
    // 0x31e354: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31E354u;
    {
        const bool branch_taken_0x31e354 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31e354) {
            ctx->pc = 0x31E364u;
            goto label_31e364;
        }
    }
    ctx->pc = 0x31E35Cu;
    // 0x31e35c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x31E35Cu;
    {
        const bool branch_taken_0x31e35c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E35Cu;
        // 0x31e360: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e35c) {
            ctx->pc = 0x31E378u;
            goto label_31e378;
        }
    }
    ctx->pc = 0x31E364u;
label_31e364:
    // 0x31e364: 0x16300003  bne         $s1, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31E364u;
    {
        const bool branch_taken_0x31e364 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        if (branch_taken_0x31e364) {
            ctx->pc = 0x31E374u;
            goto label_31e374;
        }
    }
    ctx->pc = 0x31E36Cu;
    // 0x31e36c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x31E36Cu;
    {
        const bool branch_taken_0x31e36c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E36Cu;
        // 0x31e370: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e36c) {
            ctx->pc = 0x31E378u;
            goto label_31e378;
        }
    }
    ctx->pc = 0x31E374u;
label_31e374:
    // 0x31e374: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x31e374u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31e378:
    // 0x31e378: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31E378u;
    {
        const bool branch_taken_0x31e378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31e378) {
            ctx->pc = 0x31E388u;
            goto label_31e388;
        }
    }
    ctx->pc = 0x31E380u;
    // 0x31e380: 0x10000111  b           . + 4 + (0x111 << 2)
    ctx->pc = 0x31E380u;
    {
        const bool branch_taken_0x31e380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E380u;
        // 0x31e384: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e380) {
            ctx->pc = 0x31E7C8u;
            goto label_31e7c8;
        }
    }
    ctx->pc = 0x31E388u;
label_31e388:
    // 0x31e388: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x31e388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x31e38c: 0xc0bd044  jal         func_2F4110
    ctx->pc = 0x31E38Cu;
    SET_GPR_U32(ctx, 31, 0x31E394u);
    ctx->pc = 0x31E390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E38Cu;
    // 0x31e390: 0x27a500b4  addiu       $a1, $sp, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4110u, 0x31E38Cu, 0x31E394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E394u;
label_31e394:
    // 0x31e394: 0x3a02000d  xori        $v0, $s0, 0xD
    ctx->pc = 0x31e394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)13);
    // 0x31e398: 0x27a400bc  addiu       $a0, $sp, 0xBC
    ctx->pc = 0x31e398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x31e39c: 0x2c5e0001  sltiu       $fp, $v0, 0x1
    ctx->pc = 0x31e39cu;
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31e3a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x31e3a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e3a4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x31e3a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e3a8: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x31e3a8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e3ac: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x31e3acu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e3b0: 0xc0bd33c  jal         func_2F4CF0
    ctx->pc = 0x31E3B0u;
    SET_GPR_U32(ctx, 31, 0x31E3B8u);
    ctx->pc = 0x31E3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E3B0u;
    // 0x31e3b4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4CF0u, 0x31E3B0u, 0x31E3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E3B8u;
label_31e3b8:
    // 0x31e3b8: 0x27a400be  addiu       $a0, $sp, 0xBE
    ctx->pc = 0x31e3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 190));
    // 0x31e3bc: 0xc0bd33c  jal         func_2F4CF0
    ctx->pc = 0x31E3BCu;
    SET_GPR_U32(ctx, 31, 0x31E3C4u);
    ctx->pc = 0x31E3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E3BCu;
    // 0x31e3c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4CF0u, 0x31E3BCu, 0x31E3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E3C4u;
label_31e3c4:
    // 0x31e3c4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31e3c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e3c8: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x31E3C8u;
    SET_GPR_U32(ctx, 31, 0x31E3D0u);
    ctx->pc = 0x31E3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E3C8u;
    // 0x31e3cc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x31E3C8u, 0x31E3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E3D0u;
label_31e3d0:
    // 0x31e3d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x31e3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31e3d4: 0x10440019  beq         $v0, $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x31E3D4u;
    {
        const bool branch_taken_0x31e3d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x31e3d4) {
            ctx->pc = 0x31E43Cu;
            goto label_31e43c;
        }
    }
    ctx->pc = 0x31E3DCu;
    // 0x31e3dc: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x31e3dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x31e3e0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x31e3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x31e3e4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x31e3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x31e3e8: 0x8c4200b0  lw          $v0, 0xB0($v0)
    ctx->pc = 0x31e3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 176)));
    // 0x31e3ec: 0x28410037  slti        $at, $v0, 0x37
    ctx->pc = 0x31e3ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)55) ? 1 : 0);
    // 0x31e3f0: 0x102000ee  beqz        $at, . + 4 + (0xEE << 2)
    ctx->pc = 0x31E3F0u;
    {
        const bool branch_taken_0x31e3f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x31e3f0) {
            ctx->pc = 0x31E7ACu;
            goto label_31e7ac;
        }
    }
    ctx->pc = 0x31E3F8u;
    // 0x31e3f8: 0x2841002e  slti        $at, $v0, 0x2E
    ctx->pc = 0x31e3f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)46) ? 1 : 0);
    // 0x31e3fc: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x31E3FCu;
    {
        const bool branch_taken_0x31e3fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x31e3fc) {
            ctx->pc = 0x31E40Cu;
            goto label_31e40c;
        }
    }
    ctx->pc = 0x31E404u;
    // 0x31e404: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x31e404u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e408: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x31e408u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31e40c:
    // 0x31e40c: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x31e40cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x31e410: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x31e410u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x31e414: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x31e414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31e418: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x31e418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x31e41c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x31e41cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x31e420: 0x846300bc  lh          $v1, 0xBC($v1)
    ctx->pc = 0x31e420u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 188)));
    // 0x31e424: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x31e424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x31e428: 0x844200bc  lh          $v0, 0xBC($v0)
    ctx->pc = 0x31e428u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 188)));
    // 0x31e42c: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x31e42cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x31e430: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x31E430u;
    {
        const bool branch_taken_0x31e430 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x31e430) {
            ctx->pc = 0x31E43Cu;
            goto label_31e43c;
        }
    }
    ctx->pc = 0x31E438u;
    // 0x31e438: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x31e438u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31e43c:
    // 0x31e43c: 0x2351025  or          $v0, $s1, $s5
    ctx->pc = 0x31e43cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | GPR_U64(ctx, 21));
    // 0x31e440: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x31e440u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x31e444: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x31E444u;
    {
        const bool branch_taken_0x31e444 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31e444) {
            ctx->pc = 0x31E458u;
            goto label_31e458;
        }
    }
    ctx->pc = 0x31E44Cu;
    // 0x31e44c: 0x9382a184  lbu         $v0, -0x5E7C($gp)
    ctx->pc = 0x31e44cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943108)));
    // 0x31e450: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x31e450u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x31e454: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31e454u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_31e458:
    // 0x31e458: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31e458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e45c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E45Cu;
    SET_GPR_U32(ctx, 31, 0x31E464u);
    ctx->pc = 0x31E460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E45Cu;
    // 0x31e460: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E45Cu, 0x31E464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E464u;
label_31e464:
    // 0x31e464: 0x9386a264  lbu         $a2, -0x5D9C($gp)
    ctx->pc = 0x31e464u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943332)));
    // 0x31e468: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31e468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e46c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E46Cu;
    SET_GPR_U32(ctx, 31, 0x31E474u);
    ctx->pc = 0x31E470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E46Cu;
    // 0x31e470: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E46Cu, 0x31E474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E474u;
label_31e474:
    // 0x31e474: 0x11302b  sltu        $a2, $zero, $s1
    ctx->pc = 0x31e474u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x31e478: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x31E478u;
    {
        const bool branch_taken_0x31e478 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x31e478) {
            ctx->pc = 0x31E484u;
            goto label_31e484;
        }
    }
    ctx->pc = 0x31E480u;
    // 0x31e480: 0x15302b  sltu        $a2, $zero, $s5
    ctx->pc = 0x31e480u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_31e484:
    // 0x31e484: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31e484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e488: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E488u;
    SET_GPR_U32(ctx, 31, 0x31E490u);
    ctx->pc = 0x31E48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E488u;
    // 0x31e48c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E488u, 0x31E490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E490u;
label_31e490:
    // 0x31e490: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x31e490u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e494: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31e494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e498: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E498u;
    SET_GPR_U32(ctx, 31, 0x31E4A0u);
    ctx->pc = 0x31E49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E498u;
    // 0x31e49c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E498u, 0x31E4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E4A0u;
label_31e4a0:
    // 0x31e4a0: 0x2a02000e  slti        $v0, $s0, 0xE
    ctx->pc = 0x31e4a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x31e4a4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31e4a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e4a8: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31e4a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31e4ac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E4ACu;
    SET_GPR_U32(ctx, 31, 0x31E4B4u);
    ctx->pc = 0x31E4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E4ACu;
    // 0x31e4b0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E4ACu, 0x31E4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E4B4u;
label_31e4b4:
    // 0x31e4b4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31e4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e4b8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x31e4b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x31e4bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E4BCu;
    SET_GPR_U32(ctx, 31, 0x31E4C4u);
    ctx->pc = 0x31E4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E4BCu;
    // 0x31e4c0: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E4BCu, 0x31E4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E4C4u;
label_31e4c4:
    // 0x31e4c4: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x31e4c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x31e4c8: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31e4c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31e4cc: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x31E4CCu;
    {
        const bool branch_taken_0x31e4cc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31e4cc) {
            ctx->pc = 0x31E4D8u;
            goto label_31e4d8;
        }
    }
    ctx->pc = 0x31E4D4u;
    // 0x31e4d4: 0x11302b  sltu        $a2, $zero, $s1
    ctx->pc = 0x31e4d4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_31e4d8:
    // 0x31e4d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31e4d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e4dc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E4DCu;
    SET_GPR_U32(ctx, 31, 0x31E4E4u);
    ctx->pc = 0x31E4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E4DCu;
    // 0x31e4e0: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E4DCu, 0x31E4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E4E4u;
label_31e4e4:
    // 0x31e4e4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31e4e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e4e8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x31e4e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x31e4ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E4ECu;
    SET_GPR_U32(ctx, 31, 0x31E4F4u);
    ctx->pc = 0x31E4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E4ECu;
    // 0x31e4f0: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E4ECu, 0x31E4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E4F4u;
label_31e4f4:
    // 0x31e4f4: 0x2a06000d  slti        $a2, $s0, 0xD
    ctx->pc = 0x31e4f4u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x31e4f8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31e4f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e4fc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E4FCu;
    SET_GPR_U32(ctx, 31, 0x31E504u);
    ctx->pc = 0x31E500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E4FCu;
    // 0x31e500: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E4FCu, 0x31E504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E504u;
label_31e504:
    // 0x31e504: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31e504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e508: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x31e508u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x31e50c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E50Cu;
    SET_GPR_U32(ctx, 31, 0x31E514u);
    ctx->pc = 0x31E510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E50Cu;
    // 0x31e510: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E50Cu, 0x31E514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E514u;
label_31e514:
    // 0x31e514: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31e514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e518: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x31e518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x31e51c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E51Cu;
    SET_GPR_U32(ctx, 31, 0x31E524u);
    ctx->pc = 0x31E520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E51Cu;
    // 0x31e520: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E51Cu, 0x31E524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E524u;
label_31e524:
    // 0x31e524: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x31e524u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e528: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31e528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e52c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E52Cu;
    SET_GPR_U32(ctx, 31, 0x31E534u);
    ctx->pc = 0x31E530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E52Cu;
    // 0x31e530: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E52Cu, 0x31E534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E534u;
label_31e534:
    // 0x31e534: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x31e534u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e538: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31e538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e53c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E53Cu;
    SET_GPR_U32(ctx, 31, 0x31E544u);
    ctx->pc = 0x31E540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E53Cu;
    // 0x31e540: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E53Cu, 0x31E544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E544u;
label_31e544:
    // 0x31e544: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x31e544u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e548: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31e548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e54c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E54Cu;
    SET_GPR_U32(ctx, 31, 0x31E554u);
    ctx->pc = 0x31E550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E54Cu;
    // 0x31e550: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E54Cu, 0x31E554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E554u;
label_31e554:
    // 0x31e554: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x31E554u;
    SET_GPR_U32(ctx, 31, 0x31E55Cu);
    ctx->pc = 0x31E558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E554u;
    // 0x31e558: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x31E554u, 0x31E55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E55Cu;
label_31e55c:
    // 0x31e55c: 0x27a400a8  addiu       $a0, $sp, 0xA8
    ctx->pc = 0x31e55cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x31e560: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x31e560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e564: 0xc0bd314  jal         func_2F4C50
    ctx->pc = 0x31E564u;
    SET_GPR_U32(ctx, 31, 0x31E56Cu);
    ctx->pc = 0x31E568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E564u;
    // 0x31e568: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4C50u, 0x31E564u, 0x31E56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E56Cu;
label_31e56c:
    // 0x31e56c: 0x27b500aa  addiu       $s5, $sp, 0xAA
    ctx->pc = 0x31e56cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 170));
    // 0x31e570: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x31e570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e574: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31e574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e578: 0xc0bd314  jal         func_2F4C50
    ctx->pc = 0x31E578u;
    SET_GPR_U32(ctx, 31, 0x31E580u);
    ctx->pc = 0x31E57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E578u;
    // 0x31e57c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4C50u, 0x31E578u, 0x31E580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E580u;
label_31e580:
    // 0x31e580: 0x27b300ac  addiu       $s3, $sp, 0xAC
    ctx->pc = 0x31e580u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x31e584: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x31e584u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e588: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31e588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e58c: 0xc0bd314  jal         func_2F4C50
    ctx->pc = 0x31E58Cu;
    SET_GPR_U32(ctx, 31, 0x31E594u);
    ctx->pc = 0x31E590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E58Cu;
    // 0x31e590: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4C50u, 0x31E58Cu, 0x31E594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E594u;
label_31e594:
    // 0x31e594: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x31e594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e598: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x31e598u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x31e59c: 0x27b200ae  addiu       $s2, $sp, 0xAE
    ctx->pc = 0x31e59cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 174));
    // 0x31e5a0: 0xc0bd314  jal         func_2F4C50
    ctx->pc = 0x31E5A0u;
    SET_GPR_U32(ctx, 31, 0x31E5A8u);
    ctx->pc = 0x31E5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E5A0u;
    // 0x31e5a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4C50u, 0x31E5A0u, 0x31E5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E5A8u;
label_31e5a8:
    // 0x31e5a8: 0x87a500a8  lh          $a1, 0xA8($sp)
    ctx->pc = 0x31e5a8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x31e5ac: 0x86a70000  lh          $a3, 0x0($s5)
    ctx->pc = 0x31e5acu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x31e5b0: 0xe5082a  slt         $at, $a3, $a1
    ctx->pc = 0x31e5b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x31e5b4: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x31E5B4u;
    {
        const bool branch_taken_0x31e5b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E5B4u;
        // 0x31e5b8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e5b4) {
            ctx->pc = 0x31E5C4u;
            goto label_31e5c4;
        }
    }
    ctx->pc = 0x31E5BCu;
    // 0x31e5bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x31E5BCu;
    {
        const bool branch_taken_0x31e5bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E5BCu;
        // 0x31e5c0: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e5bc) {
            ctx->pc = 0x31E5C8u;
            goto label_31e5c8;
        }
    }
    ctx->pc = 0x31E5C4u;
label_31e5c4:
    // 0x31e5c4: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x31e5c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_31e5c8:
    // 0x31e5c8: 0x86660000  lh          $a2, 0x0($s3)
    ctx->pc = 0x31e5c8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x31e5cc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x31e5ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x31e5d0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x31e5d0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x31e5d4: 0xc2082a  slt         $at, $a2, $v0
    ctx->pc = 0x31e5d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x31e5d8: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x31E5D8u;
    {
        const bool branch_taken_0x31e5d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x31e5d8) {
            ctx->pc = 0x31E600u;
            goto label_31e600;
        }
    }
    ctx->pc = 0x31E5E0u;
    // 0x31e5e0: 0xe4082a  slt         $at, $a3, $a0
    ctx->pc = 0x31e5e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x31e5e4: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x31E5E4u;
    {
        const bool branch_taken_0x31e5e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x31e5e4) {
            ctx->pc = 0x31E5F4u;
            goto label_31e5f4;
        }
    }
    ctx->pc = 0x31E5ECu;
    // 0x31e5ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x31E5ECu;
    {
        const bool branch_taken_0x31e5ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E5ECu;
        // 0x31e5f0: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e5ec) {
            ctx->pc = 0x31E5F8u;
            goto label_31e5f8;
        }
    }
    ctx->pc = 0x31E5F4u;
label_31e5f4:
    // 0x31e5f4: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x31e5f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_31e5f8:
    // 0x31e5f8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x31E5F8u;
    {
        const bool branch_taken_0x31e5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E5F8u;
        // 0x31e5fc: 0x21c3c  dsll32      $v1, $v0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e5f8) {
            ctx->pc = 0x31E608u;
            goto label_31e608;
        }
    }
    ctx->pc = 0x31E600u;
label_31e600:
    // 0x31e600: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x31e600u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e604: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x31e604u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
label_31e608:
    // 0x31e608: 0x86420000  lh          $v0, 0x0($s2)
    ctx->pc = 0x31e608u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x31e60c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x31e60cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x31e610: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x31e610u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x31e614: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x31E614u;
    {
        const bool branch_taken_0x31e614 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x31e614) {
            ctx->pc = 0x31E664u;
            goto label_31e664;
        }
    }
    ctx->pc = 0x31E61Cu;
    // 0x31e61c: 0xe4082a  slt         $at, $a3, $a0
    ctx->pc = 0x31e61cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x31e620: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x31E620u;
    {
        const bool branch_taken_0x31e620 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x31e620) {
            ctx->pc = 0x31E630u;
            goto label_31e630;
        }
    }
    ctx->pc = 0x31E628u;
    // 0x31e628: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x31E628u;
    {
        const bool branch_taken_0x31e628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E628u;
        // 0x31e62c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e628) {
            ctx->pc = 0x31E634u;
            goto label_31e634;
        }
    }
    ctx->pc = 0x31E630u;
label_31e630:
    // 0x31e630: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x31e630u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_31e634:
    // 0x31e634: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x31e634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x31e638: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x31e638u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x31e63c: 0xc2082a  slt         $at, $a2, $v0
    ctx->pc = 0x31e63cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x31e640: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x31E640u;
    {
        const bool branch_taken_0x31e640 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x31e640) {
            ctx->pc = 0x31E658u;
            goto label_31e658;
        }
    }
    ctx->pc = 0x31E648u;
    // 0x31e648: 0xe4082a  slt         $at, $a3, $a0
    ctx->pc = 0x31e648u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x31e64c: 0xe1280a  movz        $a1, $a3, $at
    ctx->pc = 0x31e64cu;
    if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 7));
    // 0x31e650: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x31E650u;
    {
        const bool branch_taken_0x31e650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x31e650) {
            ctx->pc = 0x31E65Cu;
            goto label_31e65c;
        }
    }
    ctx->pc = 0x31E658u;
label_31e658:
    // 0x31e658: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x31e658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_31e65c:
    // 0x31e65c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x31E65Cu;
    {
        const bool branch_taken_0x31e65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E65Cu;
        // 0x31e660: 0x5143c  dsll32      $v0, $a1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e65c) {
            ctx->pc = 0x31E66Cu;
            goto label_31e66c;
        }
    }
    ctx->pc = 0x31E664u;
label_31e664:
    // 0x31e664: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x31e664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e668: 0x5143c  dsll32      $v0, $a1, 16
    ctx->pc = 0x31e668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 16));
label_31e66c:
    // 0x31e66c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x31e66cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x31e670: 0x10820051  beq         $a0, $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x31E670u;
    {
        const bool branch_taken_0x31e670 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x31e670) {
            ctx->pc = 0x31E7B8u;
            goto label_31e7b8;
        }
    }
    ctx->pc = 0x31E678u;
    // 0x31e678: 0x10e20051  beq         $a3, $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x31E678u;
    {
        const bool branch_taken_0x31e678 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x31e678) {
            ctx->pc = 0x31E7C0u;
            goto label_31e7c0;
        }
    }
    ctx->pc = 0x31E680u;
    // 0x31e680: 0x14c20003  bne         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31E680u;
    {
        const bool branch_taken_0x31e680 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x31e680) {
            ctx->pc = 0x31E690u;
            goto label_31e690;
        }
    }
    ctx->pc = 0x31E688u;
    // 0x31e688: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x31E688u;
    {
        const bool branch_taken_0x31e688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E688u;
        // 0x31e68c: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e688) {
            ctx->pc = 0x31E694u;
            goto label_31e694;
        }
    }
    ctx->pc = 0x31E690u;
label_31e690:
    // 0x31e690: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x31e690u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_31e694:
    // 0x31e694: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x31e694u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e698: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31e698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e69c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E69Cu;
    SET_GPR_U32(ctx, 31, 0x31E6A4u);
    ctx->pc = 0x31E6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E69Cu;
    // 0x31e6a0: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E69Cu, 0x31E6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E6A4u;
label_31e6a4:
    // 0x31e6a4: 0x2a02000e  slti        $v0, $s0, 0xE
    ctx->pc = 0x31e6a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x31e6a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31e6a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e6ac: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31e6acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31e6b0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E6B0u;
    SET_GPR_U32(ctx, 31, 0x31E6B8u);
    ctx->pc = 0x31E6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E6B0u;
    // 0x31e6b4: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E6B0u, 0x31E6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E6B8u;
label_31e6b8:
    // 0x31e6b8: 0x2403026  xor         $a2, $s2, $zero
    ctx->pc = 0x31e6b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 0));
    // 0x31e6bc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31e6bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e6c0: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x31e6c0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31e6c4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E6C4u;
    SET_GPR_U32(ctx, 31, 0x31E6CCu);
    ctx->pc = 0x31E6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E6C4u;
    // 0x31e6c8: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E6C4u, 0x31E6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E6CCu;
label_31e6cc:
    // 0x31e6cc: 0x3a420001  xori        $v0, $s2, 0x1
    ctx->pc = 0x31e6ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x31e6d0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31e6d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e6d4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31e6d4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31e6d8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E6D8u;
    SET_GPR_U32(ctx, 31, 0x31E6E0u);
    ctx->pc = 0x31E6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E6D8u;
    // 0x31e6dc: 0x24050022  addiu       $a1, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E6D8u, 0x31E6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E6E0u;
label_31e6e0:
    // 0x31e6e0: 0x3a420002  xori        $v0, $s2, 0x2
    ctx->pc = 0x31e6e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)2);
    // 0x31e6e4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31e6e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e6e8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31e6e8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31e6ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E6ECu;
    SET_GPR_U32(ctx, 31, 0x31E6F4u);
    ctx->pc = 0x31E6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E6ECu;
    // 0x31e6f0: 0x24050023  addiu       $a1, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E6ECu, 0x31E6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E6F4u;
label_31e6f4:
    // 0x31e6f4: 0x3a420003  xori        $v0, $s2, 0x3
    ctx->pc = 0x31e6f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)3);
    // 0x31e6f8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31e6f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e6fc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31e6fcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31e700: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E700u;
    SET_GPR_U32(ctx, 31, 0x31E708u);
    ctx->pc = 0x31E704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E700u;
    // 0x31e704: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E700u, 0x31E708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E708u;
label_31e708:
    // 0x31e708: 0x2a06000d  slti        $a2, $s0, 0xD
    ctx->pc = 0x31e708u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x31e70c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31e70cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e710: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E710u;
    SET_GPR_U32(ctx, 31, 0x31E718u);
    ctx->pc = 0x31E714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E710u;
    // 0x31e714: 0x24050026  addiu       $a1, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E710u, 0x31E718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E718u;
label_31e718:
    // 0x31e718: 0x2403026  xor         $a2, $s2, $zero
    ctx->pc = 0x31e718u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 0));
    // 0x31e71c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31e71cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e720: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x31e720u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31e724: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E724u;
    SET_GPR_U32(ctx, 31, 0x31E72Cu);
    ctx->pc = 0x31E728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E724u;
    // 0x31e728: 0x2405002b  addiu       $a1, $zero, 0x2B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E724u, 0x31E72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E72Cu;
label_31e72c:
    // 0x31e72c: 0x3a420001  xori        $v0, $s2, 0x1
    ctx->pc = 0x31e72cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x31e730: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31e730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e734: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31e734u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31e738: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E738u;
    SET_GPR_U32(ctx, 31, 0x31E740u);
    ctx->pc = 0x31E73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E738u;
    // 0x31e73c: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E738u, 0x31E740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E740u;
label_31e740:
    // 0x31e740: 0x3a02000d  xori        $v0, $s0, 0xD
    ctx->pc = 0x31e740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)13);
    // 0x31e744: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31e744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e748: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31e748u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31e74c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E74Cu;
    SET_GPR_U32(ctx, 31, 0x31E754u);
    ctx->pc = 0x31E750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E74Cu;
    // 0x31e750: 0x24050031  addiu       $a1, $zero, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E74Cu, 0x31E754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E754u;
label_31e754:
    // 0x31e754: 0x2403026  xor         $a2, $s2, $zero
    ctx->pc = 0x31e754u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 0));
    // 0x31e758: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31e758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e75c: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x31e75cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31e760: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E760u;
    SET_GPR_U32(ctx, 31, 0x31E768u);
    ctx->pc = 0x31E764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E760u;
    // 0x31e764: 0x24050034  addiu       $a1, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E760u, 0x31E768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E768u;
label_31e768:
    // 0x31e768: 0x3a420001  xori        $v0, $s2, 0x1
    ctx->pc = 0x31e768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x31e76c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31e76cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e770: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31e770u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31e774: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E774u;
    SET_GPR_U32(ctx, 31, 0x31E77Cu);
    ctx->pc = 0x31E778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E774u;
    // 0x31e778: 0x24050035  addiu       $a1, $zero, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E774u, 0x31E77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E77Cu;
label_31e77c:
    // 0x31e77c: 0x3a420002  xori        $v0, $s2, 0x2
    ctx->pc = 0x31e77cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)2);
    // 0x31e780: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31e780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e784: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31e784u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31e788: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E788u;
    SET_GPR_U32(ctx, 31, 0x31E790u);
    ctx->pc = 0x31E78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E788u;
    // 0x31e78c: 0x24050036  addiu       $a1, $zero, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E788u, 0x31E790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E790u;
label_31e790:
    // 0x31e790: 0x3a420003  xori        $v0, $s2, 0x3
    ctx->pc = 0x31e790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)3);
    // 0x31e794: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31e794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e798: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31e798u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31e79c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31E79Cu;
    SET_GPR_U32(ctx, 31, 0x31E7A4u);
    ctx->pc = 0x31E7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E79Cu;
    // 0x31e7a0: 0x24050037  addiu       $a1, $zero, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31E79Cu, 0x31E7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E7A4u;
label_31e7a4:
    // 0x31e7a4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x31E7A4u;
    {
        const bool branch_taken_0x31e7a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E7A4u;
        // 0x31e7a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e7a4) {
            ctx->pc = 0x31E7C8u;
            goto label_31e7c8;
        }
    }
    ctx->pc = 0x31E7ACu;
label_31e7ac:
    // 0x31e7ac: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x31e7acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e7b0: 0x1000ff16  b           . + 4 + (-0xEA << 2)
    ctx->pc = 0x31E7B0u;
    {
        const bool branch_taken_0x31e7b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E7B0u;
        // 0x31e7b4: 0x80b02d  daddu       $s6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e7b0) {
            ctx->pc = 0x31E40Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31e40c;
        }
    }
    ctx->pc = 0x31E7B8u;
label_31e7b8:
    // 0x31e7b8: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x31E7B8u;
    {
        const bool branch_taken_0x31e7b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E7B8u;
        // 0x31e7bc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e7b8) {
            ctx->pc = 0x31E694u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31e694;
        }
    }
    ctx->pc = 0x31E7C0u;
label_31e7c0:
    // 0x31e7c0: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x31E7C0u;
    {
        const bool branch_taken_0x31e7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E7C0u;
        // 0x31e7c4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e7c0) {
            ctx->pc = 0x31E694u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31e694;
        }
    }
    ctx->pc = 0x31E7C8u;
label_31e7c8:
    // 0x31e7c8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x31e7c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x31e7cc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x31e7ccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x31e7d0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x31e7d0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x31e7d4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x31e7d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x31e7d8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x31e7d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x31e7dc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x31e7dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x31e7e0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x31e7e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31e7e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31e7e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31e7e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31e7e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31e7ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x31e7ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31e7f0: 0x3e00008  jr          $ra
    ctx->pc = 0x31E7F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31E7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E7F0u;
        // 0x31e7f4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E7F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31E7F8u;
    // 0x31e7f8: 0x0  nop
    ctx->pc = 0x31e7f8u;
    // NOP
    // 0x31e7fc: 0x0  nop
    ctx->pc = 0x31e7fcu;
    // NOP
    ctx->pc = 0x31e800u;
}
